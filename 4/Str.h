#ifndef SAOD_STRINGS_H
#define SAOD_STRINGS_H
#include <cstring>


class Str
{
    char* m_pszText;
public:

    Str(){m_pszText = new char[1]{0};}
    ~Str(){delete []m_pszText;}

    Str(const char *p)
    {
        if (p)
        {
            m_pszText = new char[strlen(p)+1];
            strcpy_s(m_pszText, strlen(p)+1, p);
        } else
        {
            m_pszText = new char[1]{0};
        }
    }
    Str(const Str &s)
    {
        m_pszText = new char[strlen(s.m_pszText)+1];
        strcpy_s(m_pszText, strlen(s.m_pszText)+1, s.m_pszText);
    }
    const Str& operator = (const Str &s)
{
        if(&s == this) return *this;
        delete [] m_pszText;
        m_pszText = new char [strlen(s.m_pszText) + 1];
        strcpy_s (m_pszText,
                strlen(s.m_pszText) + 1,
                s.m_pszText);
        return *this;
}
      Str& operator+=(const char* sz) {
        if (sz) {
            size_t newLen = (m_pszText ? strlen(m_pszText) : 0) + strlen(sz) + 1;
            char* newText = new char[newLen];

            if (m_pszText) {
                strcpy(newText, m_pszText);
                strcat(newText, sz);
            } else {
                strcpy(newText, sz);
            }

            delete[] m_pszText;
            m_pszText = newText;
        }
        return *this;
    }

    Str operator+(const char* sz) const {
        Str result;
        if (m_pszText || sz) {
            size_t len1 = m_pszText ? strlen(m_pszText) : 0;
            size_t len2 = sz ? strlen(sz) : 0;

            result.m_pszText = new char[len1 + len2 + 1];
            result.m_pszText[0] = '\0';

            if (m_pszText) {
                strcpy(result.m_pszText, m_pszText);
            }
            if (sz) {
                strcat(result.m_pszText, sz);
            }
        }
        return result;
    }



    operator const char* () const{return m_pszText;}
};


#endif //SAOD_STRINGS_H