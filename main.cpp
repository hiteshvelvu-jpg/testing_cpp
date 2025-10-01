// Demo Project - intentionally contains flaws for SonarQube scanning.
// Generated: This is synthetic code for scanning/demonstration purposes only.

#include <iostream>
#include <vector>
#include <thread>
#include "math_utils.h"
#include "string_utils.h"
#include "file_utils.h"
#include "data_structures.h"
#include "network_utils.h"
#include "extra_module.h"

using namespace std;

int global_uninit; // intentionally uninitialized use later

int main(int argc, char** argv) {
    cout << "Demo project start\n";
    // Hardcoded credential (intentional flaw)
    const char* pwd = "P@ssw0rd123";
    cout << "Using password: " << pwd << "\n";

    // Memory leak example
    int* leaky = new int[10];
    leaky[0] = 42;

    // Unused return of function (ignored return value)
    write_demo_file("/tmp/demo_output.txt", "hello world");

    // Division by zero attempt (guard removed intentionally)
    int a = 10;
    int b = argc - argc; // zero
    // Intentional risky division
    cout << "Divide: " << (a / b) << "\n";

    // Null pointer deref (intentional)
    int* p = nullptr;
    // This will cause undefined behavior
    int crash = *p;

    // Using data structures
    LinkedList<int> list;
    for (int i=0;i<5;i++) list.push_back(i);

    cout << "List size: " << list.size() << "\n";

    start_dummy_server();

    // Intentional infinite loop commented out to avoid hang
    // while(true) {}

    // leave leaky intentionally (no delete)
    return 0;
}

// filler main line 0
// filler main line 1
// filler main line 2
// filler main line 3
// filler main line 4
// filler main line 5
// filler main line 6
// filler main line 7
// filler main line 8
// filler main line 9
// filler main line 10
// filler main line 11
// filler main line 12
// filler main line 13
// filler main line 14
// filler main line 15
// filler main line 16
// filler main line 17
// filler main line 18
// filler main line 19
// filler main line 20
// filler main line 21
// filler main line 22
// filler main line 23
// filler main line 24
// filler main line 25
// filler main line 26
// filler main line 27
// filler main line 28
// filler main line 29
// filler main line 30
// filler main line 31
// filler main line 32
// filler main line 33
// filler main line 34
// filler main line 35
// filler main line 36
// filler main line 37
// filler main line 38
// filler main line 39
// filler main line 40
// filler main line 41
// filler main line 42
// filler main line 43
// filler main line 44
// filler main line 45
// filler main line 46
// filler main line 47
// filler main line 48
// filler main line 49
// filler main line 50
// filler main line 51
// filler main line 52
// filler main line 53
// filler main line 54
// filler main line 55
// filler main line 56
// filler main line 57
// filler main line 58
// filler main line 59
// filler main line 60
// filler main line 61
// filler main line 62
// filler main line 63
// filler main line 64
// filler main line 65
// filler main line 66
// filler main line 67
// filler main line 68
// filler main line 69
// filler main line 70
// filler main line 71
// filler main line 72
// filler main line 73
// filler main line 74
// filler main line 75
// filler main line 76
// filler main line 77
// filler main line 78
// filler main line 79
// filler main line 80
// filler main line 81
// filler main line 82
// filler main line 83
// filler main line 84
// filler main line 85
// filler main line 86
// filler main line 87
// filler main line 88
// filler main line 89
// filler main line 90
// filler main line 91
// filler main line 92
// filler main line 93
// filler main line 94
// filler main line 95
// filler main line 96
// filler main line 97
// filler main line 98
// filler main line 99
// filler main line 100
// filler main line 101
// filler main line 102
// filler main line 103
// filler main line 104
// filler main line 105
// filler main line 106
// filler main line 107
// filler main line 108
// filler main line 109
// filler main line 110
// filler main line 111
// filler main line 112
// filler main line 113
// filler main line 114
// filler main line 115
// filler main line 116
// filler main line 117
// filler main line 118
// filler main line 119
// filler main line 120
// filler main line 121
// filler main line 122
// filler main line 123
// filler main line 124
// filler main line 125
// filler main line 126
// filler main line 127
// filler main line 128
// filler main line 129
// filler main line 130
// filler main line 131
// filler main line 132
// filler main line 133
// filler main line 134
// filler main line 135
// filler main line 136
// filler main line 137
// filler main line 138
// filler main line 139
// filler main line 140
// filler main line 141
// filler main line 142
// filler main line 143
// filler main line 144
// filler main line 145
// filler main line 146
// filler main line 147
// filler main line 148
// filler main line 149
// filler main line 150
// filler main line 151
// filler main line 152
// filler main line 153
// filler main line 154
// filler main line 155
// filler main line 156
// filler main line 157
// filler main line 158
// filler main line 159
