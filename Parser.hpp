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
#include <string>
#include <sstream>

class Parser : public Instructions {
    public:
        Parser(Factory *facto);
        int parse(std::string str);
        void print_result(void);
};

#endif