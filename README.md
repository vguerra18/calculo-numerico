# Cálculo Numérico

Projeto acadêmico com implementações de métodos numéricos para resolução de equações não-lineares em linguagem C.

## 📋 Descrição

Este repositório contém implementações de algoritmos fundamentais utilizados em cálculo numérico, desenvolvidos como trabalhos acadêmicos. Os métodos implementados são essenciais para a resolução de problemas matemáticos complexos.

## 🎯 Métodos Implementados

### TRAB1 - Análise de Erros e Métodos de Resolução

#### 1. **Método da Dicotomia (Bisseção)**
- Método iterativo para encontrar raízes de funções
- Divide o intervalo pela metade a cada iteração
- Garantido convergir para intervalos com raízes
- Convergência lenta mas segura

#### 2. **Método de Newton-Raphson**
- Método iterativo com convergência quadrática
- Utiliza derivada da função para aproximação
- Convergência mais rápida que dicotomia
- Requer conhecimento da derivada

## 📁 Estrutura do Projeto

```
calculo-numerico/
└── TRAB1/
    ├── vinicius_mariano_erros_dicotomia_newtonraphson_1_5.c
    ├── vinicius_mariano_erros_dicotomia_newtonraphson_6_8.c
    ├── t1_b1_erros_dicotomia_newtonraphson.pdf
    ├── vinicius_mariano_erros_dicotomia_newtonraphson.pdf
    └── makefile
```

## 🛠️ Requisitos

- **Compilador C**: gcc ou clang
- **Make**: Para compilação via makefile

## 📦 Compilação

Para compilar os programas, utilize o makefile:

```bash
cd TRAB1
make
```

Para compilar um arquivo específico:

```bash
gcc -o programa vinicius_mariano_erros_dicotomia_newtonraphson_1_5.c -lm
```

**Nota**: O flag `-lm` é necessário para linkar a biblioteca matemática.

## ▶️ Execução

Após compilar, execute os programas:

```bash
./programa
```

## 📊 Conteúdo

Os arquivos incluem:

- **Implementação dos algoritmos** em C
- **Análise de erros** numéricos
- **Comparação de métodos** (Dicotomia vs Newton-Raphson)
- **Testes e validações** com diferentes funções

## 📝 Documentação

Consulte os arquivos PDF para análise detalhada:
- `t1_b1_erros_dicotomia_newtonraphson.pdf`
- `vinicius_mariano_erros_dicotomia_newtonraphson.pdf`

## 👨‍💻 Autor

**Vinicius Mariano**

## 📄 Licença

Este projeto é fornecido como material acadêmico.

---

**Desenvolvido como trabalho acadêmico de Cálculo Numérico**
