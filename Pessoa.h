#ifndef PESSOA_H
#define PESSOA_H

#include <string>

class Pessoa {
    private:
        std::string cpf;
        std::string nome;
        std::string email;
        std::string senha;
        int idade;
        bool status;

    public:
        // Construtor
        Pessoa();

        // Getters
        std::string getCpf();
        std::string getNome();
        std::string getEmail();
        std::string getSenha();
        int getIdade();
        bool getStatus();

        // Setters
        void setCpf(std::string cpf);
        void setNome(std::string nome);
        void setEmail(std::string email);
        void setSenha(std::string senha);
        void setIdade(int idade);
        void setStatus(bool status);

        bool ehMaiorDeIdade();
};
#endif
