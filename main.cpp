#include <iostream>
#include "Pessoa.h"

using namespace std;

int main() {
    Pessoa p;

    string cpf, nome, email, senha;
    int idade;
    bool status;

    cout << "Digite o CPF: ";
    cin >> cpf;

    cout << "Digite o nome: ";
    cin >> nome;

    cout << "Digite o email: ";
    cin >> email;

    cout << "Digite a senha: ";
    cin >> senha;

    cout << "Digite a idade: ";
    cin >> idade;

    cout << "Status (1 = Ativo | 0 = Inativo): ";
    cin >> status;

    p.setCpf(cpf);
    p.setNome(nome);
    p.setEmail(email);
    p.setSenha(senha);
    p.setIdade(idade);
    p.setStatus(status);

    cout << endl;
    cout << "--- DADOS DA PESSOA ---" << endl;
    cout << "CPF: " << p.getCpf() << endl;
    cout << "Nome: " << p.getNome() << endl;
    cout << "Email: " << p.getEmail() << endl;
    cout << "Senha: " << p.getSenha() << endl;
    cout << "Idade: " << p.getIdade() << endl;
    cout << "Status: " << (p.getStatus() ? "Ativo" : "Inativo") << endl;
    cout << endl;

    if (p.ehMaiorDeIdade()) {
        cout << "Pessoa é MAIOR de idade" << endl;
    } else {
        cout << "Pessoa é MENOR de idade" << endl;
    }

    return 0;
}
