/**
 * @file main.cpp
 * @brief Entry point for the CLI Text Processing application.
 */

#include <iostream>
#include <memory>
#include <string>
#include "core/App.hpp"
#include "core/PathHelper.hpp"
#include "io/StandardInput.hpp"
#include "io/StandardOutput.hpp"

using namespace std;

int main(int argc, char* argv[]) {
    // Determine the environment variable name (default is "OUT_DIR")
    string envVar = "OUT_DIR";
    if (argc > 1) {
        envVar = argv[1];
    }

    // Resolve the output directory from the environment variable
    string outputDir = getOutputDir(envVar);

    // Initialize shared I/O sources
    auto input = make_shared<StandardInput>();
    auto output = make_shared<StandardOutput>();

    // Instantiate and run the App
    App app(input, output, outputDir);
    app.run();

    return 0;
}
