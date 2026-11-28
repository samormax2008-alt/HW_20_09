#pragma once

class String
{
private:
    char* str;

public:
    String(const char* text = "");
    String(const String& other);
    ~String();

    String& operator=(const String& other);

    const char* getString() const;
};
