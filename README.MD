# MEI Financeiro – Projeto Integrador (Parte 3)

Sistema em linguagem C para controle financeiro de MEI.  
Permite cadastrar ganhos, despesas realizadas e despesas futuras, além de exibir um resumo financeiro completo.

Nesta etapa, o foco foi a modularização: reorganizar o código em múltiplos arquivos `.c` e `.h`, criar documentação dos módulos e estruturar o projeto conforme solicitado no roteiro.

---

## 1. Funcionalidades

- Cadastro de ganhos  
- Cadastro de despesas realizadas  
- Cadastro de despesas futuras  
- Cálculo de totais  
- Cálculo de lucro considerando todos os valores  
- Resumo financeiro formatado  
- Validação para impedir valores menores ou iguais a zero  

---

## 2. Conteúdos de C utilizados

- Modularização  
- Structs  
- Arrays  
- Funções  
- Arquivos `.h` para interface de módulos  
- Include guards  
- Organização do projeto em múltiplos arquivos  
- Entrada e saída padrão com `scanf` e `printf`  

---

## 3. Estrutura do Projeto

A estrutura do projeto ficou assim:

Projeto etapa 3/
C:.

│
├───.vscode
│       c_cpp_properties.json
│       launch.json
│       settings.json
│
├───backups
├───docs
│       00_Relatório final.txt
│       01_Análise de refatoração.txt
│       02_Definição de Headers.txt
│       03_Estrutura dos módulos.txt
│       04_Definição de Structs.txt
│       05_Problemas de refatoração.txt
│       06_Tabela de testes.txt
│       Análise de requisitos.pdf
│       Pseudocódigo.txt
│       Sistema_ controle_financeiro_mei.pdf
│       Tabela de bugs.txt
│
└───src
        00_main.c
        01_entradac.c
        02_processamentoc.c
        03_saidac.c
        entrada.h
        processamento.h
        saida.h
        tipos.h

│  .gitignore
│   README.MD       

---

## 4. Como compilar

Dentro da pasta do projeto, no terminal:

gcc src/*.c -Wall -o projeto

---

## 5. Como executar

./projeto

---

## 6. Autores

João Victor Cambraia e José Emanuel
Curso: Análise e Desenvolvimento de Sistemas  

---

## 7. Observações

- A modularização foi aplicada seguindo o roteiro da Parte 3.  
- Todos os testes da Parte 2 foram repetidos após a refatoração.  
- Validação de valores negativos ou zero foi adicionada nesta etapa.  
- Toda a documentação pedida está dentro da pasta `docs/`.  
Projeto organizado em módulos, usando structs, headers e funções separadas. Implementado conforme requisitos da etapa 3.
