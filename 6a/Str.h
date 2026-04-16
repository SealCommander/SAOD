#ifndef SAOD_STR_H
#define SAOD_STR_H
#include "_str.h"

class Str
{
private:
    _str* m_pStr;

    void detach()
    {
        if (m_pStr && m_pStr->m_nRefCount > 1) {
            _str* pNewStr = new _str(m_pStr->m_pszText);
            m_pStr->release();
            m_pStr = pNewStr;
        }
    }

public:
    Str()
    {
        m_pStr = new _str("");
    }

    Str(const char* p)
    {
        m_pStr = new _str(p);
    }

    Str(const Str& s)
    {
        m_pStr = s.m_pStr;
        m_pStr->addRef();
    }

    ~Str()
    {
        if (m_pStr) {
            m_pStr->release();
        }
    }

    Str& operator=(const Str& s)
    {
        if (m_pStr != s.m_pStr) {
            if (m_pStr) {
                m_pStr->release();
            }
            m_pStr = s.m_pStr;
            m_pStr->addRef();
        }
        return *this;
    }

    Str& operator+=(const char* sz)
    {
        if (!sz) return *this;

        detach();

        size_t len1 = strlen(m_pStr->m_pszText);
        size_t len2 = strlen(sz);
        char* newText = new char[len1 + len2 + 1];

        strcpy_s(newText, len1 + len2 + 1, m_pStr->m_pszText);
        strcat_s(newText, len1 + len2 + 1, sz);

        delete[] m_pStr->m_pszText;
        m_pStr->m_pszText = newText;

        return *this;
    }

    Str operator+(const char* sz) const
    {
        Str result(*this);
        result += sz;
        return result;
    }

    void reverse()
    {
        detach();
        int len = strlen(m_pStr->m_pszText);
        for (int i = 0; i < len / 2; i++) {
            char tmp = m_pStr->m_pszText[i];
            m_pStr->m_pszText[i] = m_pStr->m_pszText[len - 1 - i];
            m_pStr->m_pszText[len - 1 - i] = tmp;
        }
    }

    operator const char*() const
    {
        return m_pStr->m_pszText;
    }

    int getRefCount() const
    {
        return m_pStr->m_nRefCount;
    }
};

#endif //SAOD_STR_H
