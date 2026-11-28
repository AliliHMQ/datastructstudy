# 练习代码怎么存

把自己写的练习程序放在本目录。每道题单独一个 `.cpp` 文件；学习笔记仍写在 `learning_loop` 根目录的学习记录里，避免代码和复盘混在一起。

## 建议结构

```text
code/
  00_basics/
    array_max_sum.cpp
    array_max_sum_v2.cpp
  01_arrays/
    prefix_sum_range.cpp
  02_search/
  03_data_structures/
```

按路线阶段归类；文件名用小写英文和下划线，体现题目或知识点，不要用 `test.cpp`、`final.cpp` 这类之后难以辨认的名字。

## 一道题的记录方式

- 第一次尝试：`array_max_sum.cpp`
- 如果隔天重写：先备份第一次版本，再保存重写版为 `array_max_sum_v2.cpp`。
- 不要把旧版本覆盖掉；它能帮助你看出自己具体进步在哪里。
- 题目来源、思路、复杂度、错误原因和复习日期记在对应的学习记录中，代码里只留必要注释。

## 命令行编译运行示例

在终端进入代码文件所在目录后，使用已安装的 C++ 编译器编译。例如：

```text
g++ -std=c++17 -Wall -Wextra -O2 array_max_sum.cpp -o array_max_sum
```

然后运行生成的程序，并用小样例和边界样例检查。若你使用 VS Code 的运行按钮，也要确认它运行的是当前 `.cpp` 文件，而不是目录里旧的 `.exe`。
