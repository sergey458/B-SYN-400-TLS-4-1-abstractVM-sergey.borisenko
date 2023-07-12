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
    if (errorT == instructionImpossible)
        std::cout << "Can't execute following instruction in this context at line " << nbLine << " '" << line << "'" << std::endl;
    if (errorT == notNumber)
        std::cout << "This instruction need a number at line " << nbLine << " '" << line << "'" << std::endl;
    if (errorT == assertIsInvalid)
        std::cout << "The last operand don't correspond to the assert parameter at line " << nbLine << " '" << line << "'" << std::endl;
    if (errorT == nothingInRegister)
        std::cout << "Can't execute 'load' without before 'store' at line" << nbLine << " '" << line << "'" << std::endl;
    if (errorT == noExit)
        std::cout << "There is no 'exit' instruction" << std::endl;
    if (errorT == isNotInt32)
        std::cout << "The last operand isn't a 8-bit integer at line " << nbLine << " '" << line << "'" << std::endl;
    if (errorT == overflowUnderflow)
        std::cout << "Value too big to be used in program at line " << nbLine << " '" << line << "'" << std::endl;
    if (errorT == emptyRegister)
        std::cout << "The register is empty, can't load at line " << nbLine << " '" << line << "'" << std::endl;
    if (errorT == registerNot0to15)
        std::cout << "The register must be between 0 and 15 at line " << nbLine << " '" << line << "'" << std::endl;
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

int error_handling::check_overflow_underflow(std::string operand, int nbLine, std::string number, eOperandType type)
{
    double dbl = 0;

    if (type == _Int8) {
        if (number.length() > 4)
            return 84;
        dbl = atoi(number.c_str());
        if (dbl > 127 || dbl < -128)
            return 84;
    }
    if (type == _Int16) {
        if (number.length() > 6)
            return 84;
        dbl = atoi(number.c_str());
        if (dbl > 32767 || dbl < -32768)
            return 84;
    }
    if (type == _Int32) {
        if (number.length() > 11)
            return 84;
        dbl = std::stod(number.c_str());
        if (dbl > 2147483647 || dbl < -2147483648)
            return 84;
    }
    if (type == _Float) {
        if (number.length() > 36)
            return 84;
    }
    if (type == _Double) {
        if (number.length() > 36)
            return 84;
    }
    return 0;
}
