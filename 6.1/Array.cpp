#include "Array.h"

Array::Array(const size_type& n)
{
    First = 0;
    Count = Size = n;
    elems = new value_type[Size];
    for (UINT i = 0; i < Size; i++)
        elems[i] = 0;
}

Array::Array(const Array& t)
{
    Size = t.Size;
    Count = t.Count;
    First = t.First;
    elems = new value_type[Size];

    for (UINT i = 0; i < Size; i++)
        elems[i] = t.elems[i];
}

Array::~Array()
{
    delete[] elems;
}

Array& Array::operator=(const Array& t)
{
    if (this != &t)
    {
        delete[] elems;
        Size = t.Size;
        Count = t.Count;
        First = t.First;
        elems = new value_type[Size];

        for (UINT i = 0; i < Size; i++)
            elems[i] = t.elems[i];
    }
    return *this;
}

void Array::push_back(const value_type& v)
{
    if (Count == Size)
        resize(Size * 2);
    elems[Count++] = v;
}

Array::reference Array::operator[](size_type index)
{
    return elems[index];
}

Array::const_reference Array::operator[](size_type index) const
{
    return elems[index];
}

void Array::resize(size_type newsize)
{
    if (newsize > Size)
    {
        value_type* data = new value_type[newsize];
        for (size_type i = 0; i < Count; i++)
            data[i] = elems[i];

        delete[] elems;
        elems = data;
        Size = newsize;
    }
}

void Array::swap(Array& other)
{
    std::swap(elems, other.elems);
    std::swap(Size, other.Size);
    std::swap(Count, other.Count);
    std::swap(First, other.First);
}

Array::size_type Array::capacity() const
{
    return Size;
}

Array::size_type Array::size() const
{
    return Count;
}

bool Array::empty() const
{
    return Count == 0;
}

ostream& operator <<(ostream& out, const Array& a)
{
    for (size_t i = 0; i < a.Count; i++)
        out << a[i] << " ";
    out << endl;
    return out;
}
void Array::pop_back()
{
    if (Count > 0)
        Count--;
}

void Array::assign(const value_type& v)
{
    for (size_type i = 0; i < Count; i++)
        elems[i] = v;
}