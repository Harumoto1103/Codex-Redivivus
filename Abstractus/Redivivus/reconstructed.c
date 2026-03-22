#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <pthread.h>

char fudan[5] = {0, 0, 0, 0, 0};

double t_count = 0.0;
int the_strongest_challenger = 0;

const char *break_line = "======================================================================";

long sekiro_cnt = 0;
char lose = 0;

void *woc_nong()
{
    for (; t_count <= 1000000000.0; t_count = t_count + 1.0);
    the_strongest_challenger = 1;
    return NULL;
}

void genshin(int is_success)
{
    if (is_success)
    {
        printf("评论区：你说的对,但原神是米哈游创作的一款开放性世界手游\n");
    }
    else
    {
        printf("评论区：It seems ... not as good as Genshin\n");
    }
    return;
}

void *sekiro_count()
{
    for (sekiro_cnt = 0; sekiro_cnt < 100000000; sekiro_cnt++);
    lose = 1;
    return NULL;
}

int check_all_pass()
{
    for (int i=0; i<5; i++)
    {
        if (fudan[i] != 1)
            return 0;
    }
    return 1;
}

void taffy(int argc, char **argv)
{
    size_t arg_len;

    if (argc < 2)
    {
        printf("永雏塔菲：好似喵！好似喵！\n");
        printf("%s\n", break_line);
        genshin(0);
    }
    else
    {
        arg_len = strlen(argv[1]);
        if (arg_len < 3)
        {
            if (arg_len < 2)
            {
                printf("永雏塔菲：你走吧！taffy 饿了会自己捡垃圾吃的\n");
                printf("%s\n", break_line);
                genshin(0);
            }
            else
            {
                printf("永雏塔菲：好似喵！好似喵！\n");
                printf("%s\n", break_line);
                genshin(0);
            }
        }
        else
        {
            printf("永雏塔菲：关注永雏塔菲谢谢喵！\n");
            fudan[0] = 1;
        }
    }
}

void lianyu(int argc, char **argv)
{
    char input_buf[256];
    int retry_count = 0;

    printf("李泽言：不管过去还是未来，我要你的时间只为我停止。\n");
    scanf("%s", input_buf);

    printf("背景音：李泽言这个老直男的小把戏被你看穿了，赶快攻略这个魅力四射的男人。\n");

    do
    {
        printf("李泽言：……\n");
        printf("%s\n", break_line);
        while (1)
        {
            if (6 < retry_count)
            {
                printf("李泽言：能好好活着,对你来说就是最大的挑战了吧? \n");
                goto EndOfLianyu;
            }
            printf("背景音：好像不太对劲？输入什么看看？\n");
            scanf("%s", input_buf);
            if (5 < strlen(input_buf)) break;
            printf("李泽言：做任何决定都是痛苦的，但不做决定只会延长痛苦。\n");
            printf("%s\n", break_line);
            retry_count ++;
        }
        retry_count ++;
    }
    while (strlen(input_buf) < 21);
    printf("李泽言：但感觉，还不错。\n");

EndOfLianyu:
    fudan[1] = 1;
}

void arknights(void) {
    FILE *fp;
    const char *key = "Dr. Cinnamon";

    fp = fopen("Arknights.txt", "r");

    printf("阿米娅：今后我们同行的路还很长\n");
    if (fp == NULL)
    {
        printf("阿米娅：请在应用所在路径创建 Arknights.txt\n");
        printf("%s\n", break_line);
        genshin(0);
        return;
    }

    fseek(fp, 0, SEEK_END);
    long size = ftell(fp);
    rewind(fp);

    char *content = (char *)malloc(size + 1);
    if (content == NULL)
    {
        fclose(fp);
        return;
    }

    fread(content, 1, size, fp);
    content[size] = '\0';
    fclose(fp);

    int ok;
    char *pos = strstr(content, key);

    if (pos == NULL)
    {
        if (strlen(content) == strlen(key)) ok = 1;
        else ok = 0;
    }
    else ok = 1;

    if (ok)
    {
        printf("阿米娅：博士，能再见到您，真是太好了\n");
        fudan[2] = 1;
    }
    else
    {
        if (strlen(content) < strlen(key))
        {
            printf("阿米娅：博士，您还有许多分支需要处理。现在还不能休息哦！（你需要修改 Arknights.txt 的内容）\n");
            printf("%s\n", break_line);
            genshin(0);
        }
        else 
        {
            printf("阿米娅：希望您能更多为我指明前进的方向（你需要修改 Arknights.txt 的内容）\n");
            printf("%s\n", break_line);
            genshin(0);
        }
    }

    free(content);
}

