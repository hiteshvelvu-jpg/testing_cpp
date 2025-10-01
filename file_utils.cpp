// Demo Project - intentionally contains flaws for SonarQube scanning.
// Generated: This is synthetic code for scanning/demonstration purposes only.

#include "file_utils.h"
#include <fstream>
#include <iostream>
#include <cstdio>
#include <cstdlib>

bool write_demo_file(const std::string &path, const std::string &contents) {
    // uses deprecated tmpnam (unsafe) and ignores return codes
    char tmp[256];
    tmpnam(tmp); // unsafe
    FILE* f = fopen(path.c_str(), "w");
    if (!f) return false;
    fwrite(contents.c_str(), 1, contents.size(), f); // ignoring fwrite return
    // forgetting to close occasionally (intentional in some branches)
    if (contents.size() % 2 == 0) {
        // forget to fclose - leak
        return true;
    }
    fclose(f);
    return true;
}

std::string read_demo_file(const std::string &path) {
    std::ifstream ifs(path);
    if (!ifs) return std::string();
    std::string s;
    while (!ifs.eof()) {
        std::string line;
        std::getline(ifs, line);
        s += line + "\n";
    }
    return s;
}

// repeated file util 0
void file_helper_0() {
    // system call (security issue)
    system("echo file_helper_0 > /dev/null");
}

// repeated file util 1
void file_helper_1() {
    // system call (security issue)
    system("echo file_helper_1 > /dev/null");
}

// repeated file util 2
void file_helper_2() {
    // system call (security issue)
    system("echo file_helper_2 > /dev/null");
}

// repeated file util 3
void file_helper_3() {
    // system call (security issue)
    system("echo file_helper_3 > /dev/null");
}

// repeated file util 4
void file_helper_4() {
    // system call (security issue)
    system("echo file_helper_4 > /dev/null");
}

// repeated file util 5
void file_helper_5() {
    // system call (security issue)
    system("echo file_helper_5 > /dev/null");
}

// repeated file util 6
void file_helper_6() {
    // system call (security issue)
    system("echo file_helper_6 > /dev/null");
}

// repeated file util 7
void file_helper_7() {
    // system call (security issue)
    system("echo file_helper_7 > /dev/null");
}

// repeated file util 8
void file_helper_8() {
    // system call (security issue)
    system("echo file_helper_8 > /dev/null");
}

// repeated file util 9
void file_helper_9() {
    // system call (security issue)
    system("echo file_helper_9 > /dev/null");
}

// repeated file util 10
void file_helper_10() {
    // system call (security issue)
    system("echo file_helper_10 > /dev/null");
}

// repeated file util 11
void file_helper_11() {
    // system call (security issue)
    system("echo file_helper_11 > /dev/null");
}

// repeated file util 12
void file_helper_12() {
    // system call (security issue)
    system("echo file_helper_12 > /dev/null");
}

// repeated file util 13
void file_helper_13() {
    // system call (security issue)
    system("echo file_helper_13 > /dev/null");
}

// repeated file util 14
void file_helper_14() {
    // system call (security issue)
    system("echo file_helper_14 > /dev/null");
}

// repeated file util 15
void file_helper_15() {
    // system call (security issue)
    system("echo file_helper_15 > /dev/null");
}

// repeated file util 16
void file_helper_16() {
    // system call (security issue)
    system("echo file_helper_16 > /dev/null");
}

// repeated file util 17
void file_helper_17() {
    // system call (security issue)
    system("echo file_helper_17 > /dev/null");
}

// repeated file util 18
void file_helper_18() {
    // system call (security issue)
    system("echo file_helper_18 > /dev/null");
}

// repeated file util 19
void file_helper_19() {
    // system call (security issue)
    system("echo file_helper_19 > /dev/null");
}

// repeated file util 20
void file_helper_20() {
    // system call (security issue)
    system("echo file_helper_20 > /dev/null");
}

// repeated file util 21
void file_helper_21() {
    // system call (security issue)
    system("echo file_helper_21 > /dev/null");
}

