/**
 * @file PathHelper.hpp
 * @brief OS-independent path concatenation and directory resolution helpers.
 */

#ifndef PATH_HELPER_HPP
#define PATH_HELPER_HPP

#include <string>
#include <cstdlib>

using namespace std;

/**
 * @brief Combines a directory path and a file name into a full path.
 * @param dir The directory path.
 * @param file The file name.
 * @return The combined full path.
 */
inline string combinePath(const string& dir, const string& file) {
    if (dir.empty()) {
        return file;
    }
    char lastChar = dir.back();
    if (lastChar == '/' || lastChar == '\\') {
        return dir + file;
    }
#ifdef _WIN32
    return dir + "\\" + file;
#else
    return dir + "/" + file;
#endif
}

/**
 * @brief Resolves the output directory path from the environment variable.
 * @param envVarName The name of the environment variable (default: "OUT_DIR").
 * @return The directory path string. Falls back to "." if unset.
 */
inline string getOutputDir(const string& envVarName = "OUT_DIR") {
    const char* envVal = getenv(envVarName.c_str());
    if (envVal == nullptr) {
        return ".";
    }
    return string(envVal);
}

#endif // PATH_HELPER_HPP
