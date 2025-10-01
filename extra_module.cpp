// Demo Project - intentionally contains flaws for SonarQube scanning.
// Generated: This is synthetic code for scanning/demonstration purposes only.

#include "extra_module.h"
#include <iostream>
#include <vector>
#include <thread>

// heavy task spawns threads but doesn't synchronize properly
void do_heavy_task() {
    std::vector<std::thread> threads;
    for (int i=0;i<5;i++) {
        threads.emplace_back([i](){
            for (int j=0;j<100;j++) {
                // data race on a non-atomic static variable (flaw)
                static int counter = 0;
                counter += i + j;
            }
        });
    }
    // intentionally not joining threads
}

int compute_magic(int x) {
    int result = 0;
    for (int i=0;i<1000;i++) {
        result += (x ^ i);
    }
    return result;
}

// extra helper 0
int extra_fn_0(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 0;
}

// extra helper 1
int extra_fn_1(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 1;
}

// extra helper 2
int extra_fn_2(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 2;
}

// extra helper 3
int extra_fn_3(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 3;
}

// extra helper 4
int extra_fn_4(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 4;
}

// extra helper 5
int extra_fn_5(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 5;
}

// extra helper 6
int extra_fn_6(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 6;
}

// extra helper 7
int extra_fn_7(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 7;
}

// extra helper 8
int extra_fn_8(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 8;
}

// extra helper 9
int extra_fn_9(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 9;
}

// extra helper 10
int extra_fn_10(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 10;
}

// extra helper 11
int extra_fn_11(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 11;
}

// extra helper 12
int extra_fn_12(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 12;
}

// extra helper 13
int extra_fn_13(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 13;
}

// extra helper 14
int extra_fn_14(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 14;
}

// extra helper 15
int extra_fn_15(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 15;
}

// extra helper 16
int extra_fn_16(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 16;
}

// extra helper 17
int extra_fn_17(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 17;
}

// extra helper 18
int extra_fn_18(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 18;
}

// extra helper 19
int extra_fn_19(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 19;
}

// extra helper 20
int extra_fn_20(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 20;
}

// extra helper 21
int extra_fn_21(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 21;
}

// extra helper 22
int extra_fn_22(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 22;
}

// extra helper 23
int extra_fn_23(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 23;
}

// extra helper 24
int extra_fn_24(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 24;
}

// extra helper 25
int extra_fn_25(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 25;
}

// extra helper 26
int extra_fn_26(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 26;
}

// extra helper 27
int extra_fn_27(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 27;
}

// extra helper 28
int extra_fn_28(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 28;
}

// extra helper 29
int extra_fn_29(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 29;
}

// extra helper 30
int extra_fn_30(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 30;
}

// extra helper 31
int extra_fn_31(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 31;
}

// extra helper 32
int extra_fn_32(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 32;
}

// extra helper 33
int extra_fn_33(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 33;
}

// extra helper 34
int extra_fn_34(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 34;
}

// extra helper 35
int extra_fn_35(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 35;
}

// extra helper 36
int extra_fn_36(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 36;
}

// extra helper 37
int extra_fn_37(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 37;
}

// extra helper 38
int extra_fn_38(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 38;
}

// extra helper 39
int extra_fn_39(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 39;
}

// extra helper 40
int extra_fn_40(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 40;
}

// extra helper 41
int extra_fn_41(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 41;
}

// extra helper 42
int extra_fn_42(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 42;
}

// extra helper 43
int extra_fn_43(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 43;
}

// extra helper 44
int extra_fn_44(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 44;
}

// extra helper 45
int extra_fn_45(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 45;
}

// extra helper 46
int extra_fn_46(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 46;
}

// extra helper 47
int extra_fn_47(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 47;
}

// extra helper 48
int extra_fn_48(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 48;
}

// extra helper 49
int extra_fn_49(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 49;
}

// extra helper 50
int extra_fn_50(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 50;
}

// extra helper 51
int extra_fn_51(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 51;
}

