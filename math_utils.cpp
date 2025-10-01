// Demo Project - intentionally contains flaws for SonarQube scanning.
// Generated: This is synthetic code for scanning/demonstration purposes only.

#include "math_utils.h"
#include <iostream>
#include <cstring>
#include <cstdlib>

// naive add
int add(int a, int b) {
    return a + b;
}

// intentionally unsafe divide (no zero check)
double divide_safe(double a, double b) {
    return a / b;
}

int* allocate_array(int n) {
    // possible integer overflow if n large - intentional flaw
    int* arr = (int*)malloc(sizeof(int) * n);
    // missing null-check
    for (int i=0;i<n;i++) arr[i] = i;
    return arr;
}

template<typename T>
T templ_add(T a, T b) {
    return a + b;
}

// Explicit instantiations
template int templ_add<int>(int,int);
template double templ_add<double>(double,double);


// Repeated math helper 0
int math_helper_0(int x) {
    int y = x * 0;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 0;
}

// Repeated math helper 1
int math_helper_1(int x) {
    int y = x * 1;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 1;
}

// Repeated math helper 2
int math_helper_2(int x) {
    int y = x * 2;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 2;
}

// Repeated math helper 3
int math_helper_3(int x) {
    int y = x * 3;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 3;
}

// Repeated math helper 4
int math_helper_4(int x) {
    int y = x * 4;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 4;
}

// Repeated math helper 5
int math_helper_5(int x) {
    int y = x * 5;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 5;
}

// Repeated math helper 6
int math_helper_6(int x) {
    int y = x * 6;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 6;
}

// Repeated math helper 7
int math_helper_7(int x) {
    int y = x * 7;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 7;
}

// Repeated math helper 8
int math_helper_8(int x) {
    int y = x * 8;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 8;
}

// Repeated math helper 9
int math_helper_9(int x) {
    int y = x * 9;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 9;
}

// Repeated math helper 10
int math_helper_10(int x) {
    int y = x * 10;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 10;
}

// Repeated math helper 11
int math_helper_11(int x) {
    int y = x * 11;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 11;
}

// Repeated math helper 12
int math_helper_12(int x) {
    int y = x * 12;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 12;
}

// Repeated math helper 13
int math_helper_13(int x) {
    int y = x * 13;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 13;
}

// Repeated math helper 14
int math_helper_14(int x) {
    int y = x * 14;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 14;
}

// Repeated math helper 15
int math_helper_15(int x) {
    int y = x * 15;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 15;
}

// Repeated math helper 16
int math_helper_16(int x) {
    int y = x * 16;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 16;
}

// Repeated math helper 17
int math_helper_17(int x) {
    int y = x * 17;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 17;
}

// Repeated math helper 18
int math_helper_18(int x) {
    int y = x * 18;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 18;
}

// Repeated math helper 19
int math_helper_19(int x) {
    int y = x * 19;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 19;
}

// Repeated math helper 20
int math_helper_20(int x) {
    int y = x * 20;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 20;
}

// Repeated math helper 21
int math_helper_21(int x) {
    int y = x * 21;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 21;
}

// Repeated math helper 22
int math_helper_22(int x) {
    int y = x * 22;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 22;
}

// Repeated math helper 23
int math_helper_23(int x) {
    int y = x * 23;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 23;
}

// Repeated math helper 24
int math_helper_24(int x) {
    int y = x * 24;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 24;
}

// Repeated math helper 25
int math_helper_25(int x) {
    int y = x * 25;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 25;
}

// Repeated math helper 26
int math_helper_26(int x) {
    int y = x * 26;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 26;
}

// Repeated math helper 27
int math_helper_27(int x) {
    int y = x * 27;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 27;
}

// Repeated math helper 28
int math_helper_28(int x) {
    int y = x * 28;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 28;
}

// Repeated math helper 29
int math_helper_29(int x) {
    int y = x * 29;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 29;
}

// Repeated math helper 30
int math_helper_30(int x) {
    int y = x * 30;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 30;
}

// Repeated math helper 31
int math_helper_31(int x) {
    int y = x * 31;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 31;
}

// Repeated math helper 32
int math_helper_32(int x) {
    int y = x * 32;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 32;
}

// Repeated math helper 33
int math_helper_33(int x) {
    int y = x * 33;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 33;
}

// Repeated math helper 34
int math_helper_34(int x) {
    int y = x * 34;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 34;
}

// Repeated math helper 35
int math_helper_35(int x) {
    int y = x * 35;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 35;
}

// Repeated math helper 36
int math_helper_36(int x) {
    int y = x * 36;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 36;
}

// Repeated math helper 37
int math_helper_37(int x) {
    int y = x * 37;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 37;
}

// Repeated math helper 38
int math_helper_38(int x) {
    int y = x * 38;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 38;
}

