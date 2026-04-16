#ifndef SAOD__STR_H
#define SAOD__STR_H
#include <cstring>

class _str
{
public:
    char* m_pszText;
    int m_nRefCount;

    _str(const char* p = "")
    {
        if (p) {
            m_pszText = new char[strlen(p) + 1];
            strcpy_s(m_pszText, strlen(p) + 1, p);
        } else {
            m_pszText = new char[1]{0};
        }
        m_nRefCount = 1;
    }

    ~_str()
    {
        delete[] m_pszText;
    }

    void addRef()
    {
        m_nRefCount++;
    }

    void release()
    {
        m_nRefCount--;
        if (m_nRefCount == 0) {
            delete this;
        }
    }
};

#endif //SAOD__STR_H
