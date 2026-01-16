#pragma once
#include <cstring>

class String
{
    size_t length_;
    char* str_;

public:
    String() : String(80) {}

    String(size_t size)
        : length_{ size }
        , str_{ new char[length_ + 1] }
    {
        str_[0] = '\0';
    }

    String(const char* str)
        : String(strlen(str))
    {
        strcpy_s(str_, length_ + 1, str);
    }

 
    String(String&& other) noexcept
        : length_(other.length_)
        , str_(other.str_)
    {
        other.str_ = nullptr;
        other.length_ = 0;
    }

    String& operator=(String&& other) noexcept
    {
        if (this == &other) return *this;

        delete[] str_;

        str_ = other.str_;
        length_ = other.length_;

        other.str_ = nullptr;
        other.length_ = 0;

        return *this;
    }

    char& operator[](size_t index)
    {
        return str_[index];
    }

    const char& operator[](size_t index) const
    {
        return str_[index];
    }

    ~String()
    {
        delete[] str_;
    }

    const char* getStr() const { return str_; }
};
