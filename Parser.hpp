/*
** EPITECH PROJECT, 2023
** PARSER
** File description:
** PARSER
*/

#ifndef PARSER_HPP_
#define PARSER_HPP_

#include "Factory.hpp"
#include "Instructions.hpp"
#include "error_handling.hpp"
#include <string>
#include <sstream>

class Parser : public Instructions {
    public:
        Parser(Factory *facto, error_handling *error);
        int parse(std::string str, int nbLine, error_handling *error);
        std::string remove_spaces_and_tabs(std::string str);
};

#endif