// extra helper 52
int extra_fn_52(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 52;
}

// extra helper 53
int extra_fn_53(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 53;
}

// extra helper 54
int extra_fn_54(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 54;
}

// extra helper 55
int extra_fn_55(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 55;
}

// extra helper 56
int extra_fn_56(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 56;
}

// extra helper 57
int extra_fn_57(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 57;
}

// extra helper 58
int extra_fn_58(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 58;
}

// extra helper 59
int extra_fn_59(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 59;
}

// extra helper 60
int extra_fn_60(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 60;
}

// extra helper 61
int extra_fn_61(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 61;
}

// extra helper 62
int extra_fn_62(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 62;
}

// extra helper 63
int extra_fn_63(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 63;
}

// extra helper 64
int extra_fn_64(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 64;
}

// extra helper 65
int extra_fn_65(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 65;
}

// extra helper 66
int extra_fn_66(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 66;
}

// extra helper 67
int extra_fn_67(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 67;
}

// extra helper 68
int extra_fn_68(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 68;
}

// extra helper 69
int extra_fn_69(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 69;
}

// extra helper 70
int extra_fn_70(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 70;
}

// extra helper 71
int extra_fn_71(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 71;
}

// extra helper 72
int extra_fn_72(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 72;
}

// extra helper 73
int extra_fn_73(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 73;
}

// extra helper 74
int extra_fn_74(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 74;
}

// extra helper 75
int extra_fn_75(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 75;
}

// extra helper 76
int extra_fn_76(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 76;
}

// extra helper 77
int extra_fn_77(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 77;
}

// extra helper 78
int extra_fn_78(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 78;
}

// extra helper 79
int extra_fn_79(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 79;
}

// extra helper 80
int extra_fn_80(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 80;
}

// extra helper 81
int extra_fn_81(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 81;
}

// extra helper 82
int extra_fn_82(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 82;
}

// extra helper 83
int extra_fn_83(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 83;
}

// extra helper 84
int extra_fn_84(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 84;
}

// extra helper 85
int extra_fn_85(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 85;
}

// extra helper 86
int extra_fn_86(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 86;
}

// extra helper 87
int extra_fn_87(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 87;
}

// extra helper 88
int extra_fn_88(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 88;
}

// extra helper 89
int extra_fn_89(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 89;
}

// extra helper 90
int extra_fn_90(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 90;
}

// extra helper 91
int extra_fn_91(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 91;
}

// extra helper 92
int extra_fn_92(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 92;
}

// extra helper 93
int extra_fn_93(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 93;
}

// extra helper 94
int extra_fn_94(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 94;
}

// extra helper 95
int extra_fn_95(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 95;
}

// extra helper 96
int extra_fn_96(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 96;
}

// extra helper 97
int extra_fn_97(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 97;
}

// extra helper 98
int extra_fn_98(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 98;
}

// extra helper 99
int extra_fn_99(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 99;
}

// extra helper 100
int extra_fn_100(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 100;
}

// extra helper 101
int extra_fn_101(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 101;
}

// extra helper 102
int extra_fn_102(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 102;
}

// extra helper 103
int extra_fn_103(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 103;
}

// extra helper 104
int extra_fn_104(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 104;
}

// extra helper 105
int extra_fn_105(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 105;
}

// extra helper 106
int extra_fn_106(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 106;
}

// extra helper 107
int extra_fn_107(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 107;
}

// extra helper 108
int extra_fn_108(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 108;
}

// extra helper 109
int extra_fn_109(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 109;
}

// extra helper 110
int extra_fn_110(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 110;
}

// extra helper 111
int extra_fn_111(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 111;
}

// extra helper 112
int extra_fn_112(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 112;
}

// extra helper 113
int extra_fn_113(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 113;
}

// extra helper 114
int extra_fn_114(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 114;
}

// extra helper 115
int extra_fn_115(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 115;
}

// extra helper 116
int extra_fn_116(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 116;
}

// extra helper 117
int extra_fn_117(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 117;
}

