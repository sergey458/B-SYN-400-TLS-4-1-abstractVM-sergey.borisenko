/*
** EPITECH PROJECT, 2023
** ERROR HANDLING
** File description:
** ERROR HANDLING
*/

#ifndef ERROR_HANDLING_HPP_
#define ERROR_HANDLING_HPP_

#include <string>
#include <fstream>

enum errorType {
    unknownInstruction
};

class error_handling {
    public:
        error_handling();
        int check_args(int argc, char **argv);
        int print_error_message(errorType errorT);
};

#endif