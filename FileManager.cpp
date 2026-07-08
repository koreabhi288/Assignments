#include "FileManager.h"
#include <fstream>
#include <iostream>

bool FileManager::writeLines(const std::string& filePath, const std::vector<std::string>& lines) {
    std::ofstream outFile(filePath);
    if (!outFile.is_open()) {
        std::cerr << "Error: could not open file for writing: " << filePath << std::endl;
        return false;
    }

    for (const auto& line : lines) {
        outFile << line << "\n";
    }

    outFile.close();
    return true;
}

std::vector<std::string> FileManager::readLines(const std::string& filePath) {
    std::vector<std::string> lines;
    std::ifstream inFile(filePath);

    if (!inFile.is_open()) {
        std::cerr << "Error: could not open file for reading: " << filePath << std::endl;
        return lines;
    }

    std::string line;
    while (std::getline(inFile, line)) {
        lines.push_back(line);
    }

    inFile.close();
    return lines;
}
