#include "Cotacao.h"

Cotacao::Cotacao(){
    data = acao = "";
    valor = 0;
}

Cotacao::Cotacao(std::string data, std::string acao, int valor){
    this->data = data;
    this->acao = acao;
    this->valor = valor;
}

Cotacao::~Cotacao(){}

std::string Cotacao::getData() const{
    return data;
}

std::string Cotacao::getAcao() const{
    return acao;
}

int Cotacao::getValor() const{
    return valor;
}