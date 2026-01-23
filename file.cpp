#include "file.hpp"

#include <fstream>
#include <sstream>
#include <stdexcept>

// Helper: check file extension
static bool hasExtension(const std::string& path, const std::string& ext) {
    if (path.length() < ext.length())
        return false;

    return path.compare(path.length() - ext.length(), ext.length(), ext) == 0;
}

std::string readFile(const std::string& path) {
    // 1. Check extension
    if (!hasExtension(path, ".xla")) {
        throw std::runtime_error(
            "Invalid file type: expected a .ml source file"
        );
    }

    // 2. Open file
    std::ifstream file(path, std::ios::in);
    if (!file.is_open()) {
        throw std::runtime_error(
            "Failed to open file: " + path
        );
    }

    // 3. Read entire file
    std::stringstream buffer;
    buffer << file.rdbuf();

    // 4. Ensure file is not empty
    if (buffer.str().empty()) {
        throw std::runtime_error(
            "Source file is empty: " + path
        );
    }

    return buffer.str();
}