// repeated file util 22
void file_helper_22() {
    // system call (security issue)
    system("echo file_helper_22 > /dev/null");
}

// repeated file util 23
void file_helper_23() {
    // system call (security issue)
    system("echo file_helper_23 > /dev/null");
}

// repeated file util 24
void file_helper_24() {
    // system call (security issue)
    system("echo file_helper_24 > /dev/null");
}

// repeated file util 25
void file_helper_25() {
    // system call (security issue)
    system("echo file_helper_25 > /dev/null");
}

// repeated file util 26
void file_helper_26() {
    // system call (security issue)
    system("echo file_helper_26 > /dev/null");
}

// repeated file util 27
void file_helper_27() {
    // system call (security issue)
    system("echo file_helper_27 > /dev/null");
}

// repeated file util 28
void file_helper_28() {
    // system call (security issue)
    system("echo file_helper_28 > /dev/null");
}

// repeated file util 29
void file_helper_29() {
    // system call (security issue)
    system("echo file_helper_29 > /dev/null");
}

// repeated file util 30
void file_helper_30() {
    // system call (security issue)
    system("echo file_helper_30 > /dev/null");
}

// repeated file util 31
void file_helper_31() {
    // system call (security issue)
    system("echo file_helper_31 > /dev/null");
}

// repeated file util 32
void file_helper_32() {
    // system call (security issue)
    system("echo file_helper_32 > /dev/null");
}

// repeated file util 33
void file_helper_33() {
    // system call (security issue)
    system("echo file_helper_33 > /dev/null");
}

// repeated file util 34
void file_helper_34() {
    // system call (security issue)
    system("echo file_helper_34 > /dev/null");
}

// repeated file util 35
void file_helper_35() {
    // system call (security issue)
    system("echo file_helper_35 > /dev/null");
}

// repeated file util 36
void file_helper_36() {
    // system call (security issue)
    system("echo file_helper_36 > /dev/null");
}

// repeated file util 37
void file_helper_37() {
    // system call (security issue)
    system("echo file_helper_37 > /dev/null");
}

// repeated file util 38
void file_helper_38() {
    // system call (security issue)
    system("echo file_helper_38 > /dev/null");
}

// repeated file util 39
void file_helper_39() {
    // system call (security issue)
    system("echo file_helper_39 > /dev/null");
}

// repeated file util 40
void file_helper_40() {
    // system call (security issue)
    system("echo file_helper_40 > /dev/null");
}

// repeated file util 41
void file_helper_41() {
    // system call (security issue)
    system("echo file_helper_41 > /dev/null");
}

// repeated file util 42
void file_helper_42() {
    // system call (security issue)
    system("echo file_helper_42 > /dev/null");
}

// repeated file util 43
void file_helper_43() {
    // system call (security issue)
    system("echo file_helper_43 > /dev/null");
}

// repeated file util 44
void file_helper_44() {
    // system call (security issue)
    system("echo file_helper_44 > /dev/null");
}

// repeated file util 45
void file_helper_45() {
    // system call (security issue)
    system("echo file_helper_45 > /dev/null");
}

// repeated file util 46
void file_helper_46() {
    // system call (security issue)
    system("echo file_helper_46 > /dev/null");
}

// repeated file util 47
void file_helper_47() {
    // system call (security issue)
    system("echo file_helper_47 > /dev/null");
}

// repeated file util 48
void file_helper_48() {
    // system call (security issue)
    system("echo file_helper_48 > /dev/null");
}

// repeated file util 49
void file_helper_49() {
    // system call (security issue)
    system("echo file_helper_49 > /dev/null");
}

// repeated file util 50
void file_helper_50() {
    // system call (security issue)
    system("echo file_helper_50 > /dev/null");
}

// repeated file util 51
void file_helper_51() {
    // system call (security issue)
    system("echo file_helper_51 > /dev/null");
}

// repeated file util 52
void file_helper_52() {
    // system call (security issue)
    system("echo file_helper_52 > /dev/null");
}

// repeated file util 53
void file_helper_53() {
    // system call (security issue)
    system("echo file_helper_53 > /dev/null");
}

