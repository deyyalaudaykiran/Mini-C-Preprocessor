# 🚀 Mini C Preprocessor using C Programming

A simple and powerful **Mini C Preprocessor** developed in **C Programming** that performs basic preprocessing operations similar to a C compiler preprocessor.

This project demonstrates:

* Comment Removal
* Header File Inclusion
* Macro Expansion

The program reads a C source file and generates a preprocessed `.i` output file.

---

# ✨ Features

## 🧹 Comment Removal

Removes:

* Single-line comments (`//`)
* Multi-line comments (`/* */`)

---

## 📂 Header File Inclusion

Processes:

```c
#include<stdio.h>
#include"header.h"
```

* Supports standard headers
* Supports user-defined headers

---

## 🔁 Macro Expansion

Processes:

```c
#define abc 100
```

Replaces macros throughout the source file.

---

## 📄 Generates Preprocessed Output

Creates:

```bash
file.i
```

similar to compiler preprocessing output.

---

# 🛠️ Technologies Used

* C Programming
* File Handling
* String Manipulation
* Dynamic Memory Allocation
* Linux System Programming
* GCC Compiler

---

# 📂 Project Structure

```bash id="w4qj0m"
.
├── main.c
├── remove.c
├── header_inc.c
├── macro.c
├── header.h
├── abc.c
└── README.md
```

---

# 📌 Working Principle

## Step-by-Step Workflow

### 1️⃣ Input C File

User provides a `.c` source file.

Example:

```bash id="u7tfmz"
abc.c
```

---

### 2️⃣ Remove Comments

`remove.c` removes:

* Single-line comments
* Multi-line comments

Temporary file generated:

```bash id="h7l1jm"
t1
```

---

### 3️⃣ Process Header Files

`header_inc.c` processes:

```c
#include
```

Temporary file generated:

```bash id="w4v0jl"
t2
```

---

### 4️⃣ Expand Macros

`macro.c` processes:

```c
#define
```

Final output generated:

```bash id="i2n2o7"
abc.i
```

---

# 🔥 Key Concepts Demonstrated

✔️ File Handling

✔️ String Manipulation

✔️ Macro Processing

✔️ Header File Processing

✔️ Dynamic Memory Allocation

✔️ Compiler Design Basics

✔️ Preprocessor Implementation

✔️ Linux/GCC Compilation

---

# ⚙️ Installation & Setup Guide

# 📥 Step 1: Clone the Repository

```bash id="f4r9ww"
git clone https://github.com/deyyalaudaykiran/Mini-C-Preprocessor.git
```

---

# 📂 Step 2: Navigate to Project Folder

```bash id="4cwtr1"
cd Mini-C-Preprocessor
```

---

# 🛠️ System Requirements

## ✅ Supported Operating Systems

This project works on:

* Ubuntu
* Debian
* Kali Linux
* Fedora
* Arch Linux

---

## ✅ Required Compiler

Install GCC Compiler.

### Ubuntu / Debian

```bash id="rlh7zw"
sudo apt update
sudo apt install build-essential
```

---

### Fedora

```bash id="ppd0rt"
sudo dnf install gcc
```

---

### Arch Linux

```bash id="p6mjlwm"
sudo pacman -S gcc
```

---

# ⚙️ Step 3: Compile the Project

Compile all source files:

```bash id="6vxkya"
gcc main.c remove.c header_inc.c macro.c -o preprocess
```

---

# ▶️ Step 4: Run the Program

Run the executable with input file:

```bash id="0nd0ga"
./preprocess abc.c
```

---

# 📄 Step 5: Output Generated

Program generates:

```bash id="rn1jxr"
abc.i
```

This file contains:

* Comments removed
* Header contents expanded
* Macros replaced

---

# 📁 Example Input File

## abc.c

```c id="rbr5nh"
#include<stdio.h>
#include"string.h"
#include"header.h"

#define abc 345
#define pf printf
#define coding 65

int main()
{
    // delete single line comment

    int k=abc;

    /* remove multi line comment
       hello
       hi bye */

    pf("%d %d\n",k,coding);
}
```

---

# 📄 Example Output File

## abc.i

```c id="1bqgzg"
printf("%d %d\n",345,65);
```

(After preprocessing operations)

---

# 📚 Source File Explanation

| File Name    | Purpose                     |
| ------------ | --------------------------- |
| main.c       | Controls preprocessing flow |
| remove.c     | Removes comments            |
| header_inc.c | Processes header files      |
| macro.c      | Expands macros              |
| header.h     | Function declarations       |
| abc.c        | Sample input file           |

---

# 🔍 Program Flow

```text id="zjlwmr"
Input File
    ↓
Comment Removal
    ↓
Header Inclusion
    ↓
Macro Expansion
    ↓
Preprocessed Output (.i)
```

---

# ⚠️ Important Notes

* Input file must have `.c` extension
* Temporary files `t1` and `t2` are automatically deleted
* Program supports basic macro replacement
* GCC compiler required

---

# 🧹 Known Issues

## ⚠️ 1. Variable Initialization Bug

In:

```bash
macro.c
header_inc.c
```

Replace:

```c id="6mx22s"
int n;
```

with:

```c id="4fxg5o"
int n=0;
```

---

## ⚠️ 2. EOF Reading Bug

Replace:

```c id="v0j8sv"
while(ch=fgetc(i)!=EOF)
```

with:

```c id="t8yk8k"
while((ch=fgetc(i))!=EOF)
```

---

## ⚠️ 3. Non-Standard main()

Replace:

```c id="zxizdp"
void main()
```

with:

```c id="t6u91n"
int main()
```

and add:

```c id="9jfdcc"
return 0;
```

---

# 🚀 Future Enhancements

* Conditional Compilation
* Nested Header Handling
* Function-like Macros
* Token Parsing
* Include Guards
* Lexical Analysis
* Full Compiler Front-End

---

# 👨‍💻 Learning Outcomes

This project helps understand:

* Compiler Design Basics
* C Preprocessor Working
* File Processing
* String Operations
* Dynamic Memory Allocation
* GCC Compilation Process
* Linux Programming Concepts

---

# ⭐ Support

If you found this project useful:

⭐ Star the repository

🍴 Fork the project

🛠️ Contribute improvements

---
