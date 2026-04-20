#include "Pessoa.h"

Pessoa::Pessoa() {
    cpf = "";
    nome = "";
    email = "";
    senha = "";
    idade = 0;
    status = false;
}

std::string Pessoa::getCpf() { return cpf; }
std::string Pessoa::getNome() { return nome; }
std::string Pessoa::getEmail() { return email; }
std::string Pessoa::getSenha() { return senha; }
int Pessoa::getIdade() { return idade; }
bool Pessoa::getStatus() { return status; }

void Pessoa::setCpf(std::string cpf) { this->cpf = cpf; }
void Pessoa::setNome(std::string nome) { this->nome = nome; }
void Pessoa::setEmail(std::string email) { this->email = email; }
void Pessoa::setSenha(std::string senha) { this->senha = senha; }
void Pessoa::setIdade(int idade) { this->idade = idade; }
void Pessoa::setStatus(bool status) { this->status = status; }

bool Pessoa::ehMaiorDeIdade() {
    return idade >= 18;
}