// Repeated math helper 39
int math_helper_39(int x) {
    int y = x * 39;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 39;
}

// Repeated math helper 40
int math_helper_40(int x) {
    int y = x * 40;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 40;
}

// Repeated math helper 41
int math_helper_41(int x) {
    int y = x * 41;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 41;
}

// Repeated math helper 42
int math_helper_42(int x) {
    int y = x * 42;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 42;
}

// Repeated math helper 43
int math_helper_43(int x) {
    int y = x * 43;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 43;
}

// Repeated math helper 44
int math_helper_44(int x) {
    int y = x * 44;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 44;
}

// Repeated math helper 45
int math_helper_45(int x) {
    int y = x * 45;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 45;
}

// Repeated math helper 46
int math_helper_46(int x) {
    int y = x * 46;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 46;
}

// Repeated math helper 47
int math_helper_47(int x) {
    int y = x * 47;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 47;
}

// Repeated math helper 48
int math_helper_48(int x) {
    int y = x * 48;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 48;
}

// Repeated math helper 49
int math_helper_49(int x) {
    int y = x * 49;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 49;
}

// Repeated math helper 50
int math_helper_50(int x) {
    int y = x * 50;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 50;
}

// Repeated math helper 51
int math_helper_51(int x) {
    int y = x * 51;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 51;
}

// Repeated math helper 52
int math_helper_52(int x) {
    int y = x * 52;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 52;
}

// Repeated math helper 53
int math_helper_53(int x) {
    int y = x * 53;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 53;
}

// Repeated math helper 54
int math_helper_54(int x) {
    int y = x * 54;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 54;
}

// Repeated math helper 55
int math_helper_55(int x) {
    int y = x * 55;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 55;
}

// Repeated math helper 56
int math_helper_56(int x) {
    int y = x * 56;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 56;
}

// Repeated math helper 57
int math_helper_57(int x) {
    int y = x * 57;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 57;
}

// Repeated math helper 58
int math_helper_58(int x) {
    int y = x * 58;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 58;
}

// Repeated math helper 59
int math_helper_59(int x) {
    int y = x * 59;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 59;
}

// Repeated math helper 60
int math_helper_60(int x) {
    int y = x * 60;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 60;
}

// Repeated math helper 61
int math_helper_61(int x) {
    int y = x * 61;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 61;
}

// Repeated math helper 62
int math_helper_62(int x) {
    int y = x * 62;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 62;
}

// Repeated math helper 63
int math_helper_63(int x) {
    int y = x * 63;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 63;
}

// Repeated math helper 64
int math_helper_64(int x) {
    int y = x * 64;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 64;
}

// Repeated math helper 65
int math_helper_65(int x) {
    int y = x * 65;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 65;
}

// Repeated math helper 66
int math_helper_66(int x) {
    int y = x * 66;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 66;
}

// Repeated math helper 67
int math_helper_67(int x) {
    int y = x * 67;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 67;
}

// Repeated math helper 68
int math_helper_68(int x) {
    int y = x * 68;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 68;
}

// Repeated math helper 69
int math_helper_69(int x) {
    int y = x * 69;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 69;
}

// Repeated math helper 70
int math_helper_70(int x) {
    int y = x * 70;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 70;
}

// Repeated math helper 71
int math_helper_71(int x) {
    int y = x * 71;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 71;
}

// Repeated math helper 72
int math_helper_72(int x) {
    int y = x * 72;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 72;
}

// Repeated math helper 73
int math_helper_73(int x) {
    int y = x * 73;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 73;
}

// Repeated math helper 74
int math_helper_74(int x) {
    int y = x * 74;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 74;
}

// Repeated math helper 75
int math_helper_75(int x) {
    int y = x * 75;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 75;
}

// Repeated math helper 76
int math_helper_76(int x) {
    int y = x * 76;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 76;
}

// Repeated math helper 77
int math_helper_77(int x) {
    int y = x * 77;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 77;
}

// Repeated math helper 78
int math_helper_78(int x) {
    int y = x * 78;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 78;
}

// Repeated math helper 79
int math_helper_79(int x) {
    int y = x * 79;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 79;
}

// Repeated math helper 80
int math_helper_80(int x) {
    int y = x * 80;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 80;
}

// Repeated math helper 81
int math_helper_81(int x) {
    int y = x * 81;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 81;
}

// Repeated math helper 82
int math_helper_82(int x) {
    int y = x * 82;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 82;
}

// Repeated math helper 83
int math_helper_83(int x) {
    int y = x * 83;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 83;
}

// Repeated math helper 84
int math_helper_84(int x) {
    int y = x * 84;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 84;
}

// Repeated math helper 85
int math_helper_85(int x) {
    int y = x * 85;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 85;
}

