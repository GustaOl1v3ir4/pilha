#include "pilha.h"
#include <iostream>

using namespace std;

Pilha::Pilha(){

};

bool Pilha::Empty(){
  for(int i = 0; i<MAXSTACK; i++){
    if ((Entry+i) != NULL){
      return false;
    }
    else {
      return true;
    }
  }
}

bool Pilha::Full(){
  for(int i = 0; i<MAXSTACK; i++){
    if((Entry+i) != NULL){
      contador++;
    }
    if(contador >= MAXSTACK){
      return true;
    }
    else {
      return false;
    }
  }
  contador = 0;
}

void Pilha::Push(int num){
  if(Full()){
    cout<<"Pilha cheia!"<<endl;
    abort();
  }
  else{
    top++;
    Entry[top] = num;
  }
}

void Pilha::Pop(int &num){
  if(Empty()){
    cout<<"Pilha vazia!"<<endl;
    abort();
  }
  else {
    num = Entry[top];
    top = top - 1;
  }
}

void Pilha::Clear(){
  int num;

  while(!Empty){
    Pop(num);
  }
}

int Pilha::Size(){
  return top;
}

void Pilha::Top(int &num){
  if(Empty()){
    cout<<"Pilha vazia!"<<endl;
    abort();
  }
  else{
    Pop(num);
    Push(num);
  }
}
