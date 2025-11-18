#include "../include/header.hpp"

static size_t stringlen(const char* s)
{
    size_t len = 0;
    while (s[len] != '\0') ++len;
    return len;
}

char* CopyString(const char* str)
{
    if (!str) return nullptr;
    const size_t len = stringlen(str);
    char* result = new char[len + 1];
    memcpy(result, str, len+1);
    return result;
}
