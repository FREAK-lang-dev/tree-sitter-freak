#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 63
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 59
#define ALIAS_COUNT 0
#define TOKEN_COUNT 41
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 1
#define MAX_ALIAS_SEQUENCE_LENGTH 4
#define PRODUCTION_ID_COUNT 2

enum ts_symbol_identifiers {
  anon_sym_LF = 1,
  anon_sym_RBRACE = 2,
  sym_template_comment = 3,
  sym_markup_comment = 4,
  anon_sym_ATkoma = 5,
  anon_sym_ATcue = 6,
  anon_sym_ATcode = 7,
  anon_sym_AThold = 8,
  anon_sym_ATgift = 9,
  anon_sym_ATtitle = 10,
  anon_sym_ATuse = 11,
  anon_sym_ATif = 12,
  anon_sym_ATeach = 13,
  anon_sym_LBRACE = 14,
  anon_sym_ATelse = 15,
  anon_sym_if = 16,
  sym_condition = 17,
  sym_line_code = 18,
  anon_sym_LBRACE_BANG = 19,
  aux_sym_freak_code_token1 = 20,
  aux_sym_freak_code_token2 = 21,
  aux_sym_freak_code_token3 = 22,
  aux_sym_freak_code_token4 = 23,
  sym_mutation = 24,
  anon_sym_LT = 25,
  anon_sym_LT_SLASH = 26,
  anon_sym_GT = 27,
  anon_sym_SLASH_GT = 28,
  sym_tag_name = 29,
  anon_sym_EQ = 30,
  sym_attribute_name = 31,
  sym_binding_name = 32,
  anon_sym_DQUOTE = 33,
  aux_sym_double_value_token1 = 34,
  anon_sym_SQUOTE = 35,
  aux_sym_single_value_token1 = 36,
  sym_unquoted_value = 37,
  sym_escape = 38,
  sym_identifier = 39,
  sym_text = 40,
  sym_source_file = 41,
  sym_declaration = 42,
  sym_cue = 43,
  sym_code = 44,
  sym_directive = 45,
  sym_control = 46,
  sym_code_block = 47,
  sym_hole = 48,
  sym_freak_code = 49,
  sym_tag = 50,
  sym_attribute = 51,
  sym_double_value = 52,
  sym_single_value = 53,
  aux_sym_source_file_repeat1 = 54,
  aux_sym_freak_code_repeat1 = 55,
  aux_sym_tag_repeat1 = 56,
  aux_sym_double_value_repeat1 = 57,
  aux_sym_single_value_repeat1 = 58,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [anon_sym_LF] = "\n",
  [anon_sym_RBRACE] = "}",
  [sym_template_comment] = "template_comment",
  [sym_markup_comment] = "markup_comment",
  [anon_sym_ATkoma] = "@koma",
  [anon_sym_ATcue] = "@cue",
  [anon_sym_ATcode] = "@code",
  [anon_sym_AThold] = "@hold",
  [anon_sym_ATgift] = "@gift",
  [anon_sym_ATtitle] = "@title",
  [anon_sym_ATuse] = "@use",
  [anon_sym_ATif] = "@if",
  [anon_sym_ATeach] = "@each",
  [anon_sym_LBRACE] = "{",
  [anon_sym_ATelse] = "@else",
  [anon_sym_if] = "if",
  [sym_condition] = "condition",
  [sym_line_code] = "line_code",
  [anon_sym_LBRACE_BANG] = "{!",
  [aux_sym_freak_code_token1] = "freak_code_token1",
  [aux_sym_freak_code_token2] = "freak_code_token2",
  [aux_sym_freak_code_token3] = "freak_code_token3",
  [aux_sym_freak_code_token4] = "freak_code_token4",
  [sym_mutation] = "mutation",
  [anon_sym_LT] = "<",
  [anon_sym_LT_SLASH] = "</",
  [anon_sym_GT] = ">",
  [anon_sym_SLASH_GT] = "/>",
  [sym_tag_name] = "tag_name",
  [anon_sym_EQ] = "=",
  [sym_attribute_name] = "attribute_name",
  [sym_binding_name] = "binding_name",
  [anon_sym_DQUOTE] = "\"",
  [aux_sym_double_value_token1] = "double_value_token1",
  [anon_sym_SQUOTE] = "'",
  [aux_sym_single_value_token1] = "single_value_token1",
  [sym_unquoted_value] = "unquoted_value",
  [sym_escape] = "escape",
  [sym_identifier] = "identifier",
  [sym_text] = "text",
  [sym_source_file] = "source_file",
  [sym_declaration] = "declaration",
  [sym_cue] = "cue",
  [sym_code] = "code",
  [sym_directive] = "directive",
  [sym_control] = "control",
  [sym_code_block] = "code_block",
  [sym_hole] = "hole",
  [sym_freak_code] = "freak_code",
  [sym_tag] = "tag",
  [sym_attribute] = "attribute",
  [sym_double_value] = "double_value",
  [sym_single_value] = "single_value",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_freak_code_repeat1] = "freak_code_repeat1",
  [aux_sym_tag_repeat1] = "tag_repeat1",
  [aux_sym_double_value_repeat1] = "double_value_repeat1",
  [aux_sym_single_value_repeat1] = "single_value_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [anon_sym_LF] = anon_sym_LF,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [sym_template_comment] = sym_template_comment,
  [sym_markup_comment] = sym_markup_comment,
  [anon_sym_ATkoma] = anon_sym_ATkoma,
  [anon_sym_ATcue] = anon_sym_ATcue,
  [anon_sym_ATcode] = anon_sym_ATcode,
  [anon_sym_AThold] = anon_sym_AThold,
  [anon_sym_ATgift] = anon_sym_ATgift,
  [anon_sym_ATtitle] = anon_sym_ATtitle,
  [anon_sym_ATuse] = anon_sym_ATuse,
  [anon_sym_ATif] = anon_sym_ATif,
  [anon_sym_ATeach] = anon_sym_ATeach,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_ATelse] = anon_sym_ATelse,
  [anon_sym_if] = anon_sym_if,
  [sym_condition] = sym_condition,
  [sym_line_code] = sym_line_code,
  [anon_sym_LBRACE_BANG] = anon_sym_LBRACE_BANG,
  [aux_sym_freak_code_token1] = aux_sym_freak_code_token1,
  [aux_sym_freak_code_token2] = aux_sym_freak_code_token2,
  [aux_sym_freak_code_token3] = aux_sym_freak_code_token3,
  [aux_sym_freak_code_token4] = aux_sym_freak_code_token4,
  [sym_mutation] = sym_mutation,
  [anon_sym_LT] = anon_sym_LT,
  [anon_sym_LT_SLASH] = anon_sym_LT_SLASH,
  [anon_sym_GT] = anon_sym_GT,
  [anon_sym_SLASH_GT] = anon_sym_SLASH_GT,
  [sym_tag_name] = sym_tag_name,
  [anon_sym_EQ] = anon_sym_EQ,
  [sym_attribute_name] = sym_attribute_name,
  [sym_binding_name] = sym_binding_name,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [aux_sym_double_value_token1] = aux_sym_double_value_token1,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [aux_sym_single_value_token1] = aux_sym_single_value_token1,
  [sym_unquoted_value] = sym_unquoted_value,
  [sym_escape] = sym_escape,
  [sym_identifier] = sym_identifier,
  [sym_text] = sym_text,
  [sym_source_file] = sym_source_file,
  [sym_declaration] = sym_declaration,
  [sym_cue] = sym_cue,
  [sym_code] = sym_code,
  [sym_directive] = sym_directive,
  [sym_control] = sym_control,
  [sym_code_block] = sym_code_block,
  [sym_hole] = sym_hole,
  [sym_freak_code] = sym_freak_code,
  [sym_tag] = sym_tag,
  [sym_attribute] = sym_attribute,
  [sym_double_value] = sym_double_value,
  [sym_single_value] = sym_single_value,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_freak_code_repeat1] = aux_sym_freak_code_repeat1,
  [aux_sym_tag_repeat1] = aux_sym_tag_repeat1,
  [aux_sym_double_value_repeat1] = aux_sym_double_value_repeat1,
  [aux_sym_single_value_repeat1] = aux_sym_single_value_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_LF] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [sym_template_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_markup_comment] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_ATkoma] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATcue] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATcode] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AThold] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATgift] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATtitle] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATuse] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATif] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATeach] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATelse] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_if] = {
    .visible = true,
    .named = false,
  },
  [sym_condition] = {
    .visible = true,
    .named = true,
  },
  [sym_line_code] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LBRACE_BANG] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_freak_code_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_freak_code_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_freak_code_token3] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_freak_code_token4] = {
    .visible = false,
    .named = false,
  },
  [sym_mutation] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_SLASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SLASH_GT] = {
    .visible = true,
    .named = false,
  },
  [sym_tag_name] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [sym_attribute_name] = {
    .visible = true,
    .named = true,
  },
  [sym_binding_name] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_double_value_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_single_value_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_unquoted_value] = {
    .visible = true,
    .named = true,
  },
  [sym_escape] = {
    .visible = true,
    .named = true,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [sym_text] = {
    .visible = true,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_cue] = {
    .visible = true,
    .named = true,
  },
  [sym_code] = {
    .visible = true,
    .named = true,
  },
  [sym_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_control] = {
    .visible = true,
    .named = true,
  },
  [sym_code_block] = {
    .visible = true,
    .named = true,
  },
  [sym_hole] = {
    .visible = true,
    .named = true,
  },
  [sym_freak_code] = {
    .visible = true,
    .named = true,
  },
  [sym_tag] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym_double_value] = {
    .visible = true,
    .named = true,
  },
  [sym_single_value] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_freak_code_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_tag_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_double_value_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_single_value_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum ts_field_identifiers {
  field_name = 1,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_name] = "name",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 1},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_name, 1},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 18,
  [20] = 18,
  [21] = 21,
  [22] = 21,
  [23] = 23,
  [24] = 24,
  [25] = 8,
  [26] = 15,
  [27] = 27,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 32,
  [33] = 33,
  [34] = 34,
  [35] = 35,
  [36] = 14,
  [37] = 37,
  [38] = 38,
  [39] = 9,
  [40] = 14,
  [41] = 9,
  [42] = 42,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 47,
  [48] = 48,
  [49] = 49,
  [50] = 50,
  [51] = 51,
  [52] = 52,
  [53] = 53,
  [54] = 54,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 58,
  [59] = 55,
  [60] = 53,
  [61] = 61,
  [62] = 55,
};

