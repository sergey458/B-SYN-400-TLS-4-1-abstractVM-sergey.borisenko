/*
** EPITECH PROJECT, 2023
** ERROR HANDLING
** File description:
** ERROR HANDLING
*/

#include "error_handling.hpp"
#include <iostream>

error_handling::error_handling()
{

}

int error_handling::check_args(int argc, char **argv)
{
    std::string path = "";
    std::ifstream file;

    if (argc > 2)
        return 84;
    if (argc == 2) {
        path = argv[1];
        file.open(path);
        if (!file)
            return 84;
    }
    return 0;
}

int error_handling::print_error_message(errorType errorT)
{
    return 84;
}
