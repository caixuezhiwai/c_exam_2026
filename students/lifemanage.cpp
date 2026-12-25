/*
 * 项目名称：校园生活管家系统 · 零基础迭代版（初始版）
 * 适用教学：C语言分阶段迭代实训
 * 初始状态：可正常运行、无冗余功能
 * 迭代方式：分步完成空白函数
 */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

// ====================== 第一阶段：基础框架======================
// 功能函数声明（所有模块预留空白接口，供后续迭代完善）
void showMainMenu();                  // 主菜单界面【函数架构知识点】
void menuSelect();                    // 菜单逻辑跳转，分支知识点

// 待迭代模块1：登录验证（字符串知识点）
int userLogin();                      

// 待迭代模块2：个人信息管理（结构体知识点）
void studentInfo();                   
struct student                //定义了结构体student
{
    char ID[11];
    char name[20];
    char sex[2];
    char dormitory[20];
    char phonenumber[12];
}
Student stu = {"未录入信息，请先录入！","未录入信息，请先录入！","未录入信息，请先录入！","未录入信息，请先录入！","未录入信息，请先录入！"};      //建立结构，存储学生信息
// 待迭代模块3：校园作息查询（分支+循环知识点）
void scheduleSearch();                
int daycount = 0;
// 待迭代模块4：每日打卡签到（循环计数知识点）
void dailySign();                     

// 待迭代模块5：班级成绩管理（数组+算法知识点）
void scoreManage();                   

// 待迭代模块6：答辩随机抽签（随机数算法知识点）
void defenseDraw();                   

// 待迭代模块7：文件数据读写（文件操作知识点）
void loadData();                      
void saveData();                      

// ====================== 主函数（程序固定入口，无需修改）======================
int main()
{
    // 程序启动：加载本地文件数据（后续迭代完善）
    loadData();

    printf("========== 欢迎使用校园生活管家系统 ==========\n");
    
    // 系统登录校验
   if(userLogin() == 1)
        // 登录成功，进入系统主循环
        while(1)
        {
            showMainMenu();
            menuSelect();
        }
    }
   else
    {
        printf("连续登录失败，程序退出！\n");
        return 0;
    }
   
    //程序退出：保存数据至文件（后续迭代完善）
    saveData();
    return 0;
}

// ====================== 【已完成】模块1：模块化菜单系统（函数架构）======================
// 知识点：函数封装、模块化设计、程序整体架构
void showMainMenu()
{
    printf("\n============= 系统主菜单 =============\n");
    printf(" 1. 个人信息管理\n");
    printf(" 2. 校园作息查询\n");
    printf(" 3. 每日打卡签到\n");
    printf(" 4. 班级成绩管理\n");
    printf(" 5. 答辩抽签排序\n");
    printf(" 0. 退出系统\n");
    printf("=====================================\n");
    printf("请输入功能编号：");
}

// 菜单功能跳转逻辑
void menuSelect()
{
    int choice;
    scanf("%d", &choice);
    switch (choice)
    {
        case 1: studentInfo(); break;
        case 2: scheduleSearch(); break;
        case 3: dailySign(); break;
        case 4: scoreManage(); break;
        case 5: defenseDraw(); break;
        case 0: 
            printf("系统退出中，数据已自动保存！\n");
            saveData();
            exit(0);
            break;
        default:
            printf("输入错误！请输入0-5的有效编号！\n");
            break;
    }
}

// ====================== 【待学生迭代1】登录验证（字符串知识点）======================
// 实训任务：掌握字符串输入、比较、长度判断
// 当前状态：空逻辑框架，学生自主编写账号密码校验功能

/*1. 定义字符数组存储账号
密码定义账号密码为全局变量，以完成账号注册与基本信息的储存*/ 
char ID[10], password[20];