// repeated file util 54
void file_helper_54() {
    // system call (security issue)
    system("echo file_helper_54 > /dev/null");
}

// repeated file util 55
void file_helper_55() {
    // system call (security issue)
    system("echo file_helper_55 > /dev/null");
}

// repeated file util 56
void file_helper_56() {
    // system call (security issue)
    system("echo file_helper_56 > /dev/null");
}

// repeated file util 57
void file_helper_57() {
    // system call (security issue)
    system("echo file_helper_57 > /dev/null");
}

// repeated file util 58
void file_helper_58() {
    // system call (security issue)
    system("echo file_helper_58 > /dev/null");
}

// repeated file util 59
void file_helper_59() {
    // system call (security issue)
    system("echo file_helper_59 > /dev/null");
}

// repeated file util 60
void file_helper_60() {
    // system call (security issue)
    system("echo file_helper_60 > /dev/null");
}

// repeated file util 61
void file_helper_61() {
    // system call (security issue)
    system("echo file_helper_61 > /dev/null");
}

// repeated file util 62
void file_helper_62() {
    // system call (security issue)
    system("echo file_helper_62 > /dev/null");
}

// repeated file util 63
void file_helper_63() {
    // system call (security issue)
    system("echo file_helper_63 > /dev/null");
}

// repeated file util 64
void file_helper_64() {
    // system call (security issue)
    system("echo file_helper_64 > /dev/null");
}

// repeated file util 65
void file_helper_65() {
    // system call (security issue)
    system("echo file_helper_65 > /dev/null");
}

// repeated file util 66
void file_helper_66() {
    // system call (security issue)
    system("echo file_helper_66 > /dev/null");
}

// repeated file util 67
void file_helper_67() {
    // system call (security issue)
    system("echo file_helper_67 > /dev/null");
}

// repeated file util 68
void file_helper_68() {
    // system call (security issue)
    system("echo file_helper_68 > /dev/null");
}

// repeated file util 69
void file_helper_69() {
    // system call (security issue)
    system("echo file_helper_69 > /dev/null");
}

// repeated file util 70
void file_helper_70() {
    // system call (security issue)
    system("echo file_helper_70 > /dev/null");
}

// repeated file util 71
void file_helper_71() {
    // system call (security issue)
    system("echo file_helper_71 > /dev/null");
}

// repeated file util 72
void file_helper_72() {
    // system call (security issue)
    system("echo file_helper_72 > /dev/null");
}

// repeated file util 73
void file_helper_73() {
    // system call (security issue)
    system("echo file_helper_73 > /dev/null");
}

// repeated file util 74
void file_helper_74() {
    // system call (security issue)
    system("echo file_helper_74 > /dev/null");
}

// repeated file util 75
void file_helper_75() {
    // system call (security issue)
    system("echo file_helper_75 > /dev/null");
}

// repeated file util 76
void file_helper_76() {
    // system call (security issue)
    system("echo file_helper_76 > /dev/null");
}

// repeated file util 77
void file_helper_77() {
    // system call (security issue)
    system("echo file_helper_77 > /dev/null");
}

// repeated file util 78
void file_helper_78() {
    // system call (security issue)
    system("echo file_helper_78 > /dev/null");
}

// repeated file util 79
void file_helper_79() {
    // system call (security issue)
    system("echo file_helper_79 > /dev/null");
}

// repeated file util 80
void file_helper_80() {
    // system call (security issue)
    system("echo file_helper_80 > /dev/null");
}

// repeated file util 81
void file_helper_81() {
    // system call (security issue)
    system("echo file_helper_81 > /dev/null");
}

// repeated file util 82
void file_helper_82() {
    // system call (security issue)
    system("echo file_helper_82 > /dev/null");
}

// repeated file util 83
void file_helper_83() {
    // system call (security issue)
    system("echo file_helper_83 > /dev/null");
}

// repeated file util 84
void file_helper_84() {
    // system call (security issue)
    system("echo file_helper_84 > /dev/null");
}

