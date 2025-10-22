# 🧬 Genetic Sequence Analyzer

A C-based simulation that analyzes and manipulates genetic data using multi-dimensional arrays, symbolic constants, and modular program design.  
This project models how a genetics lab might measure sequence similarity, identify potential relationships, and introduce random genetic mutations.

---

## Project Overview

The **Genetic Sequence Analyzer** simulates the workflow of a basic genetic testing system.  
It stores multiple genetic sequences, compares them to measure similarity, determines relationships based on a threshold, and performs random mutations on selected sequences.

The project emphasizes:
- Modular programming using **header files**
- **Multi-dimensional array** manipulation
- Randomized data generation
- Function-driven architecture

---

## Features

- **Generate genetic sequences** using random nucleotides (`A`, `T`, `C`, `G`)
- **Display sequences** in a clear, formatted grid
- **Calculate similarity** between two sequences by comparing their genetic makeup
- **Determine relationships** based on a configurable similarity threshold
- **Mutate sequences** on random nucleotide positions

---

## Build Instructions
Compile with:

gcc main.c genetics.c -o genetics-analyzer

./genetics-analyzer