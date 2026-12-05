# C Programming Learning | C 语言学习记录

Hands-on C programming practice inspired by *C Primer Plus*, including fundamentals, pointers, structures, debugging, and algorithm exercises.

本仓库按**知识点**而不是日期分类，保留原始练习的文件名和学习痕迹。

## Contents | 学习目录

| Folder | Topic | Contents |
|---|---|---|
| [01-basics](01-basics/) | C basics / 基础 | Hello World, variables, `char`, `float`, input/output, simple calculators, unsigned integers |
| [05-pointers](05-pointers/) | Pointers / 指针 | Addresses, dereferencing, pointer parameters, pointer arithmetic |
| [06-structures](06-structures/) | Structures / 结构体 | Device status, multiple devices, pointers to structures |
| [07-bitwise-volatile](07-bitwise-volatile/) | Bitwise & volatile / 位运算 | Study roadmap; hands-on exercises will be added as they are completed |
| [debugging](debugging/) | Debugging / 调试 | VS Code breakpoints and step-by-step tracing |
| [leetcode](leetcode/) | Algorithms / 算法 | Two Sum, Add Two Numbers learning attempts |
| [python-data](python-data/) | Python & CSV / 数据练习 | Introductory CSV handling and notebook practice |

## Compile and run | 编译运行

On macOS with Clang, for a standalone C example:

```bash
clang -std=c11 -Wall -Wextra 01-basics/day01_hello.c -o hello
./hello
```

Not every file has a `main()` function: some LeetCode exercises define functions intended for the online judge.

## Study notes | 学习说明

- Existing source files have been grouped by topic **without rewriting the exercises**.
- Some earlier examples contain mistakes or unfinished attempts; they are kept as records of the learning process, **not presented as production-ready code**.
- Upcoming STM32 projects are organized separately in [engineering-projects](https://github.com/corey707015917-rgb/engineering-projects).
- Build products, machine-specific files, and private company/course materials should not be committed.

## Next learning step | 下一步

Continue `07-bitwise-volatile`: binary representation → `&` → `|` → `^` → bit masks → `volatile`.