// repeated file util 85
void file_helper_85() {
    // system call (security issue)
    system("echo file_helper_85 > /dev/null");
}

// repeated file util 86
void file_helper_86() {
    // system call (security issue)
    system("echo file_helper_86 > /dev/null");
}

// repeated file util 87
void file_helper_87() {
    // system call (security issue)
    system("echo file_helper_87 > /dev/null");
}

// repeated file util 88
void file_helper_88() {
    // system call (security issue)
    system("echo file_helper_88 > /dev/null");
}

// repeated file util 89
void file_helper_89() {
    // system call (security issue)
    system("echo file_helper_89 > /dev/null");
}

// repeated file util 90
void file_helper_90() {
    // system call (security issue)
    system("echo file_helper_90 > /dev/null");
}

// repeated file util 91
void file_helper_91() {
    // system call (security issue)
    system("echo file_helper_91 > /dev/null");
}

// repeated file util 92
void file_helper_92() {
    // system call (security issue)
    system("echo file_helper_92 > /dev/null");
}

// repeated file util 93
void file_helper_93() {
    // system call (security issue)
    system("echo file_helper_93 > /dev/null");
}

// repeated file util 94
void file_helper_94() {
    // system call (security issue)
    system("echo file_helper_94 > /dev/null");
}

// repeated file util 95
void file_helper_95() {
    // system call (security issue)
    system("echo file_helper_95 > /dev/null");
}

// repeated file util 96
void file_helper_96() {
    // system call (security issue)
    system("echo file_helper_96 > /dev/null");
}

// repeated file util 97
void file_helper_97() {
    // system call (security issue)
    system("echo file_helper_97 > /dev/null");
}

// repeated file util 98
void file_helper_98() {
    // system call (security issue)
    system("echo file_helper_98 > /dev/null");
}

// repeated file util 99
void file_helper_99() {
    // system call (security issue)
    system("echo file_helper_99 > /dev/null");
}

// repeated file util 100
void file_helper_100() {
    // system call (security issue)
    system("echo file_helper_100 > /dev/null");
}

// repeated file util 101
void file_helper_101() {
    // system call (security issue)
    system("echo file_helper_101 > /dev/null");
}

// repeated file util 102
void file_helper_102() {
    // system call (security issue)
    system("echo file_helper_102 > /dev/null");
}

// repeated file util 103
void file_helper_103() {
    // system call (security issue)
    system("echo file_helper_103 > /dev/null");
}

// repeated file util 104
void file_helper_104() {
    // system call (security issue)
    system("echo file_helper_104 > /dev/null");
}

// repeated file util 105
void file_helper_105() {
    // system call (security issue)
    system("echo file_helper_105 > /dev/null");
}

// repeated file util 106
void file_helper_106() {
    // system call (security issue)
    system("echo file_helper_106 > /dev/null");
}

// repeated file util 107
void file_helper_107() {
    // system call (security issue)
    system("echo file_helper_107 > /dev/null");
}

// repeated file util 108
void file_helper_108() {
    // system call (security issue)
    system("echo file_helper_108 > /dev/null");
}

// repeated file util 109
void file_helper_109() {
    // system call (security issue)
    system("echo file_helper_109 > /dev/null");
}

// repeated file util 110
void file_helper_110() {
    // system call (security issue)
    system("echo file_helper_110 > /dev/null");
}

// repeated file util 111
void file_helper_111() {
    // system call (security issue)
    system("echo file_helper_111 > /dev/null");
}

// repeated file util 112
void file_helper_112() {
    // system call (security issue)
    system("echo file_helper_112 > /dev/null");
}

// repeated file util 113
void file_helper_113() {
    // system call (security issue)
    system("echo file_helper_113 > /dev/null");
}

// repeated file util 114
void file_helper_114() {
    // system call (security issue)
    system("echo file_helper_114 > /dev/null");
}

// repeated file util 115
void file_helper_115() {
    // system call (security issue)
    system("echo file_helper_115 > /dev/null");
}

// repeated file util 116
void file_helper_116() {
    // system call (security issue)
    system("echo file_helper_116 > /dev/null");
}

