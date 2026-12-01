<p align="center">
  <img src=".github/assets/banner.svg" alt="C Programming Lab Record — a complete collection of 52 C programming experiments, digitized into clean, copy-ready code" width="100%"/>
</p>

<p align="center">
  <a href="https://github.com/akhil-tg/01012008/actions/workflows/run.yml"><img alt="Lab Build" src="https://github.com/akhil-tg/01012008/actions/workflows/run.yml/badge.svg"/></a>
  <a href="https://github.com/akhil-tg/01012008"><img alt="experiments" src="https://img.shields.io/badge/Experiments-52-818cf8?style=for-the-badge&logo=c&logoColor=white"/></a>
  <a href="https://github.com/akhil-tg/01012008"><img alt="language" src="https://img.shields.io/badge/Language-C-1e1b4b?style=for-the-badge&logo=c&logoColor=white"/></a>
  <a href="https://github.com/akhil-tg/01012008/blob/main/C_Lab_Record.pdf"><img alt="pdf" src="https://img.shields.io/badge/Full_PDF-download-ea580c?style=for-the-badge&logo=adobeacrobatreader&logoColor=white"/></a>
</p>

# C Programming Lab Record

**52 C programming experiments, digitized from lab records into clean, copy-ready code.**

> 🎯 **The mission:** Learn C by reading, running, and modifying small, self-contained lab programs — no setup headaches, just `gcc` and go.

<p align="center">✨ Every program below has a <b>1-click copy button</b> on GitHub — hover over a code block and press 📋</p>

<p align="center">
  <a href="https://github.com/akhil-tg/01012008/actions/workflows/run.yml"><img alt="52/52 compile clean" src="https://img.shields.io/badge/52%2F52-compile%20clean-22C55E?style=for-the-badge&logo=githubactions&logoColor=white"/></a>
  <img alt="70 core concepts" src="https://img.shields.io/badge/70-core%20concepts-4F46E5?style=for-the-badge&logo=c&logoColor=white"/>
  <img alt="zero setup" src="https://img.shields.io/badge/0-setup%20headaches-EA580C?style=for-the-badge&logo=fire&logoColor=white"/>
</p>

---

## 🎓 What you'll learn

<p align="center"><sub>🍿 52 tiny programs, one giant leap for your C skills — here's the treasure map:</sub></p>

| 🧠 Skill you'll unlock | 🧪 Where you learn it |
|------------------------|----------------------|
| **Talking to the machine** — data types, `sizeof`, input/output | Experiments 1, 10 |
| **Math whispering** — formulas, `math.h`, Heron's theorem, π | Experiments 2, 3, 4, 5 |
| **Value juggling** — swaps with & without a temp, shorthand ops | Experiments 6, 7, 9 |
| **Decision making** — `if-else`, ternary, else-if ladders | Experiments 8, 11–19 |
| **Menu magic** — `switch-case`, `break`, menu-driven programs | Experiments 20, 21 |
| **Loop arts & crafts** — nested loops, stars, triangles, Floyd | Experiments 19, 22–24 |
| **Data wrangling** — 1D arrays, 2D matrices, matrix addition | Experiments 25–28, 39–43 |
| **Number crunching** — factorial, reverse, prime, Armstrong, Fibonacci | Experiments 29–33, 35 |
| **Sorting** — ascending and descending order | Experiment 34 |
| **Text handling** — reading and printing strings | Experiment 38 |
| **More patterns** — pyramid and Floyd triangle | Experiments 36, 37 |
| **Function building** — user-defined functions, recursion | Experiments 44–47 |
| **Pointers** — addresses, dereferencing, array of pointers | Experiments 47–49 |
| **Grouping data** — structures, arrays of structures | Experiments 50, 51 |
| **Talking to files** — `fopen`, `fprintf`, `fclose` | Experiment 52 |

---

## 🚀 Quick Start — compile & run any program

<details>
<summary>📦 <b>Compile &amp; run any program</b></summary>

```bash
# Compile with GCC
gcc <filename>.c -o program && ./program

# Or run with Turbo C++ (as written in the record)
# Alt+F9 to compile, Ctrl+F9 to run
```

</details>

