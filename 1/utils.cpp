#include "utils.h"

int Plus(int a, int b) {return a + b;}

void Swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void Rotate(int a[], int n, bool clockwise ) {
    if (!clockwise) {
        int x = a[0];
        for (int i = 1; i < n; i++)
            a[i - 1] = a[i];
        a[n - 1] = x;
    } else {
        int x = a[n - 1];
        for (int i = n - 1; i > 0; i--)
            a[i] = a[i - 1];
        a[0] = x;
    }
}

void String_Copy(char* d, char* s)
{
    while (*s != '\0') {
        *d = *s;
        d++;
        s++;
    }
    *d = '\0';
}
int Len(const char *s) {
    int count = 0;
    while (*s != '\0') {
        count++;
        s++;
    }
    return count;
}
int Compare(const char *s, const char *t) {
    while (*s != '\0' && *t != '\0') {
        if (*s != *t)
            return *s - *t;
        s++;
        t++;
    }
    return *s - *t;

}