int userLogin()
{
    // 【学生开发任务】
    
    //1.(1)补充注册选项卡，用于初次登录的账号注册
    printf("1、注册     2、登录\n");
    printf("请选择功能编号：\n");
    int chose;
    scanf("%d\n", &chose);
    switch (chose)
    {
    case 1:
        printf("请输入用户名：\n");
        fgets(ID, 10, stdin);
        printf("请输入密码：\n");
        fgets(password, 20, stdin);
        printf("已完成注册！\n");
        printf("已自动登录！\n");
        return 1;
        break;

    case 2: break;
    }

    //1.(2)建立临时字符串以进行比对
    char tempID[10], tempPassword[20];
   
    // 2. 实现字符串输入功能
    printf("请输入用户名：\n");
    fgets(tempID, 10, stdin);
    printf("请输入密码：\n");
    fgets(tempPassword, 20, stdin);

    // 3. 使用strcmp完成账号密码校验
    // 4. 返回1=登录成功，0=登录失败
    for (int i = 0;i < 3;i++)
    {
        if (strcmp(ID, tempID)==0)
        {
            if (strcmp(password, tempPassword) == 0)
            {
                printf("\n===== 用户登录 =====\n");
                return 1;
            }
            else
            {
                printf("密码错误！请重新输入！\n");
                printf("请输入密码：\n");
                fgets(tempPassword, 20, stdin);
            }
        }
        else
        {
            printf("用户名错误！请重新输入！\n");
            printf("请输入用户名：\n");
            fgets(tempID, 10, stdin);
        }
    }
    return 0;
}

// ====================== 【待学生迭代2】个人信息管理（结构体知识点）======================
// 实训任务：掌握结构体定义、成员赋值、信息增查改
// 当前状态：空函数，后续学生自定义学生结构体并完善功能
void studentInfo()
{
    printf("\n===== 个人信息管理 =====\n");
    int choice；
    printf("1. 录入    2.查看   3.修改   4.退出\n");
    printf("请选择: ");
    scanf("%d", &choice);
    switch (choice)
    {
        case 1: 
        printf("请输入学号 姓名 性别 宿舍 联系电话（空格隔开）:\n");
        scanf("%s %s %s %s %s",
            &stu.ID,
            &stu.name,
            &stu.sex,
            &stu.dormitory,
            &stu.phonenumber);
        printf("录入成功！当前已录入\n");
        break;
        case 2:  
            printf("以下是该账号的信息：");
            printf("学号：%s\n 姓名：%s \n性别：%s \n宿舍：%s \n联系电话：%s",
                stu.ID,
                stu.name,
                stu.sex,
                stu.dormitory,
                stu.phonenumber);
            break;
        case 3:  
            printf("请选择要修改的信息:\n");
            printf("1.学号 2.姓名 3.性别 4.宿舍 5.联系电话  6.退出\n");
            scanf("%d", &choice);
            switch (choice)
            {
            case 1:
                printf("请输入：\n");
                scanf("%s", &stu.ID);
                printf("修改成功！\n");
                break;
            case 2:
                printf("请输入：\n");
                scanf("%s", &stu.name);
                printf("修改成功！\n");
                break;
            case 3:
                printf("请输入：\n");
                scanf("%s", &stu.sex);
                printf("修改成功！\n");
                break;
            case 4:
                printf("请输入：\n");
                scanf("%s", &stu.dormitory);
                printf("修改成功！\n");
                break;
            case 5:
                printf("请输入：\n");
                scanf("%s", &stu.phonenumber);
                printf("修改成功！\n");
                break;
            case 6:  
                break;
            }
        case 4:  
            return;
    }
}

// ====================== 【待学生迭代3】校园作息查询（分支+循环知识点）======================
// 实训任务：练习if-else分支、for/while循环遍历匹配数据
void scheduleSearch()
{
    printf("\n===== 校园作息查询 =====\n");
    
   
}

// ====================== 【待学生迭代4】每日打卡签到（循环计数知识点）======================
// 实训任务：掌握变量累加、循环统计、次数计数逻辑
void dailySign()
{
    printf("\n===== 每日打卡签到 =====\n");
    printf("已打卡%d 天，是否打卡？【y/n】\n",daycount);
    char choice;
    scanf("%c", &choice);
    switch (choice)
    {
    case y: daycount++;  printf("打卡成功！\n");  break;
    case n: break;
    }
}

