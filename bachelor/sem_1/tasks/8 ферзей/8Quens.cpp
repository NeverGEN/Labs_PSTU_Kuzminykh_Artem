#include <iostream>
#include <vector>

using namespace std;

const int N = 8;

// Проверка: можно ли поставить ферзя в клетку (row, col)
bool isSafe(const vector<int>& queens, int row, int col) {
    for (int r = 0; r < row; ++r) {
        int c = queens[r];
        if (c == col) return false;                    // тот же столбец
        if (abs(c - col) == abs(r - row)) return false; // та же диагональ
    }
    return true;
}

// Рекурсивный поиск: расставляем ферзей по строкам
void solve(int row, vector<int>& queens, vector<vector<int>>& solutions) {
    if (row == N) {
        solutions.push_back(queens);
        return;
    }
    for (int col = 0; col < N; ++col) {
        if (isSafe(queens, row, col)) {
            queens[row] = col;
            solve(row + 1, queens, solutions);
        }
    }
}

// Визуализация доски в консоли
void printBoard(const vector<int>& queens) {
    cout << "\n    ";
    for (int c = 0; c < N; ++c) cout << char('a' + c) << ' ';
    cout << "\n  +" << string(N * 2 + 1, '-') << "+\n";

    for (int r = 0; r < N; ++r) {
        cout << N - r << " | ";
        for (int c = 0; c < N; ++c) {
            if (queens[r] == c)
                cout << "Q ";
            else
                cout << ". ";
        }
        cout << "| " << N - r << '\n';
    }

    cout << "  +" << string(N * 2 + 1, '-') << "+\n";
    cout << "    ";
    for (int c = 0; c < N; ++c) cout << char('a' + c) << ' ';
    cout << "\n";
}

int main() {
    setlocale(LC_ALL, ".UTF8");
    vector<int> queens(N, -1);
    vector<vector<int>> solutions;

    solve(0, queens, solutions);

    cout << "Найдено решений: " << solutions.size() << "\n";

    int choice = 1;
    while (true) {
        cout << "\nВведите номер решения (1-" << solutions.size()
            << ", 0 - выход): ";
        if (!(cin >> choice) || choice == 0) break;

        if (choice < 1 || choice >(int)solutions.size()) {
            cout << "Нет такого решения.\n";
            continue;
        }

        const auto& sol = solutions[choice - 1];
        cout << "\nРешение №" << choice << ":";
        printBoard(sol);

        cout << "Позиции ферзей: ";
        for (int r = 0; r < N; ++r)
            cout << char('a' + sol[r]) << N - r << ' ';
        cout << '\n';
    }

    return 0;
}