#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 4

void print_board(int a[N][N], int s) {
    printf("\033[H\033[J");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%-4d", a[i][j]);
        }
        printf("\n");
    }
    printf("Score: %d\n", s);
    fflush(stdout);
}

int change(int m[N]) {
    int s = 0;
    int position = 0;

    for (int p = 0; p < N; p++) {
        if (m[p] != 0) {
            m[position] = m[p];
            if (position != p) {
                m[p] = 0;
            }
            position++;
        }
    }

    for (int p = 0; p < N - 1; p++) {
        if (m[p] != 0 && m[p] == m[p + 1]) {
            m[p] = m[p] * 2;
            s += m[p];
            m[p + 1] = 0;
            p++;
        }
    }

    position = 0;
    for (int p = 0; p < N; p++) {
        if (m[p] != 0) {
            m[position] = m[p];
            if (position != p) {
                m[p] = 0;
            }
            position++;
        }
    }
    return s;
}

void reverse(int m[N]) {
    for (int i = 0; i < N / 2; i++) {
        int x = m[i];
        m[i] = m[N - 1 - i];
        m[N - 1 - i] = x;
    }
}

void transport(int a[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            int x = a[i][j];
            a[i][j] = a[j][i];
            a[j][i] = x;
        }
    }
}

int left(int a[N][N]) {
    int score = 0;
    for (int i = 0; i < N; i++) {
        score += change(a[i]);
    }
    return score;
}

int right(int a[N][N]) {
    int score = 0;
    for (int i = 0; i < N; i++) {
        reverse(a[i]);
        score += change(a[i]);
        reverse(a[i]);
    }
    return score;
}

int up(int a[N][N]) {
    transport(a);
    int score = left(a);
    transport(a);
    return score;
}

int down(int a[N][N]) {
    transport(a);
    int score = right(a);
    transport(a);
    return score;
}

int can_move(int a[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (a[i][j] == 0) {
                return 1;
            }
        }
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (j < N - 1 && a[i][j] == a[i][j + 1]) {
                return 1;
            }
            if (i < N - 1 && a[i][j] == a[i + 1][j]) {
                return 1;
            }
        }
    }
    return 0;
}

void add_tile(int a[N][N]) {
    int num_i[N * N], num_j[N * N], count = 0;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            if (a[i][j] == 0) {
                num_i[count] = i;
                num_j[count] = j;
                count++;
            }
    if (count == 0) return;
    int r = rand() % count;
    a[num_i[r]][num_j[r]] = (rand() % 10 == 0) ? 4 : 2;
}

int main() {
    srand(time(NULL));
    int a[N][N] = {0};
    int score = 0;

    add_tile(a);
    add_tile(a);

    while (1) {
        print_board(a, score);

        if (!can_move(a)) {
            printf("Game Over! Score: %d\n", score);
            break;
        }

        char cmd;
        scanf(" %c", &cmd);

        if (cmd == 'a') score += left(a);
        else if (cmd == 'd') score += right(a);
        else if (cmd == 'w') score += up(a);
        else if (cmd == 's') score += down(a);
        else continue;

        add_tile(a);
    }
    return 0;
}