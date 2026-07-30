/**
 * @file StandardInput.cpp
 * @brief Implementation of StandardInput with infinite loop safety.
 */

#include "StandardInput.hpp"
#include <iostream>

#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif

using namespace std;

string StandardInput::readNextLine() {
    string line;
    if (!getline(cin, line)) {
        if (cin.eof()) {
            cin.clear(); // Clear EOF flag to allow future reads if stream updates
#ifdef _WIN32
            Sleep(100); // Sleep 100ms on Windows
#else
            usleep(100000); // Sleep 100ms on POSIX
#endif
        }
        return ""; // Return empty string
    }
    return line;
}
