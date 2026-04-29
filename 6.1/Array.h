#pragma once
#include <iostream>
using namespace std;

class Array
{
public:
    typedef unsigned int UINT;
    typedef double value_type;
    typedef double* iterator;
    typedef const double* const_iterator;
    typedef double& reference;
    typedef const double& const_reference;
    typedef size_t size_type;

private:
    static const size_type minsize = 10;
    size_type Size;
    size_type Count;
    size_type First;
    value_type* elems;

public:
    Array(const size_type& n = minsize);
    Array(const Array&);
    ~Array();

    Array& operator=(const Array&);

    iterator begin() { return elems; }
    const_iterator begin() const { return elems; }
    iterator end() { return elems + Count; }
    const_iterator end() const { return elems + Count; }

    size_type size() const;
    bool empty() const;
    size_type capacity() const;
    void resize(size_type newsize);

    reference operator[](size_type);
    const_reference operator[](size_type) const;

    void push_back(const value_type& v);
    void clear() { Count = 0; }
    void swap(Array& other);

    friend ostream& operator <<(ostream& out, const Array& a);

    reference front() { return elems[0]; }
    const_reference front() const { return elems[0]; }

    reference back() { return elems[size() - 1]; }
    const_reference back() const { return elems[size() - 1]; }

    void pop_back();
    void assign(const value_type& v);
};