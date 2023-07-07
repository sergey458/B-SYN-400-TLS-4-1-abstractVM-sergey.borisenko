/*
** EPITECH PROJECT, 2023
** PARSER
** File description:
** PARSER
*/

#ifndef PARSER_HPP_
#define PARSER_HPP_

#include "Factory.hpp"
#include <string>
#include <sstream>

class Parser {
    private:
        std::string determine_number(std::string word);
        int determine_type_and_number(std::string word);
        Factory *_facto;
    public:
        Parser(Factory *facto);
        int parse(std::string str);
        std::vector<IOperand*> arithmetics;
};

#endif