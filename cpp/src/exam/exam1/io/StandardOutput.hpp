/**
 * @file StandardOutput.hpp
 * @brief Standard console output implementation.
 */

#ifndef STANDARD_OUTPUT_HPP
#define STANDARD_OUTPUT_HPP

#include "../interfaces/IOutputWriter.hpp"

using namespace std;

class StandardOutput : public IOutputWriter {
public:
    /**
     * @brief Writes a message to the console (cout).
     * @param message The message to print.
     */
    void write(const string& message) override;
};

#endif // STANDARD_OUTPUT_HPP
