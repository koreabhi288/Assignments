#ifndef FILE_MANAGER_H
#define FILE_MANAGER_H

#include <string>
#include <vector>

// Handles saving shape info to a file and reading it back.
class FileManager {
public:
    // Writes each line to the given file (overwrites existing content).
    static bool writeLines(const std::string& filePath, const std::vector<std::string>& lines);

    // Reads all lines from the given file. Returns empty vector if file can't be opened.
    static std::vector<std::string> readLines(const std::string& filePath);
};

#endif // FILE_MANAGER_H