void nong_lol()
{
    if (the_strongest_challenger == 0)
    {
        printf("寒夜：我从 S1 就是玩滑板鞋上的王者！\n");
        printf("%s\n", break_line);
        genshin(0);
    }
    else
    {
        printf("Last、炫：这就是 S6 和 S5 的含金量！\n");
        fudan[3] = 1;
    }
}

void sekiro()
{
    int dummy_input;
    pthread_t thread_id;

    lose = 0;
    sekiro_cnt = 0;
 
    pthread_create(&thread_id, NULL, sekiro_count, NULL);
    pthread_detach(thread_id);

    printf("苇名一心：热血！燃烧起来了！（请输入一个数字看看这个 “维持生命都很艰难的老人” 会不会一刀砍了你）\n");
    printf("%s\n", break_line);
    
    scanf("%d", &dummy_input);

    if (lose == 0)
    {
        printf("苇名一心：做得好……只狼……\n");
        fudan[4] = 1;
    }
    else
    {
        printf("苇名一心：犹豫就会败北 (%ld / %d)\n", sekiro_cnt, 100000000);
        printf("%s\n", break_line);
        genshin(0);
    }
}

int main(int argc, char **argv)
{
    int choice;
    pthread_t thread_id;

    pthread_create(&thread_id, NULL, woc_nong, NULL);
    pthread_detach(thread_id);

    while (check_all_pass() != 1)
    {
        printf("%s\n", break_line);
        printf("请选择（1-5）\n");
        printf("永雏塔菲：[%s]\n", fudan[0] ? "x" : " ");
        printf("李泽言  ：[%s]\n", fudan[1] ? "x" : " ");
        printf("阿米娅  ：[%s]\n", fudan[2] ? "x" : " ");
        printf("最强王者：[%s]\n", fudan[3] ? "x" : " ");
        printf("苇名一心：[%s]\n", fudan[4] ? "x" : " ");
        printf("%s\n", break_line);

        if (scanf("%d", &choice) != 1)
        {
            printf("背景音：差点就没考虑到这种情况\n");
            printf("背景音：不处理了，拜拜\n");
            return 0;
        }

        if (choice < 6 && choice > 0)
        {
            switch (choice)
            {
                case 1:
                    taffy(argc, argv);
                    break;
                case 2:
                    lianyu(argc, argv);
                    break;
                case 3:
                    arknights();
                    break;
                case 4:
                    nong_lol();
                    break;
                case 5:
                    sekiro();
                    break;
            }
        }
        else 
        {
            printf("背景音：差点就没考虑到这种情况了\n");
        }
    }

    genshin(1);

    printf("背景音：恭喜你成功执行了完这个 main 函数 (摁任意键继续)\n");

    printf("永雏塔菲：[%s]\n", fudan[0] ? "x" : " ");
    printf("李泽言  ：[%s]\n", fudan[1] ? "x" : " ");
    printf("阿米娅  ：[%s]\n", fudan[2] ? "x" : " ");
    printf("最强王者：[%s]\n", fudan[3] ? "x" : " ");
    printf("苇名一心：[%s]\n", fudan[4] ? "x" : " ");
    printf("%s\n", break_line);

    getchar();
    getchar();

    printf("背景音：但这却也只是诸多路径中的一条\n");

    return 0;
} 