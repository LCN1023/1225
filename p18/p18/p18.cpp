#define _CRT_SECURE_NO_WARNINGS  // 解決 fopen, fscanf 等安全警告問題
#include <stdio.h>
#include <stdlib.h>

/* 使用 fscanf() 讀取檔案內容並用 fprintf() 寫入另一個檔案 */
int main(void)
{
    FILE* in, * out;
    int cnt;
    char str[100];

    // 以 "r" (讀取) 模式開啟來源檔案
    in = fopen("welcome.txt", "r");
    // 以 "w" (寫入/覆蓋) 模式開啟目標檔案
    out = fopen("output.txt", "w");

    if (in == NULL || out == NULL) {
        printf("檔案開啟失敗！請確認 welcome.txt 是否存在。\n");
        return 1;
    }

    while (!feof(in)) // 如果還沒讀到檔案結尾
    {
        // 從 in 檔案中讀取一個字串 (遇到空白或換行會停止)
        cnt = fscanf(in, "%s", str);

        if (cnt > 0) // 如果成功讀取到資料
        {
            // 將字串格式化寫入 out 檔案，並加上換行
            fprintf(out, "%s\n", str);
        }
    }

    fclose(in);   // 關閉輸入檔案
    fclose(out);  // 關閉輸出檔案

    printf("檔案處理完成！內容已從 welcome.txt 複製到 output.txt\n");

    system("pause");
    return 0;
}