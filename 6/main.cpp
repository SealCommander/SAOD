
#include "STNode.h"
#include "SuffixTree.h"

#include <cstring>
#include <iostream>

using namespace std;
int main()
{
  // 1. Построение дерева (как в оригинале)
  char s[] = "atrfq12q3fqwertdf_";
  s[strlen(s) - 1] = char(AlphaBetSize - 1);
  SuffixTree::Init(s);

  cout << SuffixTree::GetSize() << ' ' << SuffixTree::GetData() << endl << endl;
  IterateTree(SuffixTree::GetRoot());

  // 2. Простые тесты
  cout << "\n=== ТЕСТЫ ===" << endl;

  // Contains
  cout << "Contains(\"qwe\"): " << (SuffixTree::Contains("qwe") ? "YES" : "NO") << endl;
  cout << "Contains(\"xyz\"): " << (SuffixTree::Contains("xyz") ? "YES" : "NO") << endl;

  // FindPattern
  cout << "FindPattern(\"qwe\"): " << SuffixTree::FindPattern("qwe") << endl;
  cout << "FindPattern(\"xyz\"): " << SuffixTree::FindPattern("xyz") << endl;
  cout << "FindPattern(\"f\"): "   << SuffixTree::FindPattern("f")   << endl;

  cout << endl;
  return 0;
}