#include "String.h"
#include <cstring>

String::String(const char* text)
{
    str = new char[strlen(text) + 1];
    strcpy_s(str, strlen(text) + 1, text);
}

String::String(const String& other)
{
    str = new char[strlen(other.str) + 1];
    strcpy_s(str, strlen(other.str) + 1, other.str);
}

String::~String()
{
    delete[] str;
}

String& String::operator=(const String& other)
{
    if (this != &other)
    {
        delete[] str;

        str = new char[strlen(other.str) + 1];
        strcpy_s(str, strlen(other.str) + 1, other.str);
    }

    return *this;
}

const char* String::getString() const
{
    return str;
}