// ====================== 【待学生迭代5】班级成绩管理（数组+算法知识点）======================
// 实训任务：掌握数组存储、遍历、排序、查询基础算法
int score[50] = {0};
void scoreManage()
{
    printf("\n===== 班级成绩管理 =====\n");

    printf("请选择功能：1.录入 2.统计  3.排序\n");
    int choice;    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        printf("请输入要录入的成绩数量\n");
        int num;
        scanf("%d", &num);
        for (int i = 0;i < num;i++)
        {
            scanf("%d", &score[i]);
        }
        break;
    case  2:
        int max= score[0], min= score[0];
        for (int i = 1;i < num;i++)
        {
            score[i] > max ? max = score[i] : ;
            score[i] < min ? min = score[i] : ;
        }
        printf("最高分为%d，最低分为%d\n",max,min);
        break;
    case 3:
        for (int i=num;>0;i--)
        {
            for (int j=0;j<i;j++)
            {
                if (score[j] > score[j] < score[j + 1])
                {
                    int temp = score[j];
                    score[j] = score[j + 1];
                    score[j + 1] = temp;
                }
            }
        }
        printf("排序后的成绩如下：\n");
        for (int i = 0;i < num;i++)
        {
            printf("%d ", score[i]);
        }
    }
}

// ====================== 【待学生迭代6】答辩抽签排序（随机数算法知识点）======================
// 实训任务：掌握随机数种子生成、数组乱序算法
void defenseDraw()
{
    printf("\n===== 答辩随机抽签 =====\n");
    int n;
    printf("请输入参加答辩的学生人数: ");
    scanf("%d", &n);

    int order[100];   // 保存答辩顺序，人数不超过100

    for (int i = 0; i < n; i++) {
        order[i] = i + 1;
    }

    srand((unsigned int)time(NULL));

    // 3. 洗牌算法：从后往前，每个位置与前面随机位置交换
    for (int i = n - 1; i > 0; i--) {
        int j = rand() % (i + 1); // 生成 [0, i] 之间的随机下标
        int temp = order[i];
        order[i] = order[j];
        order[j] = temp;
    }

    printf("答辩顺序为:\n");
    for (int i = 0; i < n; i++) {
        printf("第%d位: 学生%d号\n", i + 1, order[i]);
    }
    return 0;
   
}

// ====================== 【待学生迭代7】文件读写（文件操作知识点）======================
// 实训任务：掌握文件打开、关闭、读写、数据持久化
void loadData()
{
    // 程序启动读取文件数据
    FILE* fp = fopen("data.dat", "rb");   // rb: 二进制读
    if (fp == NULL) {
        // 第一次运行还没有存档，不算错误
        printf("未找到存档文件，按首次运行处理。\n");
        return 0;
    }

    
    fread(&g_struct, sizeof(stu), 1, fp);    // 学生信息
    fread(&g_int, sizeof(daycount), 1, fp);    // 打卡天数
    fread(g_arr1, sizeof(ID), 1, fp);    // 账号ID
    fread(g_arr2, sizeof(password), 1, fp);    // 账号密码
    

    fclose(fp);
    printf("数据已从 data.dat 加载\n");
    return 1;
}

void saveData()
{
    FILE* fp = fopen("data.dat", "wb");   // wb: 二进制覆盖写
    if (fp == NULL) {
        printf("保存失败：无法打开文件！\n");
        return 0;
    }

   
    fwrite(&g_struct, sizeof(stu), 1, fp);   // 学生信息
    fwrite(&g_int, sizeof(daycount), 1, fp);   // 打卡天数
    fwrite(g_arr1, sizeof(ID), 1, fp);   // 账号ID
    fwrite(g_arr2, sizeof(password), 1, fp);   // 账号密码
  

    fclose(fp);
    printf("数据已保存到 data.dat\n");
    return 1;
}
