#include "../include/header.hpp"

static size_t stringlen(const char* s)
{
    size_t len = 0;
    while (s[len] != '\0') ++len;
    return len;
}

char* ConcatinateStrings(const char* a, const char* b)
{
    if (!a || !b) return nullptr;
    const size_t la = stringlen(a);
    const size_t lb = stringlen(b);
    char* result = new char[la + lb + 1];
    memcpy(result, a, la);
    memcpy(result + la, b, lb);
    result[la + lb] = '\0';
    return result;
}