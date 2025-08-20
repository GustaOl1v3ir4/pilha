#include <iostream>
using namespace std;
const int MAXSTACK = 100;

class Pilha{

  private:
  int top;
  int Entry[MAXSTACK+1];
  int contador;

  public:
  Pilha();
  bool Empty();
  bool Full();
  void Push(int num);
  void Pop(int &num);
  void Clear();
  int Size();
  void Top(int &num);

};