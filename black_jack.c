#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void battle(int,int,int);
int tokubetu(int);

int main(int argc,char** argv){
    int card1,ans1,ans2,card2,card3,ans4;
    //ルール説明
    printf("カードは三回まで引くことができます。\nまた、もう一枚引きたいときは1\nこれで勝負したいときは0を入力してください\n");
    srand((unsigned)time(NULL));
    card1 = rand()%13 + 1;
    //一枚目のカード
    printf("あなたの引いたカードは%dです\n",card1);
    if(card1 == 1){
        card1 = tokubetu(card1);
    }
    printf("もう一枚引きますか？（1 or 0）\n");
    scanf("%d",&ans1);
    if(ans1 == 1){
        //二枚目のカード
        srand((unsigned)time(NULL));
        card2 = rand()%13 + 1;
        printf("引いたカードは%dです\n",card2);
        if(card2 == 1){
            card2 = tokubetu(card2);
        }
        printf("あなたの点数は%dです\n",card1 + card2);
        printf("もう一度引きますか？(1 or 0)\n");
        scanf("%d",&ans2);
        if(ans2 == 1){
            //三枚目のカード
            srand((unsigned)time(NULL));
            card3 = rand()%13 + 1;
            printf("引いたカードは%dです\n",card3);
            if(card3 == 1){
                card3 = tokubetu(card3);
            }
            battle(card1,card2,card3);

        }else{
            battle(card1,card2,0);
        }

    }else{
        battle(card1,0,0);
    }
    return 0;


}
//勝負するときの関数
void battle(int a,int b,int c){
    int score,npc;
    score = a + b + c;
    srand((unsigned)time(NULL));
    npc = rand()%7 + 15;
    if(21 >= score && score > npc){
        printf("あなたの点数は%dです\n",score);
        printf("相手の点数は%dです\n",npc);
        printf("あなたの勝ちです\n");
    }else if(21 < score || npc > score){
        printf("あなたの点数は%dです\n",score);
        printf("相手の点数は%dです\n",npc);
        printf("あなたの負けです\n");
    }else if(score = npc){
        printf("あなたの点数は%dです\n",score);
        printf("引き分けです\n");
    }
}
//１を引いた時の関数
int tokubetu(int d){
    int n;
    printf("1か11を選んでください\n");
    scanf("%d",&n);
    if(n == 1){
        d = 1;
    }else if(n == 11){
        d = 11;
    }else if(n != 1 && n != 11){
        printf("指定外の数字が入力されたため1になりました\n");
        d = 1;
    }
    return d;
}