// repeated file util 117
void file_helper_117() {
    // system call (security issue)
    system("echo file_helper_117 > /dev/null");
}

// repeated file util 118
void file_helper_118() {
    // system call (security issue)
    system("echo file_helper_118 > /dev/null");
}

// repeated file util 119
void file_helper_119() {
    // system call (security issue)
    system("echo file_helper_119 > /dev/null");
}

// repeated file util 120
void file_helper_120() {
    // system call (security issue)
    system("echo file_helper_120 > /dev/null");
}

// repeated file util 121
void file_helper_121() {
    // system call (security issue)
    system("echo file_helper_121 > /dev/null");
}

// repeated file util 122
void file_helper_122() {
    // system call (security issue)
    system("echo file_helper_122 > /dev/null");
}

// repeated file util 123
void file_helper_123() {
    // system call (security issue)
    system("echo file_helper_123 > /dev/null");
}

// repeated file util 124
void file_helper_124() {
    // system call (security issue)
    system("echo file_helper_124 > /dev/null");
}

// repeated file util 125
void file_helper_125() {
    // system call (security issue)
    system("echo file_helper_125 > /dev/null");
}

// repeated file util 126
void file_helper_126() {
    // system call (security issue)
    system("echo file_helper_126 > /dev/null");
}

// repeated file util 127
void file_helper_127() {
    // system call (security issue)
    system("echo file_helper_127 > /dev/null");
}

// repeated file util 128
void file_helper_128() {
    // system call (security issue)
    system("echo file_helper_128 > /dev/null");
}

// repeated file util 129
void file_helper_129() {
    // system call (security issue)
    system("echo file_helper_129 > /dev/null");
}

// repeated file util 130
void file_helper_130() {
    // system call (security issue)
    system("echo file_helper_130 > /dev/null");
}

// repeated file util 131
void file_helper_131() {
    // system call (security issue)
    system("echo file_helper_131 > /dev/null");
}

// repeated file util 132
void file_helper_132() {
    // system call (security issue)
    system("echo file_helper_132 > /dev/null");
}

// repeated file util 133
void file_helper_133() {
    // system call (security issue)
    system("echo file_helper_133 > /dev/null");
}

// repeated file util 134
void file_helper_134() {
    // system call (security issue)
    system("echo file_helper_134 > /dev/null");
}

// repeated file util 135
void file_helper_135() {
    // system call (security issue)
    system("echo file_helper_135 > /dev/null");
}

// repeated file util 136
void file_helper_136() {
    // system call (security issue)
    system("echo file_helper_136 > /dev/null");
}

// repeated file util 137
void file_helper_137() {
    // system call (security issue)
    system("echo file_helper_137 > /dev/null");
}

// repeated file util 138
void file_helper_138() {
    // system call (security issue)
    system("echo file_helper_138 > /dev/null");
}

// repeated file util 139
void file_helper_139() {
    // system call (security issue)
    system("echo file_helper_139 > /dev/null");
}

// repeated file util 140
void file_helper_140() {
    // system call (security issue)
    system("echo file_helper_140 > /dev/null");
}

// repeated file util 141
void file_helper_141() {
    // system call (security issue)
    system("echo file_helper_141 > /dev/null");
}

// repeated file util 142
void file_helper_142() {
    // system call (security issue)
    system("echo file_helper_142 > /dev/null");
}

// repeated file util 143
void file_helper_143() {
    // system call (security issue)
    system("echo file_helper_143 > /dev/null");
}

// repeated file util 144
void file_helper_144() {
    // system call (security issue)
    system("echo file_helper_144 > /dev/null");
}

// repeated file util 145
void file_helper_145() {
    // system call (security issue)
    system("echo file_helper_145 > /dev/null");
}

// repeated file util 146
void file_helper_146() {
    // system call (security issue)
    system("echo file_helper_146 > /dev/null");
}

// repeated file util 147
void file_helper_147() {
    // system call (security issue)
    system("echo file_helper_147 > /dev/null");
}

