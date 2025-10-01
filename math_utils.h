// Demo Project - intentionally contains flaws for SonarQube scanning.
// Generated: This is synthetic code for scanning/demonstration purposes only.

#ifndef MATH_UTILS_H
#define MATH_UTILS_H

#include <vector>

int add(int a, int b);
double divide_safe(double a, double b);
int* allocate_array(int n); // returns heap memory (caller must free)

template<typename T>
T templ_add(T a, T b);

#endif // MATH_UTILS_H
