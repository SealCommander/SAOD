#include "stdafx.h"
#include "SuffixTree.h"

int SuffixTree::N = 0;
const char* SuffixTree::pszData = 0;
STNode* SuffixTree::root = 0;

// Проверка наличия подстроки s в тексте
bool SuffixTree::Contains(const char* s) {
    if (!s || *s == '\0') return true;

    STNode* curr = root;
    const char* p = s;

    while (*p) {
        unsigned char c = (unsigned char)*p;
        if (!curr || c >= AlphaBetSize) return false;

        STLink* link = curr->GetLink(c);
        if (!link) return false;

        int match = link->PrefixLen(p);
        if (match == 0) return false;

        p += match;
        if (!*p) return true;     // образец полностью совпал

        curr = link->GetNode();
        if (!curr) return false;  // уперлись в лист, но образец не закончился
    }
    return true;
}

// Поиск первого вхождения шаблона t (возвращает индекс или -1)
int SuffixTree::FindPattern(const char* t) {
    if (!t || *t == '\0') return 0;

    STNode* curr = root;
    const char* p = t;

    while (*p) {
        unsigned char c = (unsigned char)*p;
        if (!curr || c >= AlphaBetSize) return -1;

        STLink* link = curr->GetLink(c);
        if (!link) return -1;

        int match = link->PrefixLen(p);
        if (match == 0) return -1;

        p += match;
        if (!*p) {
            // Шаблон найден — извлекаем индекс из поддерева
            STreeNode* target = link->GetTarget();

            if (!target->IsNode()) {
                return *(int*)target; // сразу лист
            }

            // Спускаемся по первому доступному ребру до листа
            curr = &target->Node;
            while (true) {
                STLink* nextLink = nullptr;
                for (int i = 0; i < AlphaBetSize; ++i) {
                    nextLink = curr->GetLink(i);
                    if (nextLink) break;
                }
                if (!nextLink) return -1;

                target = nextLink->GetTarget();
                if (!target->IsNode()) return *(int*)target;
                curr = &target->Node;
            }
        }

        curr = link->GetNode();
        if (!curr) return -1;
    }
    return -1;
}