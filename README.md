# 📊 Análise  de Algoritmos de Ordenação

> Trabalho prático da disciplina **T198 - Construção e Análise de Algoritmos**  
> Universidade de Fortaleza: Bacharelado em Ciência da Computação  
> Professor: Bruno Lopes

---

## 📋 Sobre o Projeto

Implementação e análise empírica de desempenho de três algoritmos clássicos de ordenação em linguagem **C (padrão C11)**:

| Algoritmo | Estratégia | Complexidade Média |
|-----------|-----------|-------------------|
| Quick Sort | Partição de Lomuto | O(n log n) |
| Heap Sort | Heap Máximo | O(n log n) |
| Radix Sort | Counting Sort estável | O(n · k) |

---

## 🗂️ Estrutura do Projeto

```
atividade-algoritmos/
├── src/
│   ├── graficos/
│   │   ├── grafico_comparativo.png
│   │   ├── grafico_heapSort.png
│   │   ├── grafico_quickSort.png
│   │   ├── grafico_radixSort.png
│   ├── heapSort/
│   │   ├── heapSort.c
│   │   └── heapSort.h
│   ├── quickSort/
│   │   ├── quickSort.c
│   │   └── quickSort.h
│   ├── radixSort/
│   │   ├── radixSort.c
│   │   └── radixSort.h
│   ├── utils.c
│   ├── utils.h
│   └── main.c
├── Makefile
├── resultados.csv
└── README.md
```

---

## ⚙️ Requisitos

- Sistema operacional **Linux** ou **WSL (Windows Subsystem for Linux)**
- Compilador **GCC** com suporte a C11
- Utilitário **Make**

### Verificar se os requisitos estão instalados:

```bash
gcc --version
make --version
```

### Instalar (caso necessário):

```bash
sudo apt update
sudo apt install gcc make -y
```

---

## 🔧 Compilação

Na raiz do projeto, execute:

```bash
make
```

Isso compila todos os arquivos `.c` e gera o executável `program`.

Para limpar os arquivos compilados:

```bash
make clean
```

---

## ▶️ Execução

```bash
./program
```

---

## 📤 Saída

O programa produz duas saídas:

**1. Tabela no terminal:**
```
Tamanho    HeapSort(s)     QuickSort(s)    RadixSort(s)
-----------------------------------------------------------
10         0.000001        0.000001        0.000002
25         0.000002        0.000001        0.000003
...
1000000    0.303077        0.126306        0.080556
```

**2. Arquivo `resultados.csv`** gerado automaticamente na raiz do projeto, contendo os tempos médios de execução de cada algoritmo para cada tamanho de entrada.

---

## 🧪 Metodologia

- Cada algoritmo é executado **10 vezes** para cada tamanho de entrada
- O tempo reportado é a **média aritmética** das 10 execuções
- Todos os algoritmos recebem **o mesmo array de entrada** em cada rodada, garantindo comparação justa
- O tempo é medido com `clock()`, com precisão em **microssegundos**
- A medição considera **exclusivamente** o tempo de ordenação, excluindo geração e cópia de arrays

### Tamanhos de entrada testados:
```
10, 25, 50, 75, 100, 250, 500, 750, 1.000, 2.500, 5.000, 7.500,
10.000, 25.000, 50.000, 75.000, 100.000, 250.000, 500.000, 750.000, 1.000.000
```

---

## 📈 Gráficos

### Comparativo Geral
![Comparativo](src/graficos/grafico_comparativo.png)

### Heap Sort
![HeapSort](src/graficos/grafico_heapSort.png)

### Quick Sort
![QuickSort](src/graficos/grafico_quickSort.png)

### Radix Sort
![RadixSort](src/graficos/grafico_radixSort.png)



---

## 📦 Entregáveis

- `src/` — Código-fonte completo em C
- `Makefile` — Script de compilação
- `resultados.csv` — Dados experimentais
- `README.md` — Este arquivo

---

## 👤 Autor
Kauam Sobreira 
Desenvolvido como atividade avaliativa (AV2) da disciplina T198.