/*
** EPITECH PROJECT, 2023
** READ FILE
** File description:
** READ FILE
*/

#include <string>
#include <fstream>

std::string read_file(std::string path_file)
{
    std::ifstream file;
    std::string line_file = "";
    std::string content_file = "";

    file.open(path_file);
    while (getline(file, line_file)) {
        content_file += line_file + "\n";
    }
    file.close();
    return content_file;
}
