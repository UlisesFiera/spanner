# Span

## Overview
A fixed-size integer container that stores up to `N` values and computes numeric ranges between them.

It supports two operations:
- shortest span (minimum difference between any two numbers)
- longest span (maximum difference between smallest and largest numbers)

The implementation avoids STL containers and uses manual memory management.

## Implementation
This project implements a low-level C++ class that manages a dynamically allocated integer array with a fixed capacity defined at construction time. Elements are inserted sequentially using an internal index, and exceeding the capacity triggers a runtime exception.

The design focuses on explicit memory control and raw array manipulation instead of standard library containers.

The longest span is computed in linear time by scanning the array once to find the minimum and maximum values, then returning their difference.

The shortest span is computed using a brute-force nested loop that compares every pair of values and keeps track of the smallest absolute difference. This results in quadratic time complexity O(n²).

Memory is managed manually using `new[]` and `delete[]`. The class follows the Rule of Three (constructor, destructor, copy constructor, assignment operator), but copying is incomplete because the stored values are not fully duplicated, only the memory structure is recreated.

Overall, the implementation highlights manual memory management, direct array operations, and the contrast between linear and quadratic algorithms for solving the same range problem.

## Usage
You can test it out by downloading the source code and modifying the shortest and longest values.

## WIP
Working on a more efficient method to get the shortest span and prompts to declare the ranges wanted.