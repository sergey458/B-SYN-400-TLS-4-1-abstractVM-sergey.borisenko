/*
** EPITECH PROJECT, 2023
** IS STRING NUMBER ?
** File description:
** IS STRING NUMBER ?
*/

#include <string>

bool isDigit(char c)
{
    if (c == '0')
        return true;
    if (c == '1')
        return true;
    if (c == '2')
        return true;
    if (c == '3')
        return true;
    if (c == '4')
        return true;
    if (c == '5')
        return true;
    if (c == '6')
        return true;
    if (c == '7')
        return true;
    if (c == '8')
        return true;
    if (c == '9')
        return true;
    if (c == '-')
        return true;
    if (c == '.')
        return true;
    return false;
}

bool isStringNumber(std::string str)
{
    for (int i = 0; i < str.length(); i++)
        if (isDigit(str[i]) == false)
            return false;
    return true;
}
