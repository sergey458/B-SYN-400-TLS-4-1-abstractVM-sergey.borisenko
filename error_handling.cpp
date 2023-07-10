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

int error_handling::print_error_message(errorType errorT, int nbLine, std::string line)
{
    if (errorT == divisionByZero)
        std::cout << "Division or modulo by zero is impossible at line " << nbLine << " '" << line << "'" << std::endl;
    if (errorT == unknownInstruction)
        std::cout << "Unknown instruction used at line " << nbLine << " '" << line << "'" << std::endl;
    if (errorT == invalidInstruction)
        std::cout << "Incorrect using of an Instruction at line " << nbLine << " '" << line << "'" << std::endl;
    return 84;
}

int error_handling::check_if_IOperand_equal_zero(IOperand *operand, int nbLine, std::string line)
{
    if (operand->getType() == _Int8 && atoi(operand->toString().c_str()) == 0)
        return print_error_message(divisionByZero, nbLine, line);
    if (operand->getType() == _Int16 && atoi(operand->toString().c_str()) == 0)
        return print_error_message(divisionByZero, nbLine, line);
    if (operand->getType() == _Int32 && atoi(operand->toString().c_str()) == 0)
        return print_error_message(divisionByZero, nbLine, line);
    if (operand->getType() == _Float && std::stof(operand->toString().c_str()) == 0)
        return print_error_message(divisionByZero, nbLine, line);
    if (operand->getType() == _Double && std::stod(operand->toString().c_str()) == 0)
        return print_error_message(divisionByZero, nbLine, line);
    return 0;
}