// Repeated math helper 86
int math_helper_86(int x) {
    int y = x * 86;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 86;
}

// Repeated math helper 87
int math_helper_87(int x) {
    int y = x * 87;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 87;
}

// Repeated math helper 88
int math_helper_88(int x) {
    int y = x * 88;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 88;
}

// Repeated math helper 89
int math_helper_89(int x) {
    int y = x * 89;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 89;
}

// Repeated math helper 90
int math_helper_90(int x) {
    int y = x * 90;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 90;
}

// Repeated math helper 91
int math_helper_91(int x) {
    int y = x * 91;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 91;
}

// Repeated math helper 92
int math_helper_92(int x) {
    int y = x * 92;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 92;
}

// Repeated math helper 93
int math_helper_93(int x) {
    int y = x * 93;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 93;
}

// Repeated math helper 94
int math_helper_94(int x) {
    int y = x * 94;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 94;
}

// Repeated math helper 95
int math_helper_95(int x) {
    int y = x * 95;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 95;
}

// Repeated math helper 96
int math_helper_96(int x) {
    int y = x * 96;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 96;
}

// Repeated math helper 97
int math_helper_97(int x) {
    int y = x * 97;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 97;
}

// Repeated math helper 98
int math_helper_98(int x) {
    int y = x * 98;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 98;
}

// Repeated math helper 99
int math_helper_99(int x) {
    int y = x * 99;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 99;
}

// Repeated math helper 100
int math_helper_100(int x) {
    int y = x * 100;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 100;
}

// Repeated math helper 101
int math_helper_101(int x) {
    int y = x * 101;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 101;
}

// Repeated math helper 102
int math_helper_102(int x) {
    int y = x * 102;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 102;
}

// Repeated math helper 103
int math_helper_103(int x) {
    int y = x * 103;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 103;
}

// Repeated math helper 104
int math_helper_104(int x) {
    int y = x * 104;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 104;
}

// Repeated math helper 105
int math_helper_105(int x) {
    int y = x * 105;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 105;
}

// Repeated math helper 106
int math_helper_106(int x) {
    int y = x * 106;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 106;
}

// Repeated math helper 107
int math_helper_107(int x) {
    int y = x * 107;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 107;
}

// Repeated math helper 108
int math_helper_108(int x) {
    int y = x * 108;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 108;
}

// Repeated math helper 109
int math_helper_109(int x) {
    int y = x * 109;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 109;
}

// Repeated math helper 110
int math_helper_110(int x) {
    int y = x * 110;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 110;
}

// Repeated math helper 111
int math_helper_111(int x) {
    int y = x * 111;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 111;
}

// Repeated math helper 112
int math_helper_112(int x) {
    int y = x * 112;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 112;
}

// Repeated math helper 113
int math_helper_113(int x) {
    int y = x * 113;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 113;
}

// Repeated math helper 114
int math_helper_114(int x) {
    int y = x * 114;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 114;
}

// Repeated math helper 115
int math_helper_115(int x) {
    int y = x * 115;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 115;
}

// Repeated math helper 116
int math_helper_116(int x) {
    int y = x * 116;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 116;
}

// Repeated math helper 117
int math_helper_117(int x) {
    int y = x * 117;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 117;
}

// Repeated math helper 118
int math_helper_118(int x) {
    int y = x * 118;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 118;
}

// Repeated math helper 119
int math_helper_119(int x) {
    int y = x * 119;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 119;
}

// Repeated math helper 120
int math_helper_120(int x) {
    int y = x * 120;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 120;
}

// Repeated math helper 121
int math_helper_121(int x) {
    int y = x * 121;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 121;
}

// Repeated math helper 122
int math_helper_122(int x) {
    int y = x * 122;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 122;
}

// Repeated math helper 123
int math_helper_123(int x) {
    int y = x * 123;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 123;
}

// Repeated math helper 124
int math_helper_124(int x) {
    int y = x * 124;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 124;
}

// Repeated math helper 125
int math_helper_125(int x) {
    int y = x * 125;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 125;
}

// Repeated math helper 126
int math_helper_126(int x) {
    int y = x * 126;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 126;
}

// Repeated math helper 127
int math_helper_127(int x) {
    int y = x * 127;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 127;
}

// Repeated math helper 128
int math_helper_128(int x) {
    int y = x * 128;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 128;
}

// Repeated math helper 129
int math_helper_129(int x) {
    int y = x * 129;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 129;
}

// Repeated math helper 130
int math_helper_130(int x) {
    int y = x * 130;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 130;
}

// Repeated math helper 131
int math_helper_131(int x) {
    int y = x * 131;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 131;
}

// Repeated math helper 132
int math_helper_132(int x) {
    int y = x * 132;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 132;
}

// Repeated math helper 133
int math_helper_133(int x) {
    int y = x * 133;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 133;
}

