#include <stdio.h>
#include <string.h>

// ログイン情報
char password[20] = "1234";

// ログイン関数
int login() {
    char input[20];

    printf("=== Cha-syuOS Login ===\n");

    while(1){
        printf("Password: ");
        scanf("%s", input);

        if(strcmp(input, password) == 0){
            printf("Login success!\n");
            return 1;
        } else {
            printf("Wrong password\n");
        }
    }
}

//電卓

void calculator(){
    int a,b;
    printf("数字1: "); scanf("%d",&a);
    printf("数字2: "); scanf("%d",&b);
    printf("結果: %d\n", a+b);
}

// メニュー表示


void menu() {
    int choice;

    while(1){
        printf("\n=== Cha-syuOS ===\n");
        printf("1. 設定\n");
        printf("2. アプリ\n");
        printf("3. ファイル\n");
        printf("0. 終了\n");
        printf("選択: ");

        scanf("%d", &choice);

        switch(choice){
            case 1:
                printf("設定画面\n");
                break;
            case 2:
    printf("=== アプリ ===\n");
    printf("1. 電卓\n");
    printf("選択: ");

    int app;
    scanf("%d", &app);

    if(app == 1){
        calculator();
    } else {
        printf("無効な入力\n");
    }

    break;
            case 3:
                printf("ファイル管理\n");
                break;
            case 0:
                printf("終了します\n");
                return;
            default:
                printf("無効な入力\n");
        }
    }
}

int main() {

    if(login()){
        menu();
    }

    return 0;
}