static TSCharacterRange sym_text_character_set_1[] = {
  {0, '\t'}, {0x0b, '\f'}, {0x0e, ';'}, {'=', '='}, {'?', '?'}, {'A', '['}, {']', 'z'}, {'|', '|'},
  {'~', 0x10ffff},
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(54);
      ADVANCE_MAP(
        '\n', 55,
        '"', 106,
        '\'', 109,
        '<', 96,
        '=', 103,
        '>', 100,
        '@', 112,
        'i', 124,
        's', 142,
        '{', 72,
        '}', 56,
      );
      if (lookahead == '\t' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(0);
      if (lookahead != 0) ADVANCE(143);
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(55);
      if (lookahead == '\r') SKIP(1);
      if (lookahead == '<') ADVANCE(96);
      if (lookahead == '>') ADVANCE(146);
      if (lookahead == '@') ADVANCE(149);
      if (lookahead == '\\') ADVANCE(150);
      if (lookahead == '{') ADVANCE(72);
      if (lookahead == '}') ADVANCE(56);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(147);
      if (lookahead != 0) ADVANCE(151);
      END_STATE();
    case 2:
      if (lookahead == '\n') ADVANCE(55);
      if (lookahead == '\r') SKIP(2);
      if (lookahead == '<') ADVANCE(97);
      if (lookahead == '>') ADVANCE(83);
      if (lookahead == '@') ADVANCE(149);
      if (lookahead == '\\') ADVANCE(81);
      if (lookahead == '{') ADVANCE(72);
      if (lookahead == '}') ADVANCE(57);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(148);
      if (lookahead != 0) ADVANCE(82);
      END_STATE();
    case 3:
      if (lookahead == '"') ADVANCE(106);
      if (lookahead == '\'') ADVANCE(109);
      if (lookahead == '\t' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(3);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 4:
      if (lookahead == '"') ADVANCE(106);
      if (lookahead == '\\') ADVANCE(45);
      if (lookahead == '{') ADVANCE(72);
      if (lookahead == '\t' ||
          lookahead == '\r' ||
          lookahead == ' ') ADVANCE(107);
      if (lookahead != 0) ADVANCE(108);
      END_STATE();
    case 5:
      ADVANCE_MAP(
        '"', 6,
        '\'', 8,
        '-', 89,
        's', 92,
        '{', 71,
        '}', 56,
        '\t', 88,
        '\r', 88,
        ' ', 88,
      );
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(93);
      if (lookahead != 0) ADVANCE(94);
      END_STATE();
    case 6:
      if (lookahead == '"') ADVANCE(85);
      if (lookahead == '\\') ADVANCE(50);
      if (lookahead != 0) ADVANCE(6);
      END_STATE();
    case 7:
      if (lookahead == '\'') ADVANCE(109);
      if (lookahead == '\\') ADVANCE(45);
      if (lookahead == '{') ADVANCE(72);
      if (lookahead == '\t' ||
          lookahead == '\r' ||
          lookahead == ' ') ADVANCE(110);
      if (lookahead != 0) ADVANCE(111);
      END_STATE();
    case 8:
      if (lookahead == '\'') ADVANCE(86);
      if (lookahead == '\\') ADVANCE(51);
      if (lookahead != 0) ADVANCE(8);
      END_STATE();
    case 9:
      if (lookahead == '-') ADVANCE(14);
      END_STATE();
    case 10:
      if (lookahead == '-') ADVANCE(59);
      END_STATE();
    case 11:
      if (lookahead == '-') ADVANCE(11);
      if (lookahead == '>') ADVANCE(60);
      if (lookahead != 0) ADVANCE(14);
      END_STATE();
    case 12:
      if (lookahead == '-') ADVANCE(11);
      if (lookahead != 0) ADVANCE(14);
      END_STATE();
    case 13:
      if (lookahead == '-') ADVANCE(9);
      END_STATE();
    case 14:
      if (lookahead == '-') ADVANCE(12);
      if (lookahead != 0) ADVANCE(14);
      END_STATE();
    case 15:
      if (lookahead == '/') ADVANCE(16);
      if (lookahead == '=') ADVANCE(103);
      if (lookahead == '>') ADVANCE(100);
      if (lookahead == '{') ADVANCE(71);
      if (lookahead == '}') ADVANCE(56);
      if (lookahead == '?' ||
          lookahead == '@') ADVANCE(49);
      if (lookahead == '\t' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(15);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(104);
      END_STATE();
    case 16:
      if (lookahead == '>') ADVANCE(101);
      END_STATE();
    case 17:
      if (lookahead == 'a') ADVANCE(62);
      END_STATE();
    case 18:
      if (lookahead == 'a') ADVANCE(19);
      if (lookahead == 'l') ADVANCE(41);
      END_STATE();
    case 19:
      if (lookahead == 'c') ADVANCE(30);
      END_STATE();
    case 20:
      if (lookahead == 'd') ADVANCE(65);
      END_STATE();
    case 21:
      if (lookahead == 'd') ADVANCE(24);
      END_STATE();
    case 22:
      if (lookahead == 'e') ADVANCE(63);
      END_STATE();
    case 23:
      if (lookahead == 'e') ADVANCE(68);
      END_STATE();
    case 24:
      if (lookahead == 'e') ADVANCE(64);
      END_STATE();
    case 25:
      if (lookahead == 'e') ADVANCE(73);
      END_STATE();
    case 26:
      if (lookahead == 'e') ADVANCE(67);
      END_STATE();
    case 27:
      if (lookahead == 'f') ADVANCE(74);
      END_STATE();
    case 28:
      if (lookahead == 'f') ADVANCE(69);
      END_STATE();
    case 29:
      if (lookahead == 'f') ADVANCE(42);
      END_STATE();
    case 30:
      if (lookahead == 'h') ADVANCE(70);
      END_STATE();
    case 31:
      if (lookahead == 'i') ADVANCE(43);
      END_STATE();
    case 32:
      if (lookahead == 'i') ADVANCE(29);
      END_STATE();
    case 33:
      if (lookahead == 'i') ADVANCE(27);
      if (lookahead == '{') ADVANCE(71);
      if (lookahead == '\t' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(33);
      END_STATE();
    case 34:
      if (lookahead == 'l') ADVANCE(20);
      END_STATE();
    case 35:
      if (lookahead == 'l') ADVANCE(26);
      END_STATE();
    case 36:
      if (lookahead == 'm') ADVANCE(17);
      END_STATE();
    case 37:
      if (lookahead == 'o') ADVANCE(21);
      if (lookahead == 'u') ADVANCE(22);
      END_STATE();
    case 38:
      if (lookahead == 'o') ADVANCE(34);
      END_STATE();
    case 39:
      if (lookahead == 'o') ADVANCE(36);
      END_STATE();
    case 40:
      if (lookahead == 's') ADVANCE(23);
      END_STATE();
    case 41:
      if (lookahead == 's') ADVANCE(25);
      END_STATE();
    case 42:
      if (lookahead == 't') ADVANCE(66);
      END_STATE();
    case 43:
      if (lookahead == 't') ADVANCE(35);
      END_STATE();
    case 44:
      if (lookahead == '{') ADVANCE(71);
      if (lookahead == '\t' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(44);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '@') ADVANCE(83);
      END_STATE();
    case 45:
      if (lookahead == '{' ||
          lookahead == '}') ADVANCE(144);
      END_STATE();
    case 46:
      if (lookahead == '\t' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(46);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(102);
      END_STATE();
    case 47:
      if (lookahead == '\t' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(47);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(145);
      END_STATE();
    case 48:
      if (lookahead == '\t' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(48);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(75);
      END_STATE();
    case 49:
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(105);
      END_STATE();
    case 50:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(6);
      END_STATE();
    case 51:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(8);
      END_STATE();
    case 52:
      if (eof) ADVANCE(54);
      if (lookahead == '\n') ADVANCE(55);
      if (lookahead == '\r') SKIP(52);
      if (lookahead == '<') ADVANCE(96);
      if (lookahead == '>') ADVANCE(146);
      if (lookahead == '@') ADVANCE(149);
      if (lookahead == '\\') ADVANCE(150);
      if (lookahead == '{') ADVANCE(72);
      if (lookahead == '}') ADVANCE(56);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(147);
      if (lookahead != 0) ADVANCE(151);
      END_STATE();
    case 53:
      if (eof) ADVANCE(54);
      if (lookahead == '\n') ADVANCE(55);
      if (lookahead == '\r') SKIP(53);
      if (lookahead == '<') ADVANCE(97);
      if (lookahead == '>') ADVANCE(83);
      if (lookahead == '@') ADVANCE(149);
      if (lookahead == '\\') ADVANCE(81);
      if (lookahead == '{') ADVANCE(72);
      if (lookahead == '}') ADVANCE(57);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(148);
      if (lookahead != 0) ADVANCE(82);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(anon_sym_LF);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(83);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(sym_template_comment);
      if (lookahead == '\t' ||
          lookahead == ' ' ||
          lookahead == '"' ||
          lookahead == '\'' ||
          ('<' <= lookahead && lookahead <= '>')) ADVANCE(59);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(58);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(sym_template_comment);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(59);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(sym_markup_comment);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(sym_markup_comment);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(83);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(anon_sym_ATkoma);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(anon_sym_ATcue);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(anon_sym_ATcode);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(anon_sym_AThold);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(anon_sym_ATgift);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(anon_sym_ATtitle);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(anon_sym_ATuse);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(anon_sym_ATif);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(anon_sym_ATeach);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      if (lookahead == '!') ADVANCE(84);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(anon_sym_ATelse);
      END_STATE();
    case 74:
      ACCEPT_TOKEN(anon_sym_if);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(sym_condition);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(75);
      END_STATE();
    case 76:
      ACCEPT_TOKEN(sym_line_code);
      if (lookahead == '-') ADVANCE(80);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(83);
      END_STATE();
    case 77:
      ACCEPT_TOKEN(sym_line_code);
      if (lookahead == '-') ADVANCE(77);
      if (lookahead == '>') ADVANCE(61);
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(14);
      if (lookahead != 0) ADVANCE(80);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(sym_line_code);
      if (lookahead == '-') ADVANCE(77);
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(14);
      if (lookahead != 0) ADVANCE(80);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(sym_line_code);
      if (lookahead == '-') ADVANCE(76);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(83);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(sym_line_code);
      if (lookahead == '-') ADVANCE(78);
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(14);
      if (lookahead != 0) ADVANCE(80);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(sym_line_code);
      if (lookahead == '{' ||
          lookahead == '}') ADVANCE(83);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(83);
      END_STATE();
    case 82:
      ACCEPT_TOKEN(sym_line_code);
      if (lookahead == '<' ||
          lookahead == '>' ||
          lookahead == '@' ||
          lookahead == '\\' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(83);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(82);
      END_STATE();
    case 83:
      ACCEPT_TOKEN(sym_line_code);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(83);
      END_STATE();
    case 84:
      ACCEPT_TOKEN(anon_sym_LBRACE_BANG);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(aux_sym_freak_code_token1);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(aux_sym_freak_code_token2);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(aux_sym_freak_code_token3);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(87);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(aux_sym_freak_code_token4);
      ADVANCE_MAP(
        '"', 6,
        '\'', 8,
        '-', 89,
        's', 92,
        '{', 71,
        '}', 56,
        '\t', 88,
        '\r', 88,
        ' ', 88,
      );
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(93);
      if (lookahead != 0) ADVANCE(94);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(aux_sym_freak_code_token4);
      if (lookahead == '-') ADVANCE(87);
      END_STATE();
    case 90:
      ACCEPT_TOKEN(aux_sym_freak_code_token4);
      if (lookahead == 'i') ADVANCE(91);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(93);
      END_STATE();
    case 91:
      ACCEPT_TOKEN(aux_sym_freak_code_token4);
      if (lookahead == 'r') ADVANCE(95);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(93);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(aux_sym_freak_code_token4);
      if (lookahead == 't') ADVANCE(90);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(93);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(aux_sym_freak_code_token4);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(93);
      END_STATE();
    case 94:
      ACCEPT_TOKEN(aux_sym_freak_code_token4);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '-' &&
          (lookahead < 'A' || 'Z' < lookahead) &&
          lookahead != '_' &&
          (lookahead < 'a' || '{' < lookahead) &&
          lookahead != '}') ADVANCE(94);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(sym_mutation);
      END_STATE();
    case 96:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '!') ADVANCE(13);
      if (lookahead == '/') ADVANCE(98);
      END_STATE();
    case 97:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '!') ADVANCE(79);
      if (lookahead == '/') ADVANCE(99);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(83);
      END_STATE();
    case 98:
      ACCEPT_TOKEN(anon_sym_LT_SLASH);
      END_STATE();
    case 99:
      ACCEPT_TOKEN(anon_sym_LT_SLASH);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(83);
      END_STATE();
    case 100:
      ACCEPT_TOKEN(anon_sym_GT);
      END_STATE();
    case 101:
      ACCEPT_TOKEN(anon_sym_SLASH_GT);
      END_STATE();
    case 102:
      ACCEPT_TOKEN(sym_tag_name);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(102);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 104:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(104);
      END_STATE();
    case 105:
      ACCEPT_TOKEN(sym_binding_name);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(105);
      END_STATE();
    case 106:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 107:
      ACCEPT_TOKEN(aux_sym_double_value_token1);
      if (lookahead == '\t' ||
          lookahead == '\r' ||
          lookahead == ' ') ADVANCE(107);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\\' &&
          lookahead != '{') ADVANCE(108);
      END_STATE();
    case 108:
      ACCEPT_TOKEN(aux_sym_double_value_token1);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\\' &&
          lookahead != '{') ADVANCE(108);
      END_STATE();
    case 109:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 110:
      ACCEPT_TOKEN(aux_sym_single_value_token1);
      if (lookahead == '\t' ||
          lookahead == '\r' ||
          lookahead == ' ') ADVANCE(110);
      if (lookahead != 0 &&
          lookahead != '\'' &&
          lookahead != '\\' &&
          lookahead != '{') ADVANCE(111);
      END_STATE();
    case 111:
      ACCEPT_TOKEN(aux_sym_single_value_token1);
      if (lookahead != 0 &&
          lookahead != '\'' &&
          lookahead != '\\' &&
          lookahead != '{') ADVANCE(111);
      END_STATE();
    case 112:
      ACCEPT_TOKEN(sym_unquoted_value);
      ADVANCE_MAP(
        '-', 113,
        'c', 134,
        'e', 114,
        'g', 130,
        'h', 135,
        'i', 125,
        'k', 136,
        't', 129,
        'u', 138,
      );
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 113:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == '-') ADVANCE(58);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 114:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'a') ADVANCE(116);
      if (lookahead == 'l') ADVANCE(139);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 115:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'a') ADVANCE(62);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 116:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'c') ADVANCE(127);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 117:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'd') ADVANCE(65);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 118:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'd') ADVANCE(121);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 119:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'e') ADVANCE(63);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 120:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'e') ADVANCE(68);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 121:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'e') ADVANCE(64);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 122:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'e') ADVANCE(73);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 123:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'e') ADVANCE(67);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 124:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'f') ADVANCE(74);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'f') ADVANCE(69);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 126:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'f') ADVANCE(140);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 127:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'h') ADVANCE(70);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 128:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'i') ADVANCE(137);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 129:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'i') ADVANCE(141);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 130:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'i') ADVANCE(126);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 131:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'l') ADVANCE(117);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 132:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'l') ADVANCE(123);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 133:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'm') ADVANCE(115);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 134:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'o') ADVANCE(118);
      if (lookahead == 'u') ADVANCE(119);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 135:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'o') ADVANCE(131);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 136:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'o') ADVANCE(133);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 137:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 'r') ADVANCE(95);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 138:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 's') ADVANCE(120);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 139:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 's') ADVANCE(122);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 140:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 't') ADVANCE(66);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 141:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 't') ADVANCE(132);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 142:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead == 't') ADVANCE(128);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 143:
      ACCEPT_TOKEN(sym_unquoted_value);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(143);
      END_STATE();
    case 144:
      ACCEPT_TOKEN(sym_escape);
      END_STATE();
    case 145:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(145);
      END_STATE();
    case 146:
      ACCEPT_TOKEN(sym_text);
      END_STATE();
    case 147:
      ACCEPT_TOKEN(sym_text);
      if (lookahead == '\n') ADVANCE(55);
      if (lookahead == '\r') SKIP(1);
      if (lookahead == '<') ADVANCE(96);
      if (lookahead == '>') ADVANCE(146);
      if (lookahead == '@') ADVANCE(149);
      if (lookahead == '\\') ADVANCE(150);
      if (lookahead == '{') ADVANCE(72);
      if (lookahead == '}') ADVANCE(56);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(147);
      if (lookahead != 0) ADVANCE(151);
      END_STATE();
    case 148:
      ACCEPT_TOKEN(sym_text);
      if (lookahead == '\n') ADVANCE(55);
      if (lookahead == '\r') SKIP(2);
      if (lookahead == '<') ADVANCE(97);
      if (lookahead == '>') ADVANCE(83);
      if (lookahead == '@') ADVANCE(149);
      if (lookahead == '\\') ADVANCE(81);
      if (lookahead == '{') ADVANCE(72);
      if (lookahead == '}') ADVANCE(57);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(148);
      if (lookahead != 0) ADVANCE(82);
      END_STATE();
    case 149:
      ACCEPT_TOKEN(sym_text);
      ADVANCE_MAP(
        '-', 10,
        'c', 37,
        'e', 18,
        'g', 32,
        'h', 38,
        'i', 28,
        'k', 39,
        't', 31,
        'u', 40,
      );
      END_STATE();
    case 150:
      ACCEPT_TOKEN(sym_text);
      if (lookahead == '{' ||
          lookahead == '}') ADVANCE(144);
      END_STATE();
    case 151:
      ACCEPT_TOKEN(sym_text);
      if ((!eof && set_contains(sym_text_character_set_1, 9, lookahead))) ADVANCE(151);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 52},
  [2] = {.lex_state = 52},
  [3] = {.lex_state = 52},
  [4] = {.lex_state = 53},
  [5] = {.lex_state = 52},
  [6] = {.lex_state = 52},
  [7] = {.lex_state = 52},
  [8] = {.lex_state = 52},
  [9] = {.lex_state = 52},
  [10] = {.lex_state = 52},
  [11] = {.lex_state = 52},
  [12] = {.lex_state = 52},
  [13] = {.lex_state = 52},
  [14] = {.lex_state = 52},
  [15] = {.lex_state = 52},
  [16] = {.lex_state = 52},
  [17] = {.lex_state = 52},
  [18] = {.lex_state = 5},
  [19] = {.lex_state = 5},
  [20] = {.lex_state = 5},
  [21] = {.lex_state = 5},
  [22] = {.lex_state = 5},
  [23] = {.lex_state = 5},
  [24] = {.lex_state = 5},
  [25] = {.lex_state = 5},
  [26] = {.lex_state = 5},
  [27] = {.lex_state = 7},
  [28] = {.lex_state = 4},
  [29] = {.lex_state = 7},
  [30] = {.lex_state = 4},
  [31] = {.lex_state = 7},
  [32] = {.lex_state = 4},
  [33] = {.lex_state = 15},
  [34] = {.lex_state = 15},
  [35] = {.lex_state = 15},
  [36] = {.lex_state = 4},
  [37] = {.lex_state = 15},
  [38] = {.lex_state = 3},
  [39] = {.lex_state = 7},
  [40] = {.lex_state = 7},
  [41] = {.lex_state = 4},
  [42] = {.lex_state = 15},
  [43] = {.lex_state = 15},
  [44] = {.lex_state = 15},
  [45] = {.lex_state = 15},
  [46] = {.lex_state = 15},
  [47] = {.lex_state = 44},
  [48] = {.lex_state = 15},
  [49] = {.lex_state = 33},
  [50] = {.lex_state = 46},
  [51] = {.lex_state = 47},
  [52] = {.lex_state = 15},
  [53] = {.lex_state = 15},
  [54] = {.lex_state = 48},
  [55] = {.lex_state = 15},
  [56] = {.lex_state = 0},
  [57] = {.lex_state = 15},
  [58] = {.lex_state = 48},
  [59] = {.lex_state = 15},
  [60] = {.lex_state = 15},
  [61] = {.lex_state = 47},
  [62] = {.lex_state = 15},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [anon_sym_LF] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [sym_template_comment] = ACTIONS(1),
    [sym_markup_comment] = ACTIONS(1),
    [anon_sym_ATkoma] = ACTIONS(1),
    [anon_sym_ATcue] = ACTIONS(1),
    [anon_sym_ATcode] = ACTIONS(1),
    [anon_sym_AThold] = ACTIONS(1),
    [anon_sym_ATgift] = ACTIONS(1),
    [anon_sym_ATtitle] = ACTIONS(1),
    [anon_sym_ATuse] = ACTIONS(1),
    [anon_sym_ATif] = ACTIONS(1),
    [anon_sym_ATeach] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_ATelse] = ACTIONS(1),
    [anon_sym_if] = ACTIONS(1),
    [anon_sym_LBRACE_BANG] = ACTIONS(1),
    [sym_mutation] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [anon_sym_LT_SLASH] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [anon_sym_SQUOTE] = ACTIONS(1),
    [sym_unquoted_value] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(56),
    [sym_declaration] = STATE(3),
    [sym_cue] = STATE(3),
    [sym_code] = STATE(3),
    [sym_directive] = STATE(3),
    [sym_control] = STATE(3),
    [sym_hole] = STATE(3),
    [sym_tag] = STATE(3),
    [aux_sym_source_file_repeat1] = STATE(3),
    [ts_builtin_sym_end] = ACTIONS(3),
    [anon_sym_LF] = ACTIONS(5),
    [anon_sym_RBRACE] = ACTIONS(5),
    [sym_template_comment] = ACTIONS(5),
    [sym_markup_comment] = ACTIONS(5),
    [anon_sym_ATkoma] = ACTIONS(7),
    [anon_sym_ATcue] = ACTIONS(9),
    [anon_sym_ATcode] = ACTIONS(11),
    [anon_sym_AThold] = ACTIONS(13),
    [anon_sym_ATgift] = ACTIONS(13),
    [anon_sym_ATtitle] = ACTIONS(13),
    [anon_sym_ATuse] = ACTIONS(13),
    [anon_sym_ATif] = ACTIONS(15),
    [anon_sym_ATeach] = ACTIONS(15),
    [anon_sym_LBRACE] = ACTIONS(17),
    [anon_sym_ATelse] = ACTIONS(19),
    [anon_sym_LBRACE_BANG] = ACTIONS(17),
    [anon_sym_LT] = ACTIONS(21),
    [anon_sym_LT_SLASH] = ACTIONS(21),
    [sym_escape] = ACTIONS(5),
    [sym_text] = ACTIONS(5),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 11,
    ACTIONS(23), 1,
      ts_builtin_sym_end,
    ACTIONS(28), 1,
      anon_sym_ATkoma,
    ACTIONS(31), 1,
      anon_sym_ATcue,
    ACTIONS(34), 1,
      anon_sym_ATcode,
    ACTIONS(46), 1,
      anon_sym_ATelse,
    ACTIONS(40), 2,
      anon_sym_ATif,
      anon_sym_ATeach,
    ACTIONS(43), 2,
      anon_sym_LBRACE,
      anon_sym_LBRACE_BANG,
    ACTIONS(49), 2,
      anon_sym_LT,
      anon_sym_LT_SLASH,
    ACTIONS(37), 4,
      anon_sym_AThold,
      anon_sym_ATgift,
      anon_sym_ATtitle,
      anon_sym_ATuse,
    ACTIONS(25), 6,
      anon_sym_LF,
      anon_sym_RBRACE,
      sym_template_comment,
      sym_markup_comment,
      sym_escape,
      sym_text,
    STATE(2), 8,
      sym_declaration,
      sym_cue,
      sym_code,
      sym_directive,
      sym_control,
      sym_hole,
      sym_tag,
      aux_sym_source_file_repeat1,
  [52] = 11,
    ACTIONS(7), 1,
      anon_sym_ATkoma,
    ACTIONS(9), 1,
      anon_sym_ATcue,
    ACTIONS(11), 1,
      anon_sym_ATcode,
    ACTIONS(19), 1,
      anon_sym_ATelse,
    ACTIONS(52), 1,
      ts_builtin_sym_end,
    ACTIONS(15), 2,
      anon_sym_ATif,
      anon_sym_ATeach,
    ACTIONS(17), 2,
      anon_sym_LBRACE,
      anon_sym_LBRACE_BANG,
    ACTIONS(21), 2,
      anon_sym_LT,
      anon_sym_LT_SLASH,
    ACTIONS(13), 4,
      anon_sym_AThold,
      anon_sym_ATgift,
      anon_sym_ATtitle,
      anon_sym_ATuse,
    ACTIONS(54), 6,
      anon_sym_LF,
      anon_sym_RBRACE,
      sym_template_comment,
      sym_markup_comment,
      sym_escape,
      sym_text,
    STATE(2), 8,
      sym_declaration,
      sym_cue,
      sym_code,
      sym_directive,
      sym_control,
      sym_hole,
      sym_tag,
      aux_sym_source_file_repeat1,
  [104] = 3,
    ACTIONS(56), 1,
      ts_builtin_sym_end,
    ACTIONS(60), 1,
      sym_line_code,
    ACTIONS(58), 20,
      anon_sym_LF,
      anon_sym_RBRACE,
      sym_template_comment,
      sym_markup_comment,
      anon_sym_ATkoma,
      anon_sym_ATcue,
      anon_sym_ATcode,
      anon_sym_AThold,
      anon_sym_ATgift,
      anon_sym_ATtitle,
      anon_sym_ATuse,
      anon_sym_ATif,
      anon_sym_ATeach,
      anon_sym_LBRACE,
      anon_sym_ATelse,
      anon_sym_LBRACE_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      sym_escape,
      sym_text,
  [133] = 2,
    ACTIONS(62), 1,
      ts_builtin_sym_end,
    ACTIONS(64), 20,
      anon_sym_LF,
      anon_sym_RBRACE,
      sym_template_comment,
      sym_markup_comment,
      anon_sym_ATkoma,
      anon_sym_ATcue,
      anon_sym_ATcode,
      anon_sym_AThold,
      anon_sym_ATgift,
      anon_sym_ATtitle,
      anon_sym_ATuse,
      anon_sym_ATif,
      anon_sym_ATeach,
      anon_sym_LBRACE,
      anon_sym_ATelse,
      anon_sym_LBRACE_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      sym_escape,
      sym_text,
  [159] = 2,
    ACTIONS(66), 1,
      ts_builtin_sym_end,
    ACTIONS(68), 20,
      anon_sym_LF,
      anon_sym_RBRACE,
      sym_template_comment,
      sym_markup_comment,
      anon_sym_ATkoma,
      anon_sym_ATcue,
      anon_sym_ATcode,
      anon_sym_AThold,
      anon_sym_ATgift,
      anon_sym_ATtitle,
      anon_sym_ATuse,
      anon_sym_ATif,
      anon_sym_ATeach,
      anon_sym_LBRACE,
      anon_sym_ATelse,
      anon_sym_LBRACE_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      sym_escape,
      sym_text,
  [185] = 2,
    ACTIONS(70), 1,
      ts_builtin_sym_end,
    ACTIONS(72), 20,
      anon_sym_LF,
      anon_sym_RBRACE,
      sym_template_comment,
      sym_markup_comment,
      anon_sym_ATkoma,
      anon_sym_ATcue,
      anon_sym_ATcode,
      anon_sym_AThold,
      anon_sym_ATgift,
      anon_sym_ATtitle,
      anon_sym_ATuse,
      anon_sym_ATif,
      anon_sym_ATeach,
      anon_sym_LBRACE,
      anon_sym_ATelse,
      anon_sym_LBRACE_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      sym_escape,
      sym_text,
  [211] = 2,
    ACTIONS(74), 1,
      ts_builtin_sym_end,
    ACTIONS(76), 20,
      anon_sym_LF,
      anon_sym_RBRACE,
      sym_template_comment,
      sym_markup_comment,
      anon_sym_ATkoma,
      anon_sym_ATcue,
      anon_sym_ATcode,
      anon_sym_AThold,
      anon_sym_ATgift,
      anon_sym_ATtitle,
      anon_sym_ATuse,
      anon_sym_ATif,
      anon_sym_ATeach,
      anon_sym_LBRACE,
      anon_sym_ATelse,
      anon_sym_LBRACE_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      sym_escape,
      sym_text,
  [237] = 2,
    ACTIONS(78), 1,
      ts_builtin_sym_end,
    ACTIONS(80), 20,
      anon_sym_LF,
      anon_sym_RBRACE,
      sym_template_comment,
      sym_markup_comment,
      anon_sym_ATkoma,
      anon_sym_ATcue,
      anon_sym_ATcode,
      anon_sym_AThold,
      anon_sym_ATgift,
      anon_sym_ATtitle,
      anon_sym_ATuse,
      anon_sym_ATif,
      anon_sym_ATeach,
      anon_sym_LBRACE,
      anon_sym_ATelse,
      anon_sym_LBRACE_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      sym_escape,
      sym_text,
  [263] = 2,
    ACTIONS(82), 1,
      ts_builtin_sym_end,
    ACTIONS(84), 20,
      anon_sym_LF,
      anon_sym_RBRACE,
      sym_template_comment,
      sym_markup_comment,
      anon_sym_ATkoma,
      anon_sym_ATcue,
      anon_sym_ATcode,
      anon_sym_AThold,
      anon_sym_ATgift,
      anon_sym_ATtitle,
      anon_sym_ATuse,
      anon_sym_ATif,
      anon_sym_ATeach,
      anon_sym_LBRACE,
      anon_sym_ATelse,
      anon_sym_LBRACE_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      sym_escape,
      sym_text,
  [289] = 2,
    ACTIONS(86), 1,
      ts_builtin_sym_end,
    ACTIONS(88), 20,
      anon_sym_LF,
      anon_sym_RBRACE,
      sym_template_comment,
      sym_markup_comment,
      anon_sym_ATkoma,
      anon_sym_ATcue,
      anon_sym_ATcode,
      anon_sym_AThold,
      anon_sym_ATgift,
      anon_sym_ATtitle,
      anon_sym_ATuse,
      anon_sym_ATif,
      anon_sym_ATeach,
      anon_sym_LBRACE,
      anon_sym_ATelse,
      anon_sym_LBRACE_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      sym_escape,
      sym_text,
  [315] = 2,
    ACTIONS(90), 1,
      ts_builtin_sym_end,
    ACTIONS(92), 20,
      anon_sym_LF,
      anon_sym_RBRACE,
      sym_template_comment,
      sym_markup_comment,
      anon_sym_ATkoma,
      anon_sym_ATcue,
      anon_sym_ATcode,
      anon_sym_AThold,
      anon_sym_ATgift,
      anon_sym_ATtitle,
      anon_sym_ATuse,
      anon_sym_ATif,
      anon_sym_ATeach,
      anon_sym_LBRACE,
      anon_sym_ATelse,
      anon_sym_LBRACE_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      sym_escape,
      sym_text,
  [341] = 2,
    ACTIONS(94), 1,
      ts_builtin_sym_end,
    ACTIONS(96), 20,
      anon_sym_LF,
      anon_sym_RBRACE,
      sym_template_comment,
      sym_markup_comment,
      anon_sym_ATkoma,
      anon_sym_ATcue,
      anon_sym_ATcode,
      anon_sym_AThold,
      anon_sym_ATgift,
      anon_sym_ATtitle,
      anon_sym_ATuse,
      anon_sym_ATif,
      anon_sym_ATeach,
      anon_sym_LBRACE,
      anon_sym_ATelse,
      anon_sym_LBRACE_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      sym_escape,
      sym_text,
  [367] = 2,
    ACTIONS(98), 1,
      ts_builtin_sym_end,
    ACTIONS(100), 20,
      anon_sym_LF,
      anon_sym_RBRACE,
      sym_template_comment,
      sym_markup_comment,
      anon_sym_ATkoma,
      anon_sym_ATcue,
      anon_sym_ATcode,
      anon_sym_AThold,
      anon_sym_ATgift,
      anon_sym_ATtitle,
      anon_sym_ATuse,
      anon_sym_ATif,
      anon_sym_ATeach,
      anon_sym_LBRACE,
      anon_sym_ATelse,
      anon_sym_LBRACE_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      sym_escape,
      sym_text,
  [393] = 2,
    ACTIONS(102), 1,
      ts_builtin_sym_end,
    ACTIONS(104), 20,
      anon_sym_LF,
      anon_sym_RBRACE,
      sym_template_comment,
      sym_markup_comment,
      anon_sym_ATkoma,
      anon_sym_ATcue,
      anon_sym_ATcode,
      anon_sym_AThold,
      anon_sym_ATgift,
      anon_sym_ATtitle,
      anon_sym_ATuse,
      anon_sym_ATif,
      anon_sym_ATeach,
      anon_sym_LBRACE,
      anon_sym_ATelse,
      anon_sym_LBRACE_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      sym_escape,
      sym_text,
  [419] = 2,
    ACTIONS(106), 1,
      ts_builtin_sym_end,
    ACTIONS(108), 20,
      anon_sym_LF,
      anon_sym_RBRACE,
      sym_template_comment,
      sym_markup_comment,
      anon_sym_ATkoma,
      anon_sym_ATcue,
      anon_sym_ATcode,
      anon_sym_AThold,
      anon_sym_ATgift,
      anon_sym_ATtitle,
      anon_sym_ATuse,
      anon_sym_ATif,
      anon_sym_ATeach,
      anon_sym_LBRACE,
      anon_sym_ATelse,
      anon_sym_LBRACE_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      sym_escape,
      sym_text,
  [445] = 2,
    ACTIONS(110), 1,
      ts_builtin_sym_end,
    ACTIONS(112), 20,
      anon_sym_LF,
      anon_sym_RBRACE,
      sym_template_comment,
      sym_markup_comment,
      anon_sym_ATkoma,
      anon_sym_ATcue,
      anon_sym_ATcode,
      anon_sym_AThold,
      anon_sym_ATgift,
      anon_sym_ATtitle,
      anon_sym_ATuse,
      anon_sym_ATif,
      anon_sym_ATeach,
      anon_sym_LBRACE,
      anon_sym_ATelse,
      anon_sym_LBRACE_BANG,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      sym_escape,
      sym_text,
  [471] = 5,
    ACTIONS(114), 1,
      anon_sym_RBRACE,
    ACTIONS(116), 1,
      anon_sym_LBRACE,
    STATE(55), 1,
      sym_freak_code,
    STATE(24), 2,
      sym_code_block,
      aux_sym_freak_code_repeat1,
    ACTIONS(118), 5,
      aux_sym_freak_code_token1,
      aux_sym_freak_code_token2,
      aux_sym_freak_code_token3,
      aux_sym_freak_code_token4,
      sym_mutation,
  [492] = 5,
    ACTIONS(116), 1,
      anon_sym_LBRACE,
    ACTIONS(120), 1,
      anon_sym_RBRACE,
    STATE(62), 1,
      sym_freak_code,
    STATE(24), 2,
      sym_code_block,
      aux_sym_freak_code_repeat1,
    ACTIONS(118), 5,
      aux_sym_freak_code_token1,
      aux_sym_freak_code_token2,
      aux_sym_freak_code_token3,
      aux_sym_freak_code_token4,
      sym_mutation,
  [513] = 5,
    ACTIONS(116), 1,
      anon_sym_LBRACE,
    ACTIONS(122), 1,
      anon_sym_RBRACE,
    STATE(59), 1,
      sym_freak_code,
    STATE(24), 2,
      sym_code_block,
      aux_sym_freak_code_repeat1,
    ACTIONS(118), 5,
      aux_sym_freak_code_token1,
      aux_sym_freak_code_token2,
      aux_sym_freak_code_token3,
      aux_sym_freak_code_token4,
      sym_mutation,
  [534] = 5,
    ACTIONS(116), 1,
      anon_sym_LBRACE,
    ACTIONS(124), 1,
      anon_sym_RBRACE,
    STATE(53), 1,
      sym_freak_code,
    STATE(24), 2,
      sym_code_block,
      aux_sym_freak_code_repeat1,
    ACTIONS(118), 5,
      aux_sym_freak_code_token1,
      aux_sym_freak_code_token2,
      aux_sym_freak_code_token3,
      aux_sym_freak_code_token4,
      sym_mutation,
  [555] = 5,
    ACTIONS(116), 1,
      anon_sym_LBRACE,
    ACTIONS(126), 1,
      anon_sym_RBRACE,
    STATE(60), 1,
      sym_freak_code,
    STATE(24), 2,
      sym_code_block,
      aux_sym_freak_code_repeat1,
    ACTIONS(118), 5,
      aux_sym_freak_code_token1,
      aux_sym_freak_code_token2,
      aux_sym_freak_code_token3,
      aux_sym_freak_code_token4,
      sym_mutation,
  [576] = 4,
    ACTIONS(128), 1,
      anon_sym_RBRACE,
    ACTIONS(130), 1,
      anon_sym_LBRACE,
    STATE(23), 2,
      sym_code_block,
      aux_sym_freak_code_repeat1,
    ACTIONS(133), 5,
      aux_sym_freak_code_token1,
      aux_sym_freak_code_token2,
      aux_sym_freak_code_token3,
      aux_sym_freak_code_token4,
      sym_mutation,
  [594] = 4,
    ACTIONS(116), 1,
      anon_sym_LBRACE,
    ACTIONS(136), 1,
      anon_sym_RBRACE,
    STATE(23), 2,
      sym_code_block,
      aux_sym_freak_code_repeat1,
    ACTIONS(138), 5,
      aux_sym_freak_code_token1,
      aux_sym_freak_code_token2,
      aux_sym_freak_code_token3,
      aux_sym_freak_code_token4,
      sym_mutation,
  [612] = 1,
    ACTIONS(76), 7,
      anon_sym_RBRACE,
      anon_sym_LBRACE,
      aux_sym_freak_code_token1,
      aux_sym_freak_code_token2,
      aux_sym_freak_code_token3,
      aux_sym_freak_code_token4,
      sym_mutation,
  [622] = 1,
    ACTIONS(104), 7,
      anon_sym_RBRACE,
      anon_sym_LBRACE,
      aux_sym_freak_code_token1,
      aux_sym_freak_code_token2,
      aux_sym_freak_code_token3,
      aux_sym_freak_code_token4,
      sym_mutation,
  [632] = 5,
    ACTIONS(143), 1,
      anon_sym_SQUOTE,
    ACTIONS(145), 1,
      aux_sym_single_value_token1,
    ACTIONS(148), 1,
      sym_escape,
    ACTIONS(140), 2,
      anon_sym_LBRACE,
      anon_sym_LBRACE_BANG,
    STATE(27), 2,
      sym_hole,
      aux_sym_single_value_repeat1,
  [650] = 5,
    ACTIONS(154), 1,
      anon_sym_DQUOTE,
    ACTIONS(156), 1,
      aux_sym_double_value_token1,
    ACTIONS(159), 1,
      sym_escape,
    ACTIONS(151), 2,
      anon_sym_LBRACE,
      anon_sym_LBRACE_BANG,
    STATE(28), 2,
      sym_hole,
      aux_sym_double_value_repeat1,
  [668] = 5,
    ACTIONS(164), 1,
      anon_sym_SQUOTE,
    ACTIONS(166), 1,
      aux_sym_single_value_token1,
    ACTIONS(168), 1,
      sym_escape,
    ACTIONS(162), 2,
      anon_sym_LBRACE,
      anon_sym_LBRACE_BANG,
    STATE(27), 2,
      sym_hole,
      aux_sym_single_value_repeat1,
  [686] = 5,
    ACTIONS(172), 1,
      anon_sym_DQUOTE,
    ACTIONS(174), 1,
      aux_sym_double_value_token1,
    ACTIONS(176), 1,
      sym_escape,
    ACTIONS(170), 2,
      anon_sym_LBRACE,
      anon_sym_LBRACE_BANG,
    STATE(28), 2,
      sym_hole,
      aux_sym_double_value_repeat1,
  [704] = 5,
    ACTIONS(178), 1,
      anon_sym_SQUOTE,
    ACTIONS(180), 1,
      aux_sym_single_value_token1,
    ACTIONS(182), 1,
      sym_escape,
    ACTIONS(162), 2,
      anon_sym_LBRACE,
      anon_sym_LBRACE_BANG,
    STATE(29), 2,
      sym_hole,
      aux_sym_single_value_repeat1,
  [722] = 5,
    ACTIONS(184), 1,
      anon_sym_DQUOTE,
    ACTIONS(186), 1,
      aux_sym_double_value_token1,
    ACTIONS(188), 1,
      sym_escape,
    ACTIONS(170), 2,
      anon_sym_LBRACE,
      anon_sym_LBRACE_BANG,
    STATE(30), 2,
      sym_hole,
      aux_sym_double_value_repeat1,
  [740] = 3,
    ACTIONS(190), 2,
      anon_sym_GT,
      anon_sym_SLASH_GT,
    ACTIONS(192), 2,
      sym_attribute_name,
      sym_binding_name,
    STATE(33), 2,
      sym_attribute,
      aux_sym_tag_repeat1,
  [753] = 3,
    ACTIONS(195), 2,
      anon_sym_GT,
      anon_sym_SLASH_GT,
    ACTIONS(197), 2,
      sym_attribute_name,
      sym_binding_name,
    STATE(35), 2,
      sym_attribute,
      aux_sym_tag_repeat1,
  [766] = 3,
    ACTIONS(197), 2,
      sym_attribute_name,
      sym_binding_name,
    ACTIONS(199), 2,
      anon_sym_GT,
      anon_sym_SLASH_GT,
    STATE(33), 2,
      sym_attribute,
      aux_sym_tag_repeat1,
  [779] = 2,
    ACTIONS(98), 1,
      aux_sym_double_value_token1,
    ACTIONS(100), 4,
      anon_sym_LBRACE,
      anon_sym_LBRACE_BANG,
      anon_sym_DQUOTE,
      sym_escape,
  [789] = 2,
    ACTIONS(203), 1,
      anon_sym_EQ,
    ACTIONS(201), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
      sym_binding_name,
  [799] = 4,
    ACTIONS(205), 1,
      anon_sym_DQUOTE,
    ACTIONS(207), 1,
      anon_sym_SQUOTE,
    ACTIONS(209), 1,
      sym_unquoted_value,
    STATE(43), 2,
      sym_double_value,
      sym_single_value,
  [813] = 2,
    ACTIONS(78), 1,
      aux_sym_single_value_token1,
    ACTIONS(80), 4,
      anon_sym_LBRACE,
      anon_sym_LBRACE_BANG,
      anon_sym_SQUOTE,
      sym_escape,
  [823] = 2,
    ACTIONS(98), 1,
      aux_sym_single_value_token1,
    ACTIONS(100), 4,
      anon_sym_LBRACE,
      anon_sym_LBRACE_BANG,
      anon_sym_SQUOTE,
      sym_escape,
  [833] = 2,
    ACTIONS(78), 1,
      aux_sym_double_value_token1,
    ACTIONS(80), 4,
      anon_sym_LBRACE,
      anon_sym_LBRACE_BANG,
      anon_sym_DQUOTE,
      sym_escape,
  [843] = 1,
    ACTIONS(211), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
      sym_binding_name,
  [850] = 1,
    ACTIONS(213), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
      sym_binding_name,
  [857] = 1,
    ACTIONS(215), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
      sym_binding_name,
  [864] = 1,
    ACTIONS(217), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
      sym_binding_name,
  [871] = 1,
    ACTIONS(219), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
      sym_binding_name,
  [878] = 3,
    ACTIONS(221), 1,
      anon_sym_LBRACE,
    ACTIONS(223), 1,
      sym_line_code,
    STATE(11), 1,
      sym_code_block,
  [888] = 2,
    ACTIONS(221), 1,
      anon_sym_LBRACE,
    STATE(13), 1,
      sym_code_block,
  [895] = 2,
    ACTIONS(225), 1,
      anon_sym_LBRACE,
    ACTIONS(227), 1,
      anon_sym_if,
  [902] = 1,
    ACTIONS(229), 1,
      sym_tag_name,
  [906] = 1,
    ACTIONS(231), 1,
      sym_identifier,
  [910] = 1,
    ACTIONS(233), 1,
      anon_sym_LBRACE,
  [914] = 1,
    ACTIONS(235), 1,
      anon_sym_RBRACE,
  [918] = 1,
    ACTIONS(237), 1,
      sym_condition,
  [922] = 1,
    ACTIONS(239), 1,
      anon_sym_RBRACE,
  [926] = 1,
    ACTIONS(241), 1,
      ts_builtin_sym_end,
  [930] = 1,
    ACTIONS(243), 1,
      anon_sym_LBRACE,
  [934] = 1,
    ACTIONS(245), 1,
      sym_condition,
  [938] = 1,
    ACTIONS(247), 1,
      anon_sym_RBRACE,
  [942] = 1,
    ACTIONS(249), 1,
      anon_sym_RBRACE,
  [946] = 1,
    ACTIONS(251), 1,
      sym_identifier,
  [950] = 1,
    ACTIONS(253), 1,
      anon_sym_RBRACE,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 52,
  [SMALL_STATE(4)] = 104,
  [SMALL_STATE(5)] = 133,
  [SMALL_STATE(6)] = 159,
  [SMALL_STATE(7)] = 185,
  [SMALL_STATE(8)] = 211,
  [SMALL_STATE(9)] = 237,
  [SMALL_STATE(10)] = 263,
  [SMALL_STATE(11)] = 289,
  [SMALL_STATE(12)] = 315,
  [SMALL_STATE(13)] = 341,
  [SMALL_STATE(14)] = 367,
  [SMALL_STATE(15)] = 393,
  [SMALL_STATE(16)] = 419,
  [SMALL_STATE(17)] = 445,
  [SMALL_STATE(18)] = 471,
  [SMALL_STATE(19)] = 492,
  [SMALL_STATE(20)] = 513,
  [SMALL_STATE(21)] = 534,
  [SMALL_STATE(22)] = 555,
  [SMALL_STATE(23)] = 576,
  [SMALL_STATE(24)] = 594,
  [SMALL_STATE(25)] = 612,
  [SMALL_STATE(26)] = 622,
  [SMALL_STATE(27)] = 632,
  [SMALL_STATE(28)] = 650,
  [SMALL_STATE(29)] = 668,
  [SMALL_STATE(30)] = 686,
  [SMALL_STATE(31)] = 704,
  [SMALL_STATE(32)] = 722,
  [SMALL_STATE(33)] = 740,
  [SMALL_STATE(34)] = 753,
  [SMALL_STATE(35)] = 766,
  [SMALL_STATE(36)] = 779,
  [SMALL_STATE(37)] = 789,
  [SMALL_STATE(38)] = 799,
  [SMALL_STATE(39)] = 813,
  [SMALL_STATE(40)] = 823,
  [SMALL_STATE(41)] = 833,
  [SMALL_STATE(42)] = 843,
  [SMALL_STATE(43)] = 850,
  [SMALL_STATE(44)] = 857,
  [SMALL_STATE(45)] = 864,
  [SMALL_STATE(46)] = 871,
  [SMALL_STATE(47)] = 878,
  [SMALL_STATE(48)] = 888,
  [SMALL_STATE(49)] = 895,
  [SMALL_STATE(50)] = 902,
  [SMALL_STATE(51)] = 906,
  [SMALL_STATE(52)] = 910,
  [SMALL_STATE(53)] = 914,
  [SMALL_STATE(54)] = 918,
  [SMALL_STATE(55)] = 922,
  [SMALL_STATE(56)] = 926,
  [SMALL_STATE(57)] = 930,
  [SMALL_STATE(58)] = 934,
  [SMALL_STATE(59)] = 938,
  [SMALL_STATE(60)] = 942,
  [SMALL_STATE(61)] = 946,
  [SMALL_STATE(62)] = 950,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0, 0, 0),
  [5] = {.entry = {.count = 1, .reusable = false}}, SHIFT(3),
  [7] = {.entry = {.count = 1, .reusable = false}}, SHIFT(51),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(61),
  [11] = {.entry = {.count = 1, .reusable = false}}, SHIFT(47),
  [13] = {.entry = {.count = 1, .reusable = false}}, SHIFT(4),
  [15] = {.entry = {.count = 1, .reusable = false}}, SHIFT(58),
  [17] = {.entry = {.count = 1, .reusable = false}}, SHIFT(18),
  [19] = {.entry = {.count = 1, .reusable = false}}, SHIFT(49),
  [21] = {.entry = {.count = 1, .reusable = false}}, SHIFT(50),
  [23] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [25] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(2),
  [28] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(51),
  [31] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(61),
  [34] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(47),
  [37] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(4),
  [40] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(58),
  [43] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(18),
  [46] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(49),
  [49] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(50),
  [52] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [54] = {.entry = {.count = 1, .reusable = false}}, SHIFT(2),
  [56] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_directive, 1, 0, 0),
  [58] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_directive, 1, 0, 0),
  [60] = {.entry = {.count = 1, .reusable = false}}, SHIFT(12),
  [62] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tag, 3, 0, 0),
  [64] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tag, 3, 0, 0),
  [66] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tag, 4, 0, 0),
  [68] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tag, 4, 0, 0),
  [70] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_control, 4, 0, 0),
  [72] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_control, 4, 0, 0),
  [74] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_code_block, 3, 0, 0),
  [76] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_code_block, 3, 0, 0),
  [78] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_hole, 3, 0, 0),
  [80] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_hole, 3, 0, 0),
  [82] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_declaration, 2, 0, 1),
  [84] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_declaration, 2, 0, 1),
  [86] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_code, 2, 0, 0),
  [88] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_code, 2, 0, 0),
  [90] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_directive, 2, 0, 0),
  [92] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_directive, 2, 0, 0),
  [94] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_cue, 3, 0, 1),
  [96] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_cue, 3, 0, 1),
  [98] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_hole, 2, 0, 0),
  [100] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_hole, 2, 0, 0),
  [102] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_code_block, 2, 0, 0),
  [104] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_code_block, 2, 0, 0),
  [106] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_control, 2, 0, 0),
  [108] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_control, 2, 0, 0),
  [110] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_control, 3, 0, 0),
  [112] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_control, 3, 0, 0),
  [114] = {.entry = {.count = 1, .reusable = false}}, SHIFT(14),
  [116] = {.entry = {.count = 1, .reusable = false}}, SHIFT(22),
  [118] = {.entry = {.count = 1, .reusable = false}}, SHIFT(24),
  [120] = {.entry = {.count = 1, .reusable = false}}, SHIFT(40),
  [122] = {.entry = {.count = 1, .reusable = false}}, SHIFT(36),
  [124] = {.entry = {.count = 1, .reusable = false}}, SHIFT(15),
  [126] = {.entry = {.count = 1, .reusable = false}}, SHIFT(26),
  [128] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_freak_code_repeat1, 2, 0, 0),
  [130] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_freak_code_repeat1, 2, 0, 0), SHIFT_REPEAT(22),
  [133] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_freak_code_repeat1, 2, 0, 0), SHIFT_REPEAT(23),
  [136] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_freak_code, 1, 0, 0),
  [138] = {.entry = {.count = 1, .reusable = false}}, SHIFT(23),
  [140] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_single_value_repeat1, 2, 0, 0), SHIFT_REPEAT(19),
  [143] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_single_value_repeat1, 2, 0, 0),
  [145] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_single_value_repeat1, 2, 0, 0), SHIFT_REPEAT(27),
  [148] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_single_value_repeat1, 2, 0, 0), SHIFT_REPEAT(27),
  [151] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_double_value_repeat1, 2, 0, 0), SHIFT_REPEAT(20),
  [154] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_double_value_repeat1, 2, 0, 0),
  [156] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_double_value_repeat1, 2, 0, 0), SHIFT_REPEAT(28),
  [159] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_double_value_repeat1, 2, 0, 0), SHIFT_REPEAT(28),
  [162] = {.entry = {.count = 1, .reusable = false}}, SHIFT(19),
  [164] = {.entry = {.count = 1, .reusable = false}}, SHIFT(46),
  [166] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [168] = {.entry = {.count = 1, .reusable = false}}, SHIFT(27),
  [170] = {.entry = {.count = 1, .reusable = false}}, SHIFT(20),
  [172] = {.entry = {.count = 1, .reusable = false}}, SHIFT(45),
  [174] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [176] = {.entry = {.count = 1, .reusable = false}}, SHIFT(28),
  [178] = {.entry = {.count = 1, .reusable = false}}, SHIFT(44),
  [180] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [182] = {.entry = {.count = 1, .reusable = false}}, SHIFT(29),
  [184] = {.entry = {.count = 1, .reusable = false}}, SHIFT(42),
  [186] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [188] = {.entry = {.count = 1, .reusable = false}}, SHIFT(30),
  [190] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_tag_repeat1, 2, 0, 0),
  [192] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_tag_repeat1, 2, 0, 0), SHIFT_REPEAT(37),
  [195] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [197] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [199] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [201] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute, 1, 0, 0),
  [203] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [205] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [207] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [209] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [211] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_double_value, 2, 0, 0),
  [213] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute, 3, 0, 0),
  [215] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_single_value, 2, 0, 0),
  [217] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_double_value, 3, 0, 0),
  [219] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_single_value, 3, 0, 0),
  [221] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [223] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [225] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [227] = {.entry = {.count = 1, .reusable = true}}, SHIFT(54),
  [229] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [231] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [233] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [235] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [237] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [239] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [241] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [243] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [245] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [247] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [249] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [251] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [253] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_koma(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .field_names = ts_field_names,
    .field_map_slices = ts_field_map_slices,
    .field_map_entries = ts_field_map_entries,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
