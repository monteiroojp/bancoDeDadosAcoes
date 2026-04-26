#include "Provento.h"

Provento::Provento(){
    data = acao = "";
    valor = 0;
}

Provento::Provento(std::string data, std::string acao, int valor){
    this->data = data;
    this->acao = acao;
    this->valor = valor;
}

Provento::~Provento() {}

std::string Provento::getData() const{
    return data;
}

std::string Provento::getAcao() const{
    return acao;
}

int Provento::getValor() const{
    return valor;
}