> 🧑‍🔬 **Running on modern GCC?** The record is written Turbo-C style (that's how lab records roll 😄). Tiny translation table and you're compiling in seconds:
>
> | Turbo C++ (as written) | Modern GCC equivalent |
> |------------------------|-----------------------|
> | `#include<conio.h>` | remove it |
> | `clrscr();` | *(just delete it)* or `system("clear")` |
> | `getch();` | `getchar();` |
> | `void main()` | `int main()` … `return 0;` |
>
> ✔️ Fun fact: the CI badge up top compiles **all 52 experiments with real GCC** on every push — Turbo-C-isms and all (`gcc -w` is forgiving like a favourite teacher).

---

<h2 align="center">📑 Index</h2>

<p align="center"><sub>🗺️ 52 adventures, 13 flavours — pick a topic and jump straight in. Every program has a <b>1-click copy button</b> on GitHub (hover a code block → press 📋)!</sub></p>

#### 🔵 Basics & Formulas

| # | Experiment | Concepts |
|:-:|------------|----------|
| 1 | [C program to print the size of different data types](#experiment-1-c-program-to-print-the-size-of-different-data-types) | `data types` · `sizeof` |
| 2 | [Perimeter and area of a triangle](#experiment-2-perimeter-and-area-of-a-triangle) | `math.h` · `Heron's formula` |
| 3 | [Area and circumference of a circle](#experiment-3-area-and-circumference-of-a-circle) | `float` · `π constant` |
| 4 | [Convert Fahrenheit to Celsius](#experiment-4-convert-fahrenheit-to-celsius) | `float` · `temperature formula` |
| 5 | [Simple interest](#experiment-5-simple-interest) | `float` · `arithmetic formula` |

#### 🟣 Operators & Swaps

| # | Experiment | Concepts |
|:-:|------------|----------|
| 6 | [Swap two numbers without using a temporary variable](#experiment-6-swap-two-numbers-without-using-a-temporary-variable) | `arithmetic swap` · `no extra variable` |
| 7 | [Swap two numbers using a temporary variable](#experiment-7-swap-two-numbers-using-a-temporary-variable) | `temp variable` · `assignment` |
| 8 | [Check a > b using the conditional operator](#experiment-8-check-a--b-using-the-conditional-operator) | `ternary operator` · `conditionals` |
| 9 | [Arithmetic and relational operations using short-name method](#experiment-9-arithmetic-and-relational-operations-using-short-name-method) | `shorthand operators` · `relational operators` |
| 10 | [Evaluate the expression (a+b)*c](#experiment-10-evaluate-the-expression-abc) | `operator precedence` · `int input` |
| 11 | [Equivalence of two numbers](#experiment-11-equivalence-of-two-numbers) | `if-else` · `nested conditions` |

#### 🟠 Conditionals

| # | Experiment | Concepts |
|:-:|------------|----------|
| 12 | [Largest of two numbers](#experiment-12-largest-of-two-numbers) | `if-else` · `comparison` |
| 13 | [Maximum of three numbers](#experiment-13-maximum-of-three-numbers) | `logical AND` · `else-if ladder` |
| 14 | [Smallest of two numbers](#experiment-14-smallest-of-two-numbers) | `if-else` · `comparison` |
| 15 | [Energy bill using else-if ladder](#experiment-15-energy-bill-using-else-if-ladder) | `else-if ladder` · `bill calculation` |
| 16 | [Leap year or not](#experiment-16-leap-year-or-not) | `modulo` · `if-else` |
| 17 | [Odd or even](#experiment-17-odd-or-even) | `modulo` · `if-else` |
| 18 | [Gross salary of an employee](#experiment-18-gross-salary-of-an-employee) | `else-if ladder` · `salary formula` |
| 19 | [Average of six subjects with division classification](#experiment-19-average-of-six-subjects-with-division-classification) | `do-while loop` · `1D arrays` |

#### 🟡 Switch & Menus

| # | Experiment | Concepts |
|:-:|------------|----------|
| 20 | [Day of a week using switch case](#experiment-20-day-of-a-week-using-switch-case) | `switch-case` · `break` |
| 21 | [Menu driven arithmetic calculations using switch case](#experiment-21-menu-driven-arithmetic-calculations-using-switch-case) | `switch-case` · `menu-driven` |

#### 🟢 Loops & Patterns

| # | Experiment | Concepts |
|:-:|------------|----------|
| 22 | [Display star pattern](#experiment-22-display-star-pattern) | `nested for loops` · `patterns` |
| 23 | [Display number triangle pattern](#experiment-23-display-number-triangle-pattern) | `nested for loops` · `patterns` |
| 24 | [Print Floyd triangle](#experiment-24-print-floyd-triangle) | `nested for loops` · `counter variable` |
| 36 | [Pyramid star pattern](#experiment-36-pyramid-star-pattern) | `pyramid pattern` · `nested loops` |
| 37 | [Floyd triangle](#experiment-37-floyd-triangle) | `Floyd triangle` · `counter variable` |

#### 🔴 Arrays & Matrices

| # | Experiment | Concepts |
|:-:|------------|----------|
| 25 | [Find the sum of array elements](#experiment-25-find-the-sum-of-array-elements) | `1D arrays` · `for loop` |
| 26 | [Find the largest element in an array](#experiment-26-find-the-largest-element-in-an-array) | `1D arrays` · `comparison` |
| 27 | [Display a matrix](#experiment-27-display-a-matrix) | `2D arrays` · `nested loops` |
| 28 | [Addition of two matrices](#experiment-28-addition-of-two-matrices) | `2D arrays` · `matrix addition` |
| 39 | [Array elements using limit](#experiment-39-array-elements-using-limit) | `array input` · `for loop` |
| 40 | [Sum of array elements](#experiment-40-sum-of-array-elements) | `1D arrays` · `for loop` |
| 41 | [Largest element from an array](#experiment-41-largest-element-from-an-array) | `1D arrays` · `comparison` |
| 42 | [Display a matrix](#experiment-42-display-a-matrix) | `2D arrays` · `nested loops` |
| 43 | [Addition of two matrices](#experiment-43-addition-of-two-matrices) | `2D arrays` · `matrix addition` |

#### 🔢 Number Logic

| # | Experiment | Concepts |
|:-:|------------|----------|
| 29 | [Factorial of a number](#experiment-29-factorial-of-a-number) | `factorial` · `for loop` |
| 30 | [Reverse of a number](#experiment-30-reverse-of-a-number) | `reverse number` · `while loop` |
| 31 | [Prime or not](#experiment-31-prime-or-not) | `prime check` · `modulo` |
| 32 | [Armstrong or not](#experiment-32-armstrong-or-not) | `Armstrong number` · `digit extraction` |
| 33 | [Fibonacci series](#experiment-33-fibonacci-series) | `Fibonacci series` · `variable update` |
| 35 | [Sum of first 10 natural numbers](#experiment-35-sum-of-first-10-natural-numbers) | `natural numbers` · `for loop` |

#### 📊 Sorting

| # | Experiment | Concepts |
|:-:|------------|----------|
| 34 | [Ascending and descending order](#experiment-34-ascending-and-descending-order) | `sorting` · `nested loops` |

#### 📝 Strings

| # | Experiment | Concepts |
|:-:|------------|----------|
| 38 | [String using gets and puts](#experiment-38-string-using-gets-and-puts) | `strings` · `gets/puts` |

#### 🧩 Functions

| # | Experiment | Concepts |
|:-:|------------|----------|
| 44 | [Sum of three numbers using a function](#experiment-44-sum-of-three-numbers-using-a-function) | `functions` · `function call` |
| 45 | [Factorial of a number using recursion](#experiment-45-factorial-of-a-number-using-recursion) | `recursion` · `base case` |
| 46 | [Call by value](#experiment-46-call-by-value) | `call by value` · `function arguments` |
| 47 | [Call by reference](#experiment-47-call-by-reference) | `call by reference` · `pointers` |

#### 📍 Pointers

| # | Experiment | Concepts |
|:-:|------------|----------|
| 48 | [Value and address of a variable using pointers](#experiment-48-value-and-address-of-a-variable-using-pointers) | `pointers` · `address-of operator` |
| 49 | [Array of pointers](#experiment-49-array-of-pointers) | `array of pointers` · `pointer dereference` |

#### 🏛️ Structures

| # | Experiment | Concepts |
|:-:|------------|----------|
| 50 | [Declare and define a structure Student](#experiment-50-declare-and-define-a-structure-student) | `structures` · `struct members` |
| 51 | [Array of structures](#experiment-51-array-of-structures) | `array of structures` · `struct input` |

#### 💾 File Handling

| # | Experiment | Concepts |
|:-:|------------|----------|
| 52 | [Create and write data into a file](#experiment-52-create-and-write-data-into-a-file) | `file handling` · `fopen/fprintf` |

## 🧪 Experiments

### Experiment 1: C program to print the size of different data types

> 🎯 **AIM:** To write a C program to print the size of different data types.
>
> 😄 *Size matters — so let's just ask the compiler! 📏*

<p align="left"><sub>🧠 `data types` · `sizeof`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    clrscr();
    printf(" SIZE OF DATA TYPES : \n\n");
    printf(" Size of int = %d bytes\n", sizeof(int));
    printf(" Size of char = %d bytes\n", sizeof(char));
    printf(" Size of float = %d bytes\n", sizeof(float));
    printf(" Size of double = %d bytes\n", sizeof(double));
    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 01-c-program-to-print-the-size-of-different-data-types.c -o prog && ./prog

 SIZE OF DATA TYPES :

 Size of int = 4 bytes
 Size of char = 1 bytes
 Size of float = 4 bytes
 Size of double = 8 bytes
```

<sub>🧾 The original prints `1 bytes` for char — pure Turbo-C-era charm 😄 On Turbo C++ itself, `int` is 2 bytes!</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-2-perimeter-and-area-of-a-triangle">next: experiment 2 ➜</a></sub></p>

---

### Experiment 2: Perimeter and area of a triangle

> 🎯 **AIM:** To find the perimeter and area of a triangle.
>
> 😄 *Three sides in, one triangle out — Heron's formula does the flexing. 📐*

<p align="left"><sub>🧠 `math.h` · `Heron's formula`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
#include<math.h>
void main()
{
    float a, b, c, s, area, perimeter;
    clrscr();

    printf(" Enter three sides of triangle : ");
    scanf("%f %f %f", &a, &b, &c);

    perimeter = a + b + c;
    s = perimeter / 2;
    area = sqrt(s * (s - a) * (s - b) * (s - c));

    printf(" Perimeter = %f", perimeter);
    printf("\n Area = %f", area);

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 02-perimeter-and-area-of-a-triangle.c -o prog && ./prog
 Enter three sides of triangle : 3 4 5
 Perimeter = 12.000000
 Area = 6.000000
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-3-area-and-circumference-of-a-circle">next: experiment 3 ➜</a></sub></p>

---

### Experiment 3: Area and circumference of a circle

> 🎯 **AIM:** To find the area and circumference of a circle.
>
> 😄 *Pizza maths: radius in, area & circumference out. 🍕*

<p align="left"><sub>🧠 `float` · `π constant`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    float r, area, circumference;
    clrscr();

    printf(" Enter radius : ");
    scanf("%f", &r);

    area = 3.14 * r * r;
    circumference = 2 * 3.14 * r;

    printf(" Area = %f", area);
    printf("\n Circumference = %f", circumference);

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 03-area-and-circumference-of-a-circle.c -o prog && ./prog
 Enter radius : 7
 Area = 153.860001
 Circumference = 43.959999
```

<sub>🥧 π = 3.14 keeps it old-school — pi purists, swap in 3.14159 and watch the decimals dance.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-4-convert-fahrenheit-to-celsius">next: experiment 4 ➜</a></sub></p>

---

### Experiment 4: Convert Fahrenheit to Celsius

> 🎯 **AIM:** To convert temperature in Fahrenheit to Celsius.
>
> 😄 *98.6°F in, 37°C out — no calculator required. 🌡️*

<p align="left"><sub>🧠 `float` · `temperature formula`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    float f, c;
    clrscr();

    printf(" Enter temperature in Fahrenheit : ");
    scanf("%f", &f);

    c = (f - 32) * 5 / 9;

    printf(" Temperature in Celsius = %f", c);

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 04-convert-fahrenheit-to-celsius.c -o prog && ./prog
 Enter temperature in Fahrenheit : 98.6
 Temperature in Celsius = 37.000000
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-5-simple-interest">next: experiment 5 ➜</a></sub></p>

---

### Experiment 5: Simple interest

> 🎯 **AIM:** To find the Simple Interest.
>
> 😄 *Principal × rate × time ÷ 100 — money maths made friendly. 💰*

<p align="left"><sub>🧠 `float` · `arithmetic formula`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    float p, r, t, si;
    clrscr();

    printf(" Enter principal, rate and time : ");
    scanf("%f %f %f", &p, &r, &t);

    si = (p * r * t) / 100;

    printf(" Simple Interest = %f", si);

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 05-simple-interest.c -o prog && ./prog
 Enter principal, rate and time : 1000 5 2
 Simple Interest = 100.000000
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-6-swap-two-numbers-without-using-a-temporary-variable">next: experiment 6 ➜</a></sub></p>

---

### Experiment 6: Swap two numbers without using a temporary variable

> 🎯 **AIM:** To swap two numbers without using a temporary variable.
>
> 😄 *Swap without a spare variable — pure arithmetic acrobatics! 🤸*

<p align="left"><sub>🧠 `arithmetic swap` · `no extra variable`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int a, b;
    clrscr();

    printf(" Enter two numbers : ");
    scanf("%d %d", &a, &b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf(" After swapping : a = %d, b = %d", a, b);

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 06-swap-two-numbers-without-using-a-temporary-variable.c -o prog && ./prog
 Enter two numbers : 10 20
 After swapping : a = 20, b = 10
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-7-swap-two-numbers-using-a-temporary-variable">next: experiment 7 ➜</a></sub></p>

---

### Experiment 7: Swap two numbers using a temporary variable

> 🎯 **AIM:** To swap two numbers using a temporary variable.
>
> 😄 *The classic three-step swap — sometimes the temp variable really is your friend. 🤝*

<p align="left"><sub>🧠 `temp variable` · `assignment`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int a, b, temp;
    clrscr();

    printf(" Enter two numbers : ");
    scanf("%d %d", &a, &b);

    temp = a;
    a = b;
    b = temp;

    printf(" After swapping : a = %d, b = %d", a, b);

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 07-swap-two-numbers-using-a-temporary-variable.c -o prog && ./prog
 Enter two numbers : 10 20
 After swapping : a = 20, b = 10
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-8-check-a--b-using-the-conditional-operator">next: experiment 8 ➜</a></sub></p>

---

### Experiment 8: Check a > b using the conditional operator

> 🎯 **AIM:** To input two numbers a and b and check a > b using the conditional operator.
>
> 😄 *One line, one verdict — the ternary operator decides. ⚖️*

<p align="left"><sub>🧠 `ternary operator` · `conditionals`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int a, b;
    clrscr();

    printf(" Enter two numbers : ");
    scanf("%d %d", &a, &b);

    (a > b) ? printf("a is greater") : printf("b is greater or equal");

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 08-check-a-b-using-the-conditional-operator.c -o prog && ./prog
 Enter two numbers : 5 3
a is greater
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-9-arithmetic-and-relational-operations-using-short-name-method">next: experiment 9 ➜</a></sub></p>

---

### Experiment 9: Arithmetic and relational operations using short-name method

> 🎯 **AIM:** To perform arithmetic and relational operations using the short-hand method.
>
> 😄 *`+=`, `-=`, `*=`, `/=` — arithmetic with shortcuts enabled. 🏎️*

<p align="left"><sub>🧠 `shorthand operators` · `relational operators`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int a, b, x;
    clrscr();
    printf(" Enter two values : ");
    scanf("%d %d", &a, &b);

    printf("\n Arithmetic operations : ");

    x = a;
    x += b;
    printf("\n Addition = %d", x);

    x = a;
    x -= b;
    printf("\n Subtraction = %d", x);

    x = a;
    x *= b;
    printf("\n Multiplication = %d", x);

    x = a;
    x /= b;
    printf("\n Division = %d", x);

    printf("\n\n Relational operators : ");
    printf("\n a>b = %d", a > b);
    printf("\n a<b = %d", a < b);
    printf("\n a==b = %d", a == b);
    printf("\n a!=b = %d", a != b);
    printf("\n a>=b = %d", a >= b);
    printf("\n a<=b = %d", a <= b);

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 09-arithmetic-and-relational-operations-using-short-name-method.c -o prog && ./prog
 Enter two values : 10 5

 Arithmetic operations :
 Addition = 15
 Subtraction = 5
 Multiplication = 50
 Division = 2

 Relational operators :
 a>b = 1
 a<b = 0
 a==b = 0
 a!=b = 1
 a>=b = 1
 a<=b = 0
```

<sub>🕵️ In C, `1` means true and `0` means false — booleans wear number costumes here.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-10-evaluate-the-expression-abc">next: experiment 10 ➜</a></sub></p>

---

### Experiment 10: Evaluate the expression (a+b)*c

> 🎯 **AIM:** To evaluate the expression (a + b) * c.
>
> 😄 *Parentheses to the rescue — (a+b) \* c in action. 🎯*

<p align="left"><sub>🧠 `operator precedence` · `int input`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int a, b, c, result;
    clrscr();

    printf(" Enter a, b and c : ");
    scanf("%d %d %d", &a, &b, &c);

    result = (a + b) * c;

    printf(" Result = %d", result);

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 10-evaluate-the-expression-a-b-c.c -o prog && ./prog
 Enter a, b and c : 2 3 4
 Result = 20
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-11-equivalence-of-two-numbers">next: experiment 11 ➜</a></sub></p>

---

### Experiment 11: Equivalence of two numbers

> 🎯 **AIM:** To check the equivalence of two numbers.
>
> 😄 *Three different ways to ask "are you two equal?" 🤔*

<p align="left"><sub>🧠 `if-else` · `nested conditions`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int a, b;
    clrscr();

    printf(" Enter two integers a and b : ");
    scanf("%d %d", &a, &b);

    if (a == b)
        printf("\n 1. Condition (a==b) is TRUE");
    else
        printf("\n 1. Condition (a==b) is FALSE");

    if (a - b == 0)
        printf("\n 2. Condition (a-b==0) is TRUE");
    else
        printf("\n 2. Condition (a-b==0) is FALSE");

    if (b != 0)
    {
        if (a / b == 1)
            printf("\n 3. Condition (a/b==1) is TRUE");
        else
            printf("\n 3. Condition (a/b==1) is FALSE");
    }
    else
        printf("\n 3. Division by zero is not possible");

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 11-equivalence-of-two-numbers.c -o prog && ./prog
 Enter two integers a and b : 5 5

 1. Condition (a==b) is TRUE
 2. Condition (a-b==0) is TRUE
 3. Condition (a/b==1) is TRUE
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-12-largest-of-two-numbers">next: experiment 12 ➜</a></sub></p>

---

### Experiment 12: Largest of two numbers

> 🎯 **AIM:** To find the largest of two numbers.
>
> 😄 *Two numbers walk in, the larger one walks out. 🚪*

<p align="left"><sub>🧠 `if-else` · `comparison`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int a, b;
    clrscr();

    printf(" Enter two numbers : ");
    scanf("%d %d", &a, &b);

    if (a > b)
        printf(" a is larger");
    else
        printf(" b is larger");

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 12-largest-of-two-numbers.c -o prog && ./prog
 Enter two numbers : 7 3
 a is larger
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-13-maximum-of-three-numbers">next: experiment 13 ➜</a></sub></p>

---

### Experiment 13: Maximum of three numbers

> 🎯 **AIM:** To find the maximum of three numbers.
>
> 😄 *A three-way showdown, settled with `&&` logic. 🥇*

<p align="left"><sub>🧠 `logical AND` · `else-if ladder`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int a, b, c;
    clrscr();

    printf(" Enter three numbers : ");
    scanf("%d %d %d", &a, &b, &c);

    if (a > b && a > c)
        printf(" A is largest");
    else if (b > a && b > c)
        printf(" B is largest");
    else
        printf(" C is largest");

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 13-maximum-of-three-numbers.c -o prog && ./prog
 Enter three numbers : 3 9 5
 B is largest
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-14-smallest-of-two-numbers">next: experiment 14 ➜</a></sub></p>

---

### Experiment 14: Smallest of two numbers

> 🎯 **AIM:** To find the smallest of two numbers.
>
> 😄 *Same comparison ring, smallest key wins. 🔑*

<p align="left"><sub>🧠 `if-else` · `comparison`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int a, b;
    clrscr();

    printf(" Enter two numbers : ");
    scanf("%d %d", &a, &b);

    if (a < b)
    {
        printf(" a is smaller");
    }
    else
    {
        printf(" b is smaller");
    }

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 14-smallest-of-two-numbers.c -o prog && ./prog
 Enter two numbers : 4 8
 a is smaller
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-15-energy-bill-using-else-if-ladder">next: experiment 15 ➜</a></sub></p>

---

### Experiment 15: Energy bill using else-if ladder

> 🎯 **AIM:** To calculate the energy bill by reading the starting and ending meter readings using an else-if ladder.
>
> 😄 *Meter readings in, electricity bill out — no billing surprises for once! 💡*

<p align="left"><sub>🧠 `else-if ladder` · `bill calculation`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    float start, end, units, bill;
    clrscr();

    printf(" Enter starting meter reading : ");
    scanf("%f", &start);
    printf(" Enter ending meter reading : ");
    scanf("%f", &end);

    units = end - start;

    if (units > 200 && units <= 500)
    {
        bill = units * 2.50;
    }
    else if (units >= 100 && units < 200)
    {
        bill = units * 2.50;
    }
    else
    {
        bill = units * 1.50;
    }

    printf("\n Units consumed = %f", units);
    printf("\n Energy bill = Rs %f", bill);

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 15-energy-bill-using-else-if-ladder.c -o prog && ./prog
 Enter starting meter reading : 1000
 Enter ending meter reading : 1250

 Units consumed = 250.000000
 Energy bill = Rs 625.000000
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-16-leap-year-or-not">next: experiment 16 ➜</a></sub></p>

---

### Experiment 16: Leap year or not

> 🎯 **AIM:** To check whether a year is a leap year or not.
>
> 😄 *Is 2024 extra-special? Modulo 4 knows. 🗓️*

<p align="left"><sub>🧠 `modulo` · `if-else`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int year;
    clrscr();

    printf(" Enter a year : ");
    scanf("%d", &year);

    if (year % 4 == 0)
    {
        printf(" Leap year");
    }
    else
    {
        printf(" Not a leap year");
    }

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 16-leap-year-or-not.c -o prog && ./prog
 Enter a year : 2024
 Leap year
```

<sub>🤓 Psst — the full Gregorian rule also checks `% 100` and `% 400`; the record keeps it classroom-simple.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-17-odd-or-even">next: experiment 17 ➜</a></sub></p>

---

### Experiment 17: Odd or even

> 🎯 **AIM:** To check whether a number is odd or even.
>
> 😄 *Modulo 2 — the oldest odd/even trick in the book. 🎲*

<p align="left"><sub>🧠 `modulo` · `if-else`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int a;
    clrscr();

    printf(" Enter the number : ");
    scanf("%d", &a);

    if (a % 2 == 0)
    {
        printf(" a is even");
    }
    else
    {
        printf(" a is odd");
    }

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 17-odd-or-even.c -o prog && ./prog
 Enter the number : 7
 a is odd
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-18-gross-salary-of-an-employee">next: experiment 18 ➜</a></sub></p>

---

### Experiment 18: Gross salary of an employee

> 🎯 **AIM:** To calculate the gross salary of an employee.
>
> 😄 *Basic + DA + HRA + conveyance — payday maths! 💵*

<p align="left"><sub>🧠 `else-if ladder` · `salary formula`</sub></p>

<details><summary>📋 <b>Conditions</b></summary>

```text
Basic Salary    DA             HRA           Conveyance
>= 5000         110% of basic  20% of basic  500
> 3000 & < 5000 100% of basic  15% of basic  400
<= 3000         90% of basic   10% of basic  300
```

</details>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    float basic_salary, DA, HRA, conveyance, gross_salary;
    clrscr();

    printf(" Enter basic salary : ");
    scanf("%f", &basic_salary);

    if (basic_salary >= 5000)
    {
        DA = 1.10 * basic_salary;
        HRA = 0.20 * basic_salary;
        conveyance = 500.00;
    }
    else if (basic_salary >= 3000 && basic_salary < 5000)
    {
        DA = 1.00 * basic_salary;
        HRA = 0.15 * basic_salary;
        conveyance = 400.00;
    }
    else if (basic_salary >= 3000)
    {
        DA = 0.90 * basic_salary;
        HRA = 0.10 * basic_salary;
        conveyance = 300.00;
    }
    else
    {
        printf(" Invalid value");
    }

    gross_salary = basic_salary + DA + HRA + conveyance;
    printf(" Gross salary = %.2f", gross_salary);

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 18-gross-salary-of-an-employee.c -o prog && ./prog
 Enter basic salary : 6000
 Gross salary = 14300.00
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-19-average-of-six-subjects-with-division-classification">next: experiment 19 ➜</a></sub></p>

---

### Experiment 19: Average of six subjects with division classification

> 🎯 **AIM:** To find the average of marks in six subjects and the result.
>
> 😄 *Six subjects, one average, and a division verdict. 🎓*

<p align="left"><sub>🧠 `do-while loop` · `1D arrays`</sub></p>

<details><summary>📋 <b>Conditions</b></summary>

```text
Average              Result
34 & < 50            Third Division
50 & < 60            Second Division
60 & < 75            First Division
75 & 100             Distinction
Mark in any subject < 35   Fail
```

</details>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    float marks[6], sum = 0, avg;
    int i = 0, has_failed = 0;
    clrscr();

    printf(" Enter the marks for 6 subjects : \n");
    do
    {
        printf(" Subject %d : ", i + 1);
        scanf("%f", &marks[i]);
        if (marks[i] < 35.0)
        {
            has_failed = 1;
        }
        sum += marks[i];
        i++;
    } while (i < 6);

    avg = sum / 6.0;

    printf("\n ... AVERAGE RESULT ... \n");
    printf(" Average mark : %.2f\n", avg);

    printf(" Result : ");
    if (has_failed)
    {
        printf(" Fail (marks in one or more subjects are less than 35)\n");
    }
    else if (avg >= 75.0 && avg <= 100.0)
    {
        printf(" Distinction\n");
    }
    else if (avg >= 60.0 && avg < 75.0)
    {
        printf(" First Division\n");
    }
    else if (avg >= 50.0 && avg < 60.0)
    {
        printf(" Second Division\n");
    }
    else if (avg >= 35.0 && avg < 50.0)
    {
        printf(" Third Division\n");
    }
    else
    {
        printf(" Fail\n");
    }

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 19-average-of-six-subjects-with-division-classification.c -o prog && ./prog
 Enter the marks for 6 subjects :
 Subject 1 : 80
 Subject 2 : 85
 Subject 3 : 90
 Subject 4 : 95
 Subject 5 : 88
 Subject 6 : 75

 ... AVERAGE RESULT ...

 Average mark : 85.50
 Result : Distinction
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-20-day-of-a-week-using-switch-case">next: experiment 20 ➜</a></sub></p>

---

### Experiment 20: Day of a week using switch case

> 🎯 **AIM:** To print the day of a week using switch case.
>
> 😄 *Pick a number, get a day — switch-case at work. 📆*

<p align="left"><sub>🧠 `switch-case` · `break`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int choice;
    clrscr();

    printf(" Menu\n");
    printf(" * * * * ..... \n");
    printf(" 1. Sunday\n");
    printf(" 2. Monday\n");
    printf(" 3. Tuesday\n");
    printf(" 4. Wednesday\n");
    printf(" 5. Thursday\n");
    printf(" 6. Friday\n");
    printf(" 7. Saturday\n");
    printf(" Enter your choice : ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf(" Sunday");
            break;
        case 2:
            printf(" Monday");
            break;
        case 3:
            printf(" Tuesday");
            break;
        case 4:
            printf(" Wednesday");
            break;
        case 5:
            printf(" Thursday");
            break;
        case 6:
            printf(" Friday");
            break;
        case 7:
            printf(" Saturday");
            break;
        default:
            printf(" Invalid choice");
    }

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 20-day-of-a-week-using-switch-case.c -o prog && ./prog
 Menu
 * * * * .....
 1. Sunday
 2. Monday
 3. Tuesday
 4. Wednesday
 5. Thursday
 6. Friday
 7. Saturday
 Enter your choice : 3
 Tuesday
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-21-menu-driven-arithmetic-calculations-using-switch-case">next: experiment 21 ➜</a></sub></p>

---

### Experiment 21: Menu driven arithmetic calculations using switch case

> 🎯 **AIM:** To write a menu driven program to perform arithmetic calculations using switch case.
>
> 😄 *A restaurant menu, but for numbers — order addition, get addition. 🧾*

<p align="left"><sub>🧠 `switch-case` · `menu-driven`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int choice;
    int x, y;
    float a, b, sum, sub, mul, div;
    clrscr();

    printf(" Menu\n");
    printf(" * * * ..... * \n");
    printf(" 1. Addition\n");
    printf(" 2. Subtraction\n");
    printf(" 3. Multiplication\n");
    printf(" 4. Division\n");
    printf(" 5. Remainder\n");
    printf(" 6. Largest of two numbers\n");
    printf(" 7. Exit\n");
    printf(" Enter your choice : ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf(" Enter two numbers : ");
            scanf("%f %f", &a, &b);
            sum = a + b;
            printf(" Addition = %.2f", sum);
            break;
        case 2:
            printf(" Enter two numbers : ");
            scanf("%f %f", &a, &b);
            sub = a - b;
            printf(" Subtraction = %.2f", sub);
            break;
        case 3:
            printf(" Enter two numbers : ");
            scanf("%f %f", &a, &b);
            mul = a * b;
            printf(" Multiplication = %.2f", mul);
            break;
        case 4:
            printf(" Enter two numbers : ");
            scanf("%f %f", &a, &b);
            div = a / b;
            printf(" Division = %.2f", div);
            break;
        case 5:
            printf(" Enter two numbers : ");
            scanf("%d %d", &x, &y);
            printf(" Remainder = %d", x % y);
            break;
        case 6:
            printf(" Enter two numbers : ");
            scanf("%d %d", &x, &y);
            if (x > y)
                printf(" Largest = %d", x);
            else
                printf(" Largest = %d", y);
            break;
        case 7:
            printf(" Exit");
            break;
        default:
            printf(" Invalid choice");
    }

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 21-menu-driven-arithmetic-calculations-using-switch-case.c -o prog && ./prog
 Menu
 * * * ..... *
 1. Addition
 2. Subtraction
 3. Multiplication
 4. Division
 5. Remainder
 6. Largest of two numbers
 7. Exit
 Enter your choice : 1
 Enter two numbers : 10 5
 Addition = 15.00
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-22-display-star-pattern">next: experiment 22 ➜</a></sub></p>

---

### Experiment 22: Display star pattern

> 🎯 **AIM:** To display the star pattern.
>
> 😄 *Five loops deep, stars all the way down. ⭐*

<p align="left"><sub>🧠 `nested for loops` · `patterns`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int i, j;
    clrscr();

    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 22-display-star-pattern.c -o prog && ./prog
*
**
***
****
*****
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-23-display-number-triangle-pattern">next: experiment 23 ➜</a></sub></p>

---

### Experiment 23: Display number triangle pattern

> 🎯 **AIM:** To display the number triangle pattern.
>
> 😄 *1, 12, 123 — a counting stairway to five. 🪜*

<p align="left"><sub>🧠 `nested for loops` · `patterns`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int i, j;
    clrscr();

    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d", j);
        }
        printf("\n");
    }

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 23-number-triangle-pattern.c -o prog && ./prog
1
12
123
1234
12345
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-24-print-floyd-triangle">next: experiment 24 ➜</a></sub></p>

---

### Experiment 24: Print Floyd triangle

> 🎯 **AIM:** To display the Floyd triangle.
>
> 😄 *Every row fills up with the next number — Floyd's classic. 🔢*

<p align="left"><sub>🧠 `nested for loops` · `counter variable`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int i, j, k = 1;
    clrscr();

    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d ", k);
            k++;
        }
        printf("\n");
    }

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 24-floyd-triangle.c -o prog && ./prog
1
2 3
4 5 6
7 8 9 10
11 12 13 14 15
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-25-find-the-sum-of-array-elements">next: experiment 25 ➜</a></sub></p>

---

### Experiment 25: Find the sum of array elements

> 🎯 **AIM:** To find the sum of array elements.
>
> 😄 *Loop, add, repeat — array summing 101. ➕*

<p align="left"><sub>🧠 `1D arrays` · `for loop`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int n, i, sum = 0;
    int arr[100];
    clrscr();

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    printf("Sum of array elements = %d", sum);

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 25-sum-of-array-elements.c -o prog && ./prog
Enter the number of elements: 5

Enter 5 elements:
1 2 3 4 5
Sum of array elements = 15
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-26-find-the-largest-element-in-an-array">next: experiment 26 ➜</a></sub></p>

---

### Experiment 26: Find the largest element in an array

> 🎯 **AIM:** To find the largest element in an array.
>
> 😄 *One pass, one champion — may the biggest element win. 🏆*

<p align="left"><sub>🧠 `1D arrays` · `comparison`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int n, i, largest;
    int arr[100];
    clrscr();

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    largest = arr[0];
    for (i = 1; i < n; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
        }
    }

    printf("Largest element = %d", largest);

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 26-largest-element-in-an-array.c -o prog && ./prog
Enter the number of elements: 5

Enter 5 elements:
3 9 4 7 1
Largest element = 9
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-27-display-a-matrix">next: experiment 27 ➜</a></sub></p>

---

### Experiment 27: Display a matrix

> 🎯 **AIM:** To display a matrix.
>
> 😄 *Rows × columns — matrices on display. 🖥️*

<p align="left"><sub>🧠 `2D arrays` · `nested loops`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int r, c, i, j;
    int matrix[10][10];
    clrscr();

    printf("Enter number of rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("Enter elements of the matrix:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("The entered matrix is:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 27-display-matrix.c -o prog && ./prog
Enter number of rows and columns: 2 3

Enter elements of the matrix:
1 2 3 4 5 6

The entered matrix is:
1	2	3
4	5	6
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-28-addition-of-two-matrices">next: experiment 28 ➜</a></sub></p>

---

### Experiment 28: Addition of two matrices

> 🎯 **AIM:** To add two matrices.
>
> 😄 *Two matrices walk in, one sum walks out. ➕➕*

<p align="left"><sub>🧠 `2D arrays` · `matrix addition`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int r, c, i, j;
    int mat1[10][10], mat2[10][10], sum[10][10];
    clrscr();

    printf("Enter number of rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("Enter elements of first matrix:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &mat1[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &mat2[i][j]);
        }
    }

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            sum[i][j] = mat1[i][j] + mat2[i][j];
        }
    }

    printf("Sum of the two matrices:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 28-addition-of-two-matrices.c -o prog && ./prog
Enter number of rows and columns: 2 2

Enter elements of first matrix:
1 2 3 4

Enter elements of second matrix:
5 6 7 8

Sum of the two matrices:
6	8
10	12
```

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-29-factorial-of-a-number">next: experiment 29 ➜</a></sub></p>

---

### Experiment 29: Factorial of a number

> 🎯 **AIM:** To find the factorial of a number.
>
> 😄 *Five factorial is 120 — the loop that keeps multiplying. ✖️*

<p align="left"><sub>🧠 `factorial` · `for loop`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int n, i;
    long int fact = 1;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    printf("Factorial = %ld", fact);
    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 29-factorial-of-a-number.c -o prog && ./prog
Enter a number: 5
Factorial = 120
```

<sub>📝 Manual Expt. 22.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-30-reverse-of-a-number">next: experiment 30 ➜</a></sub></p>

---

### Experiment 30: Reverse of a number

> 🎯 **AIM:** To find the reverse of a number.
>
> 😄 *1234 walks in backwards as 4321. 🔄*

<p align="left"><sub>🧠 `reverse number` · `while loop`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int n, rem, rev = 0;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    while(n != 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }
    printf("Reverse of the number = %d", rev);
    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 30-reverse-of-a-number.c -o prog && ./prog
Enter a number: 1234
Reverse of the number = 4321
```

<sub>📝 Manual Expt. 23.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-31-prime-or-not">next: experiment 31 ➜</a></sub></p>

---

### Experiment 31: Prime or not

> 🎯 **AIM:** To check whether a number is prime or not.
>
> 😄 *Only 1 and itself may divide it — prime detective on duty. 🕵️*

<p align="left"><sub>🧠 `prime check` · `modulo`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int n, i, flag = 0;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    if(n <= 1)
    {
        flag = 1;
    }
    for(i = 2; i <= n / 2; i++)
    {
        if(n % i == 0)
        {
            flag = 1;
            break;
        }
    }
    if(flag == 0)
        printf("%d is a Prime number", n);
    else
        printf("%d is not a Prime number", n);
    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 31-prime-or-not.c -o prog && ./prog
Enter a number: 17
17 is a Prime number
```

<sub>📝 Manual Expt. 24.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-32-armstrong-or-not">next: experiment 32 ➜</a></sub></p>

---

### Experiment 32: Armstrong or not

> 🎯 **AIM:** To check whether a number is Armstrong or not.
>
> 😄 *153 = 1³ + 5³ + 3³ — digits doing gymnastics. 💪*

<p align="left"><sub>🧠 `Armstrong number` · `digit extraction`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int n, temp, rem, sum = 0;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while(temp != 0)
    {
        rem = temp % 10;
        sum = sum + (rem * rem * rem);
        temp = temp / 10;
    }
    if(sum == n)
        printf("%d is an Armstrong number", n);
    else
        printf("%d is not an Armstrong number", n);
    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 32-armstrong-or-not.c -o prog && ./prog
Enter a number: 153
153 is an Armstrong number
```

<sub>📝 Manual Expt. 25.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-33-fibonacci-series">next: experiment 33 ➜</a></sub></p>

---

### Experiment 33: Fibonacci series

> 🎯 **AIM:** To display the Fibonacci series.
>
> 😄 *0, 1, then add the last two forever. 🐇*

<p align="left"><sub>🧠 `Fibonacci series` · `variable update`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int n, i, t1 = 0, t2 = 1, nextTerm;
    clrscr();
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    printf("Fibonacci Series: ");
    for(i = 1; i <= n; i++)
    {
        printf("%d ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 33-fibonacci-series.c -o prog && ./prog
Enter the number of terms: 8
Fibonacci Series: 0 1 1 2 3 5 8 13 
```

<sub>📝 Manual Expt. 26.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-34-ascending-and-descending-order">next: experiment 34 ➜</a></sub></p>

---

### Experiment 34: Ascending and descending order

> 🎯 **AIM:** To display numbers in ascending and descending order.
>
> 😄 *Same numbers, two directions — up then down. ↕️*

<p align="left"><sub>🧠 `sorting` · `nested loops`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int a[50], n, i, j, temp;
    clrscr();
    printf("Enter total numbers: ");
    scanf("%d", &n);
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    printf("\nAscending order: ");
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\nDescending order: ");
    for(i = n - 1; i >= 0; i--)
        printf("%d ", a[i]);
    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 34-ascending-and-descending-order.c -o prog && ./prog
Enter total numbers: 5
Enter 5 numbers:
5 3 8 1 9

Ascending order: 1 3 5 8 9 
Descending order: 9 8 5 3 1 
```

<sub>📝 Manual Expt. 27.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-35-sum-of-first-10-natural-numbers">next: experiment 35 ➜</a></sub></p>

---

### Experiment 35: Sum of first 10 natural numbers

> 🎯 **AIM:** To calculate the sum of the first 10 natural numbers.
>
> 😄 *1 + 2 + … + 10 = 55, no calculator needed. ➕*

<p align="left"><sub>🧠 `natural numbers` · `for loop`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int i, sum = 0;
    clrscr();
    for(i = 1; i <= 10; i++)
    {
        sum = sum + i;
    }
    printf("Sum of first 10 natural numbers = %d", sum);
    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 35-sum-of-first-10-natural-numbers.c -o prog && ./prog
Sum of first 10 natural numbers = 55
```

<sub>📝 Manual Expt. 28. Needs no input.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-36-pyramid-star-pattern">next: experiment 36 ➜</a></sub></p>

---

### Experiment 36: Pyramid star pattern

> 🎯 **AIM:** To display the * pattern in pyramid shape.
>
> 😄 *Stars stack into a pyramid, one row at a time. 🔺*

<p align="left"><sub>🧠 `pyramid pattern` · `nested loops`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int rows, i, j, space;
    clrscr();
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    for(i = 1; i <= rows; i++)
    {
        for(space = 1; space <= rows - i; space++)
        {
            printf(" ");
        }
        for(j = 1; j <= (2 * i - 1); j++)
        {
            printf("*");
        }
        printf("\n");
    }
    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 36-pyramid-star-pattern.c -o prog && ./prog
Enter number of rows: 5
    *
   ***
  *****
 *******
*********
```

<sub>📝 Manual Expt. 29.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-37-floyd-triangle">next: experiment 37 ➜</a></sub></p>

---

### Experiment 37: Floyd triangle

> 🎯 **AIM:** To display the Floyd triangle.
>
> 😄 *Row by row, the counter never stops. 🔁*

<p align="left"><sub>🧠 `Floyd triangle` · `counter variable`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int rows, i, j, num = 1;
    clrscr();
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    for(i = 1; i <= rows; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d ", num);
            num++;
        }
        printf("\n");
    }
    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 37-floyd-triangle.c -o prog && ./prog
Enter number of rows: 5
1 
2 3 
4 5 6 
7 8 9 10 
11 12 13 14 15 
```

<sub>📝 Manual Expt. 30 — same idea as Experiment 24.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-38-string-using-gets-and-puts">next: experiment 38 ➜</a></sub></p>

---

### Experiment 38: String using gets and puts

> 🎯 **AIM:** To accept a string using gets() and print the same using puts().
>
> 😄 *Type a line, get the same line back — strings say hello. 📝*

<p align="left"><sub>🧠 `strings` · `gets/puts`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    char str[100];
    clrscr();
    printf("Enter a string: ");
    gets(str);
    printf("Entered string is: ");
    puts(str);
    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 38-string-using-gets-and-puts.c -o prog && ./prog
Enter a string: Hello World
Entered string is: Hello World
```

<sub>📝 Manual Expt. 31. The runnable source uses `fgets()`; `gets()` was removed from modern C.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-39-array-elements-using-limit">next: experiment 39 ➜</a></sub></p>

---

### Experiment 39: Array elements using limit

> 🎯 **AIM:** To input and print array elements using a limit.
>
> 😄 *Read a list, print the list — arrays at their simplest. 📋*

<p align="left"><sub>🧠 `array input` · `for loop`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int arr[50], limit, i;
    clrscr();
    printf("Enter array limit: ");
    scanf("%d", &limit);
    printf("Enter %d elements:\n", limit);
    for(i = 0; i < limit; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Array elements are:\n");
    for(i = 0; i < limit; i++)
    {
        printf("%d ", arr[i]);
    }
    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 39-array-elements-using-limit.c -o prog && ./prog
Enter array limit: 5
Enter 5 elements:
1 2 3 4 5
Array elements are:
1 2 3 4 5 
```

<sub>📝 Manual Expt. 32 — reads and prints an array; Experiment 25 also adds the sum.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-40-sum-of-array-elements">next: experiment 40 ➜</a></sub></p>

---

### Experiment 40: Sum of array elements

> 🎯 **AIM:** To find the sum of array elements.
>
> 😄 *Every element joins the total. 🧮*

<p align="left"><sub>🧠 `1D arrays` · `for loop`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int arr[50], n, i, sum = 0;
    clrscr();
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }
    printf("Sum of array elements = %d", sum);
    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 40-sum-of-array-elements.c -o prog && ./prog
Enter number of elements: 5
Enter 5 elements:
1 2 3 4 5
Sum of array elements = 15
```

<sub>📝 Manual Expt. 33 — same idea as Experiment 25.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-41-largest-element-from-an-array">next: experiment 41 ➜</a></sub></p>

---

### Experiment 41: Largest element from an array

> 🎯 **AIM:** To print the largest element from an array.
>
> 😄 *The biggest element takes the crown. 👑*

<p align="left"><sub>🧠 `1D arrays` · `comparison`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int arr[50], n, i, largest;
    clrscr();
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    largest = arr[0];
    for(i = 1; i < n; i++)
    {
        if(arr[i] > largest)
        {
            largest = arr[i];
        }
    }
    printf("Largest element = %d", largest);
    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 41-largest-element-from-an-array.c -o prog && ./prog
Enter number of elements: 5
Enter 5 elements:
3 9 4 7 1
Largest element = 9
```

<sub>📝 Manual Expt. 34 — same idea as Experiment 26.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-42-display-a-matrix">next: experiment 42 ➜</a></sub></p>

---

### Experiment 42: Display a matrix

> 🎯 **AIM:** To display a matrix.
>
> 😄 *Rows and columns, printed as a grid. 🧱*

<p align="left"><sub>🧠 `2D arrays` · `nested loops`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int mat[10][10], r, c, i, j;
    clrscr();
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter matrix elements:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &mat[i][j]);
        }
    }
    printf("The Matrix is:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 42-display-a-matrix.c -o prog && ./prog
Enter number of rows and columns: 2 3
Enter matrix elements:
1 2 3 4 5 6
The Matrix is:
1	2	3
4	5	6
```

<sub>📝 Manual Expt. 35 — same idea as Experiment 27.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-43-addition-of-two-matrices">next: experiment 43 ➜</a></sub></p>

---

### Experiment 43: Addition of two matrices

> 🎯 **AIM:** To add two matrices.
>
> 😄 *Two grids, cell by cell, one sum. ➕➕*

<p align="left"><sub>🧠 `2D arrays` · `matrix addition`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
void main()
{
    int a[10][10], b[10][10], sum[10][10], r, c, i, j;
    clrscr();
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements of first matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter elements of second matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }
    printf("Sum of the two matrices:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }
    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 43-addition-of-two-matrices.c -o prog && ./prog
Enter number of rows and columns: 2 2
Enter elements of first matrix:
1 2 3 4
Enter elements of second matrix:
5 6 7 8
Sum of the two matrices:
6	8
10	12
```

<sub>📝 Manual Expt. 36 — same idea as Experiment 28.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-44-sum-of-three-numbers-using-a-function">next: experiment 44 ➜</a></sub></p>

---

### Experiment 44: Sum of three numbers using a function

> 🎯 **AIM:** To find the sum of three numbers using a user-defined function.
>
> 😄 *Three numbers walk into a function and leave as one neat sum. 🧮*

<p align="left"><sub>🧠 `functions` · `function call`</sub></p>

```c
#include<stdio.h>
#include<conio.h>

// Function declaration
int sum(int a, int b, int c);

void main()
{
    int n1, n2, n3, result;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    // Function calling
    result = sum(n1, n2, n3);

    printf("Sum = %d", result);

    getch();
}

// Function definition
int sum(int a, int b, int c)
{
    int s;

    s = a + b + c;

    return (s);
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 44-sum-of-three-numbers-using-a-function.c -o prog && ./prog
Enter three numbers: 10 20 30
Sum = 60
```

<sub>📝 Manual Expt. 37 — first taste of declare, call, then define.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-45-factorial-of-a-number-using-recursion">next: experiment 45 ➜</a></sub></p>

---

### Experiment 45: Factorial of a number using recursion

> 🎯 **AIM:** To find the factorial of a number using recursion.
>
> 😄 *It calls itself, counting down until there's nothing left to multiply. 🪜*

<p align="left"><sub>🧠 `recursion` · `base case`</sub></p>

```c
#include<stdio.h>
#include<conio.h>

// Function declaration
int factorial(int n);

void main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    result = factorial(n);

    printf("Factorial = %d", result);

    getch();
}

// Recursive function
int factorial(int n)
{
    if(n == 0 || n == 1)
        return 1;
    else
        return (n * factorial(n - 1));
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 45-factorial-of-a-number-using-recursion.c -o prog && ./prog
Enter a number: 5
Factorial = 120
```

<sub>📝 Manual Expt. 38 — the loop flavour is Experiment 29, this one is the recursive flavour.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-46-call-by-value">next: experiment 46 ➜</a></sub></p>

---

### Experiment 46: Call by value

> 🎯 **AIM:** To demonstrate passing values to a function by call by value.
>
> 😄 *The function gets a photocopy — the original stays untouched. 📄*

<p align="left"><sub>🧠 `call by value` · `function arguments`</sub></p>

```c
#include<stdio.h>
#include<conio.h>

// Function declaration
void change(int a);

void main()
{
    int x = 10;

    printf("Before function call: %d\n", x);

    change(x);

    printf("After function call: %d\n", x);

    getch();
}

// Function definition
void change(int a)
{
    a = 50;

    printf("Inside function: %d\n", a);
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 46-call-by-value.c -o prog && ./prog
Before function call: 10
Inside function: 50
After function call: 10
```

<sub>📝 Manual Expt. 39 — `x` is still 10 back in `main()`; the copy changed, not the original.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-47-call-by-reference">next: experiment 47 ➜</a></sub></p>

---

### Experiment 47: Call by reference

> 🎯 **AIM:** To demonstrate passing a value to a function by call by reference.
>
> 😄 *Same address, no photocopy — the function edits the real thing. 📍*

<p align="left"><sub>🧠 `call by reference` · `pointers`</sub></p>

```c
#include<stdio.h>
#include<conio.h>

// Function declaration
void change(int *a);

void main()
{
    int x = 10;

    printf("Before function call: %d\n", x);

    // Function calling
    change(&x);

    printf("After function call: %d\n", x);

    getch();
}

// Function definition
void change(int *a)
{
    *a = 50;

    printf("Inside function: %d\n", *a);
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 47-call-by-reference.c -o prog && ./prog
Before function call: 10
Inside function: 50
After function call: 50
```

<sub>📝 Manual Expt. 40 — compare with Experiment 46: this time `x` really changed.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-48-value-and-address-of-a-variable-using-pointers">next: experiment 48 ➜</a></sub></p>

---

### Experiment 48: Value and address of a variable using pointers

> 🎯 **AIM:** To display the value of a variable and its location using pointers.
>
> 😄 *Every variable lives somewhere — pointers know the address. 🏠*

<p align="left"><sub>🧠 `pointers` · `address-of operator`</sub></p>

```c
#include<stdio.h>
#include<conio.h>

void main()
{
    int a = 50;
    int *p;

    p = &a;

    printf("Value of variable a = %d\n", a);
    printf("Address of variable a = %p\n", (void *)&a);
    printf("Value using pointer = %d\n", *p);
    printf("Address stored in pointer = %p\n", (void *)p);

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 48-value-and-address-of-a-variable-using-pointers.c -o prog && ./prog
Value of variable a = 50
Address of variable a = 00000033883FFDB4
Value using pointer = 50
Address stored in pointer = 00000033883FFDB4
```

<sub>📝 Manual Expt. 41 — the address changes on every run (`%p` printing is platform-dependent), but both lines always match.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-49-array-of-pointers">next: experiment 49 ➜</a></sub></p>

---

### Experiment 49: Array of pointers

> 🎯 **AIM:** To demonstrate an array of pointers.
>
> 😄 *One array, three addresses — a little phone book of variables. 📇*

<p align="left"><sub>🧠 `array of pointers` · `pointer dereference`</sub></p>

```c
#include<stdio.h>
#include<conio.h>

void main()
{
    int a = 10, b = 20, c = 30;
    int *p[3];

    // Assigning addresses
    p[0] = &a;
    p[1] = &b;
    p[2] = &c;

    printf("Values using Array of Pointers:\n");

    printf("Value of a = %d\n", *p[0]);
    printf("Value of b = %d\n", *p[1]);
    printf("Value of c = %d\n", *p[2]);

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 49-array-of-pointers.c -o prog && ./prog
Values using Array of Pointers:
Value of a = 10
Value of b = 20
Value of c = 30
```

<sub>📝 Manual Expt. 42 — `p[i]` is itself a pointer, so `*p[i]` fetches the value behind it.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-50-declare-and-define-a-structure-student">next: experiment 50 ➜</a></sub></p>

---

### Experiment 50: Declare and define a structure Student

> 🎯 **AIM:** To declare and define a structure `Student`.
>
> 😄 *Roll number, name and mark — one student, one tidy bundle. 🎒*

<p align="left"><sub>🧠 `structures` · `struct members`</sub></p>

```c
#include<stdio.h>
#include<conio.h>
#include<string.h>

// Structure declaration
struct Student
{
    int rollno;
    char name[20];
    float mark;
};

void main()
{
    // Structure variable declaration
    struct Student s1;

    // Assigning values
    s1.rollno = 101;
    strcpy(s1.name, "Anu");
    s1.mark = 85.5;

    printf("Student Details\n");
    printf("Roll Number: %d\n", s1.rollno);
    printf("Name: %s\n", s1.name);
    printf("Mark: %.2f\n", s1.mark);

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 50-declare-and-define-a-structure-student.c -o prog && ./prog
Student Details
Roll Number: 101
Name: Anu
Mark: 85.50
```

<sub>📝 Manual Expt. 43 — the record's `s1.name = "Anu"` isn't valid C, so `strcpy()` does the string copy here.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-51-array-of-structures">next: experiment 51 ➜</a></sub></p>

---

### Experiment 51: Array of structures

> 🎯 **AIM:** To read and print details of three students using an array of structures.
>
> 😄 *Three students, one structure, zero repetitive variables. 🧑‍🤝‍🧑*

<p align="left"><sub>🧠 `array of structures` · `struct input`</sub></p>

```c
#include<stdio.h>
#include<conio.h>

struct student
{
    char name[60];
    int rollNum;
    char address[75];
    float marks;
} s[3];

void main()
{
    int i;

    printf("Enter student information:\n");

    // getting information
    for(i = 0; i < 3; ++i)
    {
        s[i].rollNum = i + 1;
        printf("\nFor roll number%d: \n", s[i].rollNum);
        printf("Enter Name: ");
        scanf("%s", s[i].name);
        printf("Enter Address: ");
        scanf("%s", s[i].address);
        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\nPrint student Information:\n");

    // printing information
    for(i = 0; i < 3; ++i)
    {
        printf("\nRoll number: %d\n", i + 1);
        printf("First name: ");
        puts(s[i].name);
        printf("Address: ");
        puts(s[i].address);
        printf("Marks: %.1f", s[i].marks);
        printf("\n");
    }

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 51-array-of-structures.c -o prog && ./prog
Enter student information:

For roll number1: 
Enter Name: Chaitanya
Enter Address: Noida
Enter marks: 95

For roll number2: 
Enter Name: Ajeet
Enter Address: Delhi
Enter marks: 97

For roll number3: 
Enter Name: Harry
Enter Address: Agra
Enter marks: 96.5

Print student Information:

Roll number: 1
First name: Chaitanya
Address: Noida
Marks: 95.0

Roll number: 2
First name: Ajeet
Address: Delhi
Marks: 97.0

Roll number: 3
First name: Harry
Address: Agra
Marks: 96.5
```

<sub>📝 Manual Expt. 44 — `scanf("%s", ...)` stops at whitespace, so keep names and addresses single-word here.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;•&nbsp; <a href="#experiment-52-create-and-write-data-into-a-file">next: experiment 52 ➜</a></sub></p>

---

### Experiment 52: Create and write data into a file

> 🎯 **AIM:** To create a file and write data into it.
>
> 😄 *Open, write, close — your C program leaves a paper trail. 📁*

<p align="left"><sub>🧠 `file handling` · `fopen/fprintf`</sub></p>

```c
#include<stdio.h>
#include<conio.h>

void main()
{
    FILE *fp;

    fp = fopen("student.txt", "w");

    fprintf(fp, "Welcome to C Programming");

    fclose(fp);

    printf("File created successfully");

    getch();
}
```

<details>
<summary>💻 <b>Run it</b> — sample session</summary>

```console
$ gcc 52-create-and-write-data-into-a-file.c -o prog && ./prog
File created successfully
```

<sub>📝 Manual Expt. 45 — after the run, `student.txt` contains: `Welcome to C Programming`.</sub>

</details>

<p align="center"><sub>🗂️ <a href="#-index">⬆ back to index</a> &nbsp;🎉 <b>That's all 52 — you finished the record!</b></sub></p>


---

<h2 align="center">📄 About</h2>

| | |
|---|---|
| 🎓 **Subject** | C Programming Lab |
| 🧪 **Experiments** | 52 |
| 🖊️ **Source** | Handwritten lab record + Turbo C++ manual, digitized |
| 📄 **Full printable PDF** | [C_Lab_Record.pdf](./C_Lab_Record.pdf) — ready to print |
| 🌐 **Repository** | [akhil-tg/01012008](https://github.com/akhil-tg/01012008) |

<p align="center">
  <a href="https://github.com/akhil-tg"><img alt="author" src="https://img.shields.io/badge/Made%20with-%E2%9D%A4%EF%B8%8F%20%26%20C-blue?style=flat-square"/></a>
</p>
<h2 align="center">🌟 Enjoyed the ride?</h2>

<p align="center">
  <a href="https://github.com/akhil-tg/01012008/stargazers"><img alt="Star this repo" src="https://img.shields.io/badge/⭐-Star_this_repo-4F46E5?style=for-the-badge"/></a>
  <a href="https://github.com/akhil-tg/01012008/fork"><img alt="Fork and experiment" src="https://img.shields.io/badge/🍴-Fork_%26_experiment-818CF8?style=for-the-badge"/></a>
  <a href="https://github.com/akhil-tg/01012008/blob/main/C_Lab_Record.pdf"><img alt="Grab the PDF" src="https://img.shields.io/badge/📄-Grab_the_PDF-EA580C?style=for-the-badge"/></a>
</p>

<p align="center"><sub>💡 Learned something? Drop a ⭐ so the next C student finds this lab record faster!</sub></p>