// Repeated math helper 134
int math_helper_134(int x) {
    int y = x * 134;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 134;
}

// Repeated math helper 135
int math_helper_135(int x) {
    int y = x * 135;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 135;
}

// Repeated math helper 136
int math_helper_136(int x) {
    int y = x * 136;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 136;
}

// Repeated math helper 137
int math_helper_137(int x) {
    int y = x * 137;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 137;
}

// Repeated math helper 138
int math_helper_138(int x) {
    int y = x * 138;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 138;
}

// Repeated math helper 139
int math_helper_139(int x) {
    int y = x * 139;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 139;
}

// Repeated math helper 140
int math_helper_140(int x) {
    int y = x * 140;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 140;
}

// Repeated math helper 141
int math_helper_141(int x) {
    int y = x * 141;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 141;
}

// Repeated math helper 142
int math_helper_142(int x) {
    int y = x * 142;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 142;
}

// Repeated math helper 143
int math_helper_143(int x) {
    int y = x * 143;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 143;
}

// Repeated math helper 144
int math_helper_144(int x) {
    int y = x * 144;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 144;
}

// Repeated math helper 145
int math_helper_145(int x) {
    int y = x * 145;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 145;
}

// Repeated math helper 146
int math_helper_146(int x) {
    int y = x * 146;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 146;
}

// Repeated math helper 147
int math_helper_147(int x) {
    int y = x * 147;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 147;
}

// Repeated math helper 148
int math_helper_148(int x) {
    int y = x * 148;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 148;
}

// Repeated math helper 149
int math_helper_149(int x) {
    int y = x * 149;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 149;
}

// Repeated math helper 150
int math_helper_150(int x) {
    int y = x * 150;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 150;
}

// Repeated math helper 151
int math_helper_151(int x) {
    int y = x * 151;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 151;
}

// Repeated math helper 152
int math_helper_152(int x) {
    int y = x * 152;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 152;
}

// Repeated math helper 153
int math_helper_153(int x) {
    int y = x * 153;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 153;
}

// Repeated math helper 154
int math_helper_154(int x) {
    int y = x * 154;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 154;
}

// Repeated math helper 155
int math_helper_155(int x) {
    int y = x * 155;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 155;
}

// Repeated math helper 156
int math_helper_156(int x) {
    int y = x * 156;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 156;
}

// Repeated math helper 157
int math_helper_157(int x) {
    int y = x * 157;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 157;
}

// Repeated math helper 158
int math_helper_158(int x) {
    int y = x * 158;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 158;
}

// Repeated math helper 159
int math_helper_159(int x) {
    int y = x * 159;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 159;
}

// Repeated math helper 160
int math_helper_160(int x) {
    int y = x * 160;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 160;
}

// Repeated math helper 161
int math_helper_161(int x) {
    int y = x * 161;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 161;
}

// Repeated math helper 162
int math_helper_162(int x) {
    int y = x * 162;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 162;
}

// Repeated math helper 163
int math_helper_163(int x) {
    int y = x * 163;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 163;
}

// Repeated math helper 164
int math_helper_164(int x) {
    int y = x * 164;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 164;
}

// Repeated math helper 165
int math_helper_165(int x) {
    int y = x * 165;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 165;
}

// Repeated math helper 166
int math_helper_166(int x) {
    int y = x * 166;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 166;
}

// Repeated math helper 167
int math_helper_167(int x) {
    int y = x * 167;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 167;
}

// Repeated math helper 168
int math_helper_168(int x) {
    int y = x * 168;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 168;
}

// Repeated math helper 169
int math_helper_169(int x) {
    int y = x * 169;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 169;
}

// Repeated math helper 170
int math_helper_170(int x) {
    int y = x * 170;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 170;
}

// Repeated math helper 171
int math_helper_171(int x) {
    int y = x * 171;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 171;
}

// Repeated math helper 172
int math_helper_172(int x) {
    int y = x * 172;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 172;
}

// Repeated math helper 173
int math_helper_173(int x) {
    int y = x * 173;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 173;
}

// Repeated math helper 174
int math_helper_174(int x) {
    int y = x * 174;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 174;
}

// Repeated math helper 175
int math_helper_175(int x) {
    int y = x * 175;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 175;
}

// Repeated math helper 176
int math_helper_176(int x) {
    int y = x * 176;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 176;
}

// Repeated math helper 177
int math_helper_177(int x) {
    int y = x * 177;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 177;
}

// Repeated math helper 178
int math_helper_178(int x) {
    int y = x * 178;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 178;
}

// Repeated math helper 179
int math_helper_179(int x) {
    int y = x * 179;
    if (x == 13) { // magic number
        // unused variable (flaw)
        int z;
    }
    return y + 179;
}

