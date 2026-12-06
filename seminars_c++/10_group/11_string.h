#pragma once

#include <cstddef>
#include <initializer_list>
#include <iostream>
#include <iterator>

class String {
private:
    size_t size_ = 0u;
    char* data_ = nullptr; // m_data

private:
    class string_iterator {
        char* sym_;
    public:
        using iterator_category = std::forward_iterator_tag;
        using difference_type = std::ptrdiff_t;
        using value_type = char;
        using reference = char&;
        using pointer = char*;
    public:
        string_iterator(char* sym) : sym_(sym) {}
        string_iterator(const string_iterator&) = default;
        string_iterator& operator=(const string_iterator&) = default;

        // ++it, it++
        string_iterator& operator++() { // prefix
            if (sym_) {
                ++sym_;
            }
            return *this;
        }
        string_iterator operator++(int) { // postfix
            string_iterator copy = *this;
            ++(*this);
            return copy;
        }
        
        // *it = '5';
        char& operator*() { return *sym_; }
        char* operator->() { return sym_; }

        bool operator==(const string_iterator& other) const {
            return sym_ == other.sym_;
        }
        bool operator!=(const string_iterator& other) const {
            return !(*this == other);
        }
    };

public:
    // iterator
    using iterator = string_iterator;
    using const_iterator = const_string_iterator;
    
    iterator begin() { return string_iterator{data_}; }
    iterator end() { return string_iterator{data_ + size_}; }

    const_iterator begin() const { return string_iterator{data_}; }
    const_iterator end() const { return string_iterator{data_ + size_}; }

public:
    String() = default;
    String(size_t, char);
    String(const String&);
    String(std::initializer_list<char>);

    String& operator=(const String&);
    char& operator[](size_t);
    const char& operator[](size_t) const;

    size_t Size() const;
    void Swap(String& other);

    ~String();
};


std::ostream& operator<<(std::ostream&, const String&);