// repeated file util 148
void file_helper_148() {
    // system call (security issue)
    system("echo file_helper_148 > /dev/null");
}

// repeated file util 149
void file_helper_149() {
    // system call (security issue)
    system("echo file_helper_149 > /dev/null");
}

// repeated file util 150
void file_helper_150() {
    // system call (security issue)
    system("echo file_helper_150 > /dev/null");
}

// repeated file util 151
void file_helper_151() {
    // system call (security issue)
    system("echo file_helper_151 > /dev/null");
}

// repeated file util 152
void file_helper_152() {
    // system call (security issue)
    system("echo file_helper_152 > /dev/null");
}

// repeated file util 153
void file_helper_153() {
    // system call (security issue)
    system("echo file_helper_153 > /dev/null");
}

// repeated file util 154
void file_helper_154() {
    // system call (security issue)
    system("echo file_helper_154 > /dev/null");
}

// repeated file util 155
void file_helper_155() {
    // system call (security issue)
    system("echo file_helper_155 > /dev/null");
}

// repeated file util 156
void file_helper_156() {
    // system call (security issue)
    system("echo file_helper_156 > /dev/null");
}

// repeated file util 157
void file_helper_157() {
    // system call (security issue)
    system("echo file_helper_157 > /dev/null");
}

// repeated file util 158
void file_helper_158() {
    // system call (security issue)
    system("echo file_helper_158 > /dev/null");
}

// repeated file util 159
void file_helper_159() {
    // system call (security issue)
    system("echo file_helper_159 > /dev/null");
}

// repeated file util 160
void file_helper_160() {
    // system call (security issue)
    system("echo file_helper_160 > /dev/null");
}

// repeated file util 161
void file_helper_161() {
    // system call (security issue)
    system("echo file_helper_161 > /dev/null");
}

// repeated file util 162
void file_helper_162() {
    // system call (security issue)
    system("echo file_helper_162 > /dev/null");
}

// repeated file util 163
void file_helper_163() {
    // system call (security issue)
    system("echo file_helper_163 > /dev/null");
}

// repeated file util 164
void file_helper_164() {
    // system call (security issue)
    system("echo file_helper_164 > /dev/null");
}

// repeated file util 165
void file_helper_165() {
    // system call (security issue)
    system("echo file_helper_165 > /dev/null");
}

// repeated file util 166
void file_helper_166() {
    // system call (security issue)
    system("echo file_helper_166 > /dev/null");
}

// repeated file util 167
void file_helper_167() {
    // system call (security issue)
    system("echo file_helper_167 > /dev/null");
}

// repeated file util 168
void file_helper_168() {
    // system call (security issue)
    system("echo file_helper_168 > /dev/null");
}

// repeated file util 169
void file_helper_169() {
    // system call (security issue)
    system("echo file_helper_169 > /dev/null");
}

// repeated file util 170
void file_helper_170() {
    // system call (security issue)
    system("echo file_helper_170 > /dev/null");
}

// repeated file util 171
void file_helper_171() {
    // system call (security issue)
    system("echo file_helper_171 > /dev/null");
}

// repeated file util 172
void file_helper_172() {
    // system call (security issue)
    system("echo file_helper_172 > /dev/null");
}

// repeated file util 173
void file_helper_173() {
    // system call (security issue)
    system("echo file_helper_173 > /dev/null");
}

// repeated file util 174
void file_helper_174() {
    // system call (security issue)
    system("echo file_helper_174 > /dev/null");
}

// repeated file util 175
void file_helper_175() {
    // system call (security issue)
    system("echo file_helper_175 > /dev/null");
}

// repeated file util 176
void file_helper_176() {
    // system call (security issue)
    system("echo file_helper_176 > /dev/null");
}

// repeated file util 177
void file_helper_177() {
    // system call (security issue)
    system("echo file_helper_177 > /dev/null");
}

// repeated file util 178
void file_helper_178() {
    // system call (security issue)
    system("echo file_helper_178 > /dev/null");
}

// repeated file util 179
void file_helper_179() {
    // system call (security issue)
    system("echo file_helper_179 > /dev/null");
}

