#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_DRAWS 3
#define GOAL_SCORE 21

// func prototype declaration
void battle(int score);
int draw_card(void);
int choose_ace_value(void);
void play_game(void);

int main(void) {
    // rand init
    srand((unsigned int)time(NULL));

    // ルール説明
    printf("カードは三回まで引くことができます。\n");
    printf("もう一枚引きたいときは1\n");
    printf("これで勝負したいときは0を入力してください\n\n");

    // ゲームの進行
    play_game();

    return 0;
}

void play_game(void) {
    int score = 0; // 自分の合計数値
    int draw_count = 0; // カードを引いた数
    int choice;

    while (draw_count < MAX_DRAWS) {
        // カードを引く
        score += draw_card();
        draw_count++;

        printf("現在の点数: %d\n", score);
        printf("引いた回数: %d回\n", draw_count);

        // ゲームは３回
        if (draw_count == MAX_DRAWS) {
            printf("3回カードを引いたため勝負します\n");
            break;
        }

        printf("もう一枚引きますか？（1 or 0）\n");
        if (scanf("%d", &choice) != 1) {
            break; // 入力エラー時は終了
        }

        if (choice == 0) {
            break;
        } else if (choice != 1) {
            printf("無効な入力です\n");
            break;
        }
    }

    battle(score);
}

void battle(int score) {
    // NPC's SCORE: 15~21
    int npc = rand() % 7 + 15;

    printf("\n貴方の点数: %d\n", score);
    printf("相手の点数: %d\n", npc);

    if (score > GOAL_SCORE) {
        printf("21を超えたため負けです\n");
    } else if (score > npc) {
        printf("あなたの勝ちです\n");
    } else if (score < npc) {
        printf("あなたの負けです\n");
    } else {
        printf("引き分けです\n");
    }
}

int draw_card(void) {
    // 1~13
    int card = rand() % 13 + 1;

    printf("あなたの引いたカードは%dです\n", card);

    if (card == 1) {
        return choose_ace_value();
    }

    return card;
}

int choose_ace_value(void) {
    int n = 0;

    printf("1か11を選んでください\n");
    if (scanf("%d", &n) != 1) {
        return 1; // 入力がエラーならデフォルトで１
    }

    if (n == 11 || n == 1) {
        return n;
    }

    printf("指定外の数字が入力されたため1になりました\n");
    return 1;
}
