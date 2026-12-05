// Kamishibai templates use markup around directives and embedded FREAK.
// FREAK expressions are captured intact for a host language injection.
module.exports = grammar({
  name: "koma",
  extras: () => [/[ \t\r]/],

  rules: {
    source_file: $ => repeat(choice(
      "\n", $.template_comment, $.markup_comment, $.declaration, $.cue,
      $.code, $.directive, $.control, $.tag, $.hole, $.escape, $.text, "}",
    )),

    template_comment: () => token(seq("@--", /[^\r\n]*/)),
    markup_comment: () => token(seq("<!--", /([^-]|-[^-]|--+[^->])*/, /--+>/)),
    declaration: $ => seq("@koma", field("name", $.identifier)),
    cue: $ => seq("@cue", field("name", $.identifier), $.code_block),
    code: $ => seq("@code", choice($.code_block, $.line_code)),
    directive: $ => seq(
      choice("@hold", "@gift", "@title", "@use"),
      optional($.line_code),
    ),
    control: $ => choice(
      seq(choice("@if", "@each"), $.condition, "{"),
      seq("@else", optional(seq("if", $.condition)), "{"),
    ),
    condition: () => token(/[^ \t\r\n{}][^\r\n{}]*/),
    line_code: () => token(/[^ \t\r\n{@][^\r\n]*/),

    code_block: $ => seq("{", optional($.freak_code), "}"),
    hole: $ => seq(choice("{", "{!"), optional($.freak_code), "}"),
    freak_code: $ => repeat1(choice(
      $.code_block,
      token(seq('"', /([^"\\]|\\.)*/, '"')),
      token(seq("'", /([^'\\]|\\.)*/, "'")),
      token(seq("--", /[^\r\n]*/)),
      $.mutation,
      token(prec(-1, /[A-Za-z_][A-Za-z0-9_]*|[^A-Za-z_{}"'\-]+|-/)),
    )),
    mutation: () => "stir",

    tag: $ => seq(choice("<", "</"), $.tag_name, repeat($.attribute), choice(">", "/>")),
    tag_name: () => /[A-Za-z][A-Za-z0-9:_-]*/,
    attribute: $ => seq(
      choice($.attribute_name, $.binding_name),
      optional(seq("=", choice($.double_value, $.single_value, $.unquoted_value))),
    ),
    attribute_name: () => /[A-Za-z_][A-Za-z0-9:_-]*/,
    binding_name: () => /[@?][A-Za-z_][A-Za-z0-9:_-]*/,
    double_value: $ => seq('"', repeat(choice($.hole, $.escape, token.immediate(/[^"\\{]+/))), '"'),
    single_value: $ => seq("'", repeat(choice($.hole, $.escape, token.immediate(/[^'\\{]+/))), "'"),
    unquoted_value: () => token(prec(-1, /[^ \t\r\n<>"'=]+/)),
    escape: () => token(/\\[{}]/),
    identifier: () => /[A-Za-z_][A-Za-z0-9_]*/,
    text: () => token(prec(-2, /[^@<>{}\\\r\n]+|[@<>\\]/)),
  },
});
