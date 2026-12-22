# Code-Crumbs

A small collection of C++ and Python console programs, written for fun and practice, because why not!

## C++ programs (`cpp/`)

| File | What it does |
|---|---|
| `Calci.cpp` | Calculator with powers, factorials and squares |
| `Guess.cpp` | Guess the number between 1 and 100 |
| `expense.cpp` | Compares income with spending |
| `manger.cpp` | Student records with marks in five subjects |
| `marks.cpp` | Class marks: average and top student |
| `quiz.cpp` | A short general quiz |
| `rps.cpp` | Rock, paper, scissors against the computer |
| `snake.cpp` | Snake in the terminal, played with WASD |
| `tic-tac-toe.cpp` | Tic-tac-toe against the computer |
| `todo.cpp` | To-do list |

## Python programs (`python/`)

| File | What it does |
|---|---|
| `bank.py` | Accounts, deposits, withdrawals, transfers and history |
| `lib.py` | Library books, members and borrowing |
| `shop.py` | Shop stock and sales |

## How to run

```bash
git clone https://github.com/Diyan4444/Code-Crumbs.git
cd Code-Crumbs
```

**C++** (needs a compiler such as `g++`):

```bash
g++ -std=c++17 cpp/quiz.cpp -o quiz
./quiz        # Windows: .\quiz.exe
```

**Python** (needs Python 3; `lib.py` and `shop.py` also need NumPy):

```bash
pip install -r requirements.txt
python python/bank.py
```

These are practice programs: data lasts only while the program runs, and passwords in `bank.py` are not
protected, so don't enter real ones.

## Contributing

See [CONTRIBUTING.md](CONTRIBUTING.md).

## License

[MIT](LICENSE)
