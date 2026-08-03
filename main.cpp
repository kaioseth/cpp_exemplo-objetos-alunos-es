#include <iostream>
#include "Pessoa.h"

using namespace std;

int main() {
    Pessoa pessoa;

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
    if( status < 0 || status > 1){
        cout << "Valor inválido, permissível apenas 1 para Ativo ou 0 para Inativo!" << endl;
    }

    pessoa.setCpf(cpf);
    pessoa.setNome(nome);
    pessoa.setEmail(email);
    pessoa.setSenha(senha);
    pessoa.setIdade(idade);
    pessoa.setStatus(status);

    cout << endl;
    cout << "--- DADOS DA PESSOA ---" << endl;
    cout << "CPF: " << pessoa.getCpf() << endl;
    cout << "Nome: " << pessoa.getNome() << endl;
    cout << "Email: " << pessoa.getEmail() << endl;
    cout << "Senha: " << pessoa.getSenha() << endl;
    cout << "Idade: " << pessoa.getIdade() << endl;
    cout << "Status: " << (pessoa.getStatus() ? "Ativo" : "Inativo") << endl;
    cout << endl;

    if (pessoa.ehMaiorDeIdade()) {
        cout << "Pessoa é MAIOR de idade" << endl;
    } else {
        cout << "Pessoa é MENOR de idade" << endl;
    }

    return 0;
}
