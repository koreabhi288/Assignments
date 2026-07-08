#include "Shape.h"
#include "FileManager.h"
#include <iostream>
#include <vector>
#include <memory>

int main() {
    // Create a few shapes
    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<Circle>(5.0));
    shapes.push_back(std::make_unique<Rectangle>(4.0, 6.0));
    shapes.push_back(std::make_unique<Circle>(2.5));

    // Print shape info and collect it for saving
    std::vector<std::string> lines;
    for (const auto& shape : shapes) {
        std::string info = shape->toString();
        std::cout << info << std::endl;
        lines.push_back(info);
    }

    // Save results to a file
    const std::string outputFile = "shapes_output.txt";
    if (FileManager::writeLines(outputFile, lines)) {
        std::cout << "\nResults saved to " << outputFile << std::endl;
    }

    // Read back and confirm the contents
    std::cout << "\nReading back from file:" << std::endl;
    std::vector<std::string> savedLines = FileManager::readLines(outputFile);
    for (const auto& line : savedLines) {
        std::cout << line << std::endl;
    }

    return 0;
}
