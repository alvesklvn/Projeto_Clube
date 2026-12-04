# Projeto Clube Esportivo

Implementação de um sistema de gerenciamento de atividades e integrantes de um clube esportivo, desenvolvido em C como parte da disciplina de Engenharia de Software I.

O projeto concentra-se na implementação de regras de negócio, validação de dados e testes automatizados das operações do sistema.

## Escopo

As funcionalidades implementadas estão organizadas em operações de gerenciamento de atividades, integrantes, matrículas e pagamentos.

| Módulo | Operação | Regras contempladas |
|---|---|---|
| Atividades | Cadastro | Permissão de gerente e quantidade de vagas válida |
| Atividades | Atualização | Permissão, identificador e quantidade de vagas |
| Atividades | Exclusão | Permissão de gerente e identificador válido |
| Integrantes | Cadastro | Validação dos dados cadastrais |
| Integrantes | Atualização | Identificador, dados cadastrais e situação de pagamento |
| Matrículas | Matrícula | Identificadores de atividade e integrante |
| Matrículas | Desmatrícula | Identificador da matrícula |
| Pagamentos | Cobrança | Validação dos dados necessários para a cobrança |

As funções recebem os dados por parâmetros e retornam um código que indica o resultado das validações. Consulte as implementações em `main.c` para conhecer as condições específicas de cada operação.

## Tecnologias

- **C** — implementação das funções e regras de negócio.
- **MinUnit** — execução dos testes automatizados.
- **Doxygen** — geração da documentação técnica.
- **Git** — controle de versão.

## Organização do repositório

```text
Projeto_Clube/
├── DFD/
│   └── DFD_Clube.drawio        # Diagramas de fluxo de dados
├── docs/
│   └── html/                   # Documentação gerada pelo Doxygen
├── .gitignore
├── Doc_Planejamento.pdf        # Documentação de planejamento estruturada em PMBOK
├── caso_de_teste.XLSX
├── Doxyfile                    # Configuração da documentação
├── main.c                      # Implementação das funcionalidades
├── minunit.h                   # Biblioteca de testes
└── tests.c                     # Suíte de testes automatizados
```

## Requisitos

- GCC ou outro compilador compatível com C.
- Git, caso queira clonar o repositório.

## Compilação e execução

Clone o repositório:

```bash
git clone https://github.com/alvesklvn/Projeto_Clube.git
cd Projeto_Clube
```

Compile os arquivos:

```bash
gcc main.c tests.c -o tests
```

Execute no Linux:

```bash
./tests
```

Execute no Windows:

```powershell
.\tests.exe
```

A execução inicia a suíte de testes definida em `tests.c`, utilizando as macros disponibilizadas por `minunit.h`.

## Testes automatizados

Os testes estão centralizados em `tests.c` e utilizam a biblioteca MinUnit, incluída no repositório em `minunit.h`.

A suíte verifica os comportamentos das operações implementadas, incluindo cenários de entrada válida e situações em que as regras de negócio devem rejeitar a operação. Os casos específicos podem ser consultados diretamente no arquivo de testes.

## Diagramas de Fluxo de Dados (DFD)

Os Diagramas de Fluxo de Dados do projeto estão reunidos no diretório `DFD/`. O arquivo `DFD_Clube.drawio` contém os diagramas relacionados aos requisitos funcionais do sistema.

O documento reúne os seguintes diagramas:

| Requisito | Diagrama |
|---|---|
| RF001 | Registro de Atividade |
| RF002 | Matrícula de Integrante |
| RF003 | Exclusão de Atividade |
| RF004 | Desmatrícula de Integrante |
| RF005 | Atualização de Atividade |
| RF006 | Atualização de Integrante |
| RF007 | Cobrança Automática |
| RF008 | Registro de Integrantes |

O arquivo pode ser visualizado e editado no [diagrams.net](https://app.diagrams.net/). Para abri-lo, acesse a ferramenta e selecione `DFD/DFD_Clube.drawio`.

## Documentação técnica

A documentação é configurada pelo arquivo `Doxyfile`. Para gerá-la novamente, com o Doxygen instalado, execute:

```bash
doxygen Doxyfile
```

Os arquivos HTML são gerados no diretório `docs/html/`.

## Contexto acadêmico

Este repositório faz parte de um projeto acadêmico da disciplina de Engenharia de Software I. O desenvolvimento envolve a aplicação de conceitos de requisitos, implementação de regras de negócio, testes de software, documentação técnica e controle de versão.