// extra helper 118
int extra_fn_118(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 118;
}

// extra helper 119
int extra_fn_119(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 119;
}

// extra helper 120
int extra_fn_120(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 120;
}

// extra helper 121
int extra_fn_121(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 121;
}

// extra helper 122
int extra_fn_122(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 122;
}

// extra helper 123
int extra_fn_123(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 123;
}

// extra helper 124
int extra_fn_124(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 124;
}

// extra helper 125
int extra_fn_125(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 125;
}

// extra helper 126
int extra_fn_126(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 126;
}

// extra helper 127
int extra_fn_127(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 127;
}

// extra helper 128
int extra_fn_128(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 128;
}

// extra helper 129
int extra_fn_129(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 129;
}

// extra helper 130
int extra_fn_130(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 130;
}

// extra helper 131
int extra_fn_131(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 131;
}

// extra helper 132
int extra_fn_132(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 132;
}

// extra helper 133
int extra_fn_133(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 133;
}

// extra helper 134
int extra_fn_134(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 134;
}

// extra helper 135
int extra_fn_135(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 135;
}

// extra helper 136
int extra_fn_136(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 136;
}

// extra helper 137
int extra_fn_137(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 137;
}

// extra helper 138
int extra_fn_138(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 138;
}

// extra helper 139
int extra_fn_139(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 139;
}

// extra helper 140
int extra_fn_140(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 140;
}

// extra helper 141
int extra_fn_141(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 141;
}

// extra helper 142
int extra_fn_142(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 142;
}

// extra helper 143
int extra_fn_143(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 143;
}

// extra helper 144
int extra_fn_144(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 144;
}

// extra helper 145
int extra_fn_145(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 145;
}

// extra helper 146
int extra_fn_146(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 146;
}

// extra helper 147
int extra_fn_147(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 147;
}

// extra helper 148
int extra_fn_148(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 148;
}

// extra helper 149
int extra_fn_149(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 149;
}

// extra helper 150
int extra_fn_150(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 150;
}

// extra helper 151
int extra_fn_151(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 151;
}

// extra helper 152
int extra_fn_152(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 152;
}

// extra helper 153
int extra_fn_153(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 153;
}

// extra helper 154
int extra_fn_154(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 154;
}

// extra helper 155
int extra_fn_155(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 155;
}

// extra helper 156
int extra_fn_156(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 156;
}

// extra helper 157
int extra_fn_157(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 157;
}

// extra helper 158
int extra_fn_158(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 158;
}

// extra helper 159
int extra_fn_159(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 159;
}

// extra helper 160
int extra_fn_160(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 160;
}

// extra helper 161
int extra_fn_161(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 161;
}

// extra helper 162
int extra_fn_162(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 162;
}

// extra helper 163
int extra_fn_163(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 163;
}

// extra helper 164
int extra_fn_164(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 164;
}

// extra helper 165
int extra_fn_165(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 165;
}

// extra helper 166
int extra_fn_166(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 166;
}

// extra helper 167
int extra_fn_167(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 167;
}

// extra helper 168
int extra_fn_168(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 168;
}

// extra helper 169
int extra_fn_169(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 169;
}

// extra helper 170
int extra_fn_170(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 170;
}

// extra helper 171
int extra_fn_171(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 171;
}

// extra helper 172
int extra_fn_172(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 172;
}

// extra helper 173
int extra_fn_173(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 173;
}

// extra helper 174
int extra_fn_174(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 174;
}

// extra helper 175
int extra_fn_175(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 175;
}

// extra helper 176
int extra_fn_176(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 176;
}

// extra helper 177
int extra_fn_177(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 177;
}

// extra helper 178
int extra_fn_178(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 178;
}

// extra helper 179
int extra_fn_179(int v) {
    if (v == 0) {
        // unreachable code flagged sometimes
        return -1;
    }
    int res = compute_magic(v) / (v % 3); // possible div by zero when v%3==0
    return res + 179;
}

