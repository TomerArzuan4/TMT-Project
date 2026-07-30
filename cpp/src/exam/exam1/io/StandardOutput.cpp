/**
 * @file StandardOutput.cpp
 * @brief Implementation of StandardOutput.
 */

#include "StandardOutput.hpp"
#include <iostream>

using namespace std;

void StandardOutput::write(const string& message) {
    cout << message;
    cout.flush(); // Ensure output is printed immediately
}
