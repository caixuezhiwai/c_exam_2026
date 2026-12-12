# 校园生活管家系统实训 
> 课程：程序设计基础｜Git版本控制综合实训
> 项目：校园生活管家
> 说明：本仓库为教师公共模板仓库，学生不要直接在本仓库提交代码，务必Fork / 克隆到本地后，推送到自己的个人远程仓库完成实训

## 📋 项目简介
校园生活管家系统是C语言分阶段迭代综合实训项目。
基础框架代码已经完成，包含主菜单、菜单跳转逻辑，预留7个待开发功能接口：用户登录、个人信息管理、校园作息查询、每日打卡签到、班级成绩管理、答辩随机抽签、文件持久化读写。
学生基于提供的基础源码，结合Git完成分阶段迭代开发，练习结构体、数组、字符串、文件、循环分支、随机数，同时掌握Git版本管理、分支开发、冲突处理、提交规范等工程实践能力。

## 📦 获取项目材料
> 所有材料：考核任务书、项目源码`lifemanage.cpp`、实训报告模板，全部从教师公开仓库克隆获取。

# 克隆教师模板仓库到本地
教师仓库地址：https://gitee.com/JuneSnowFly/2026_c.git

```bash
git clone https://gitee.com/JuneSnowFly/2026_c.git
```

### 仓库内文件清单
```
2026_c/
├─ README.md                     # 本说明文档
├─ README.en.md                  # 英文说明
├─ .gitignore                    # 忽略编译产物配置
├─ students/                     # 学生实训材料
│  ├─ lifemanage.cpp             # 项目基础源码（初始框架，函数待迭代实现）
│  ├─ Git考核任务书.docx          # 学生实训考核任务书
│  ├─ Git版本管理报告模板.docx     # 实训报告书写模板
│  └─ .keep
└─ template/                     # 预留模板目录
   └─ .keep
```

> ⚠️重要提醒：
> 教师仓库为只读模板仓库，禁止学生直接向老师仓库push提交代码！
> 正确做法：
> 1. 克隆教师仓库拿到全部文件；
> 2. 在本地新建属于自己的Git仓库；
> 3. 新建自己Gitee/GitHub远程私有/公开仓库；
> 4. 将源码、任务书、报告模板复制到自己项目目录，在自己仓库完成开发迭代并推送。

## 🚀 实训开发流程（必须遵照Git迭代要求）
### 0. 初始化个人仓库
1. 复制源码到自己项目文件夹，执行初始化
```bash
git init
```
2. 设置个人身份信息（**必须使用学号+真实姓名，教师批改溯源使用**）
```bash
git config user.name "张三_202501001"
git config user.email "202501001@student.edu.cn"
```
3. 创建`.gitignore`文件，忽略编译产物，参考内容：
```gitignore
# C编译产物
*.exe
*.o
*.obj
build/
Debug/
Release/
# VSCode配置
.vscode/
*.log
# 临时文档
*.tmp
```
4. 第一次commit：提交基础框架源码、.gitignore

### 分阶段分支迭代任务
> 每个功能建议新建feature功能分支开发，开发完成合并回main主分支， 禁止所有代码直接写在main一次性提交

|分支名称|开发任务|涉及C语言知识点|
|---|---|---|
|`feature/login`|完成userLogin登录验证，账号密码字符串校验|字符串、strcmp字符比较|
|`feature/studentinfo`|实现studentInfo个人信息管理，使用结构体|结构体、结构体成员操作|
|`feature/schedule_sign`|校园作息查询 + 每日打卡签到|循环、分支、计数统计|
|`feature/score`|班级成绩管理，录入、统计、排序|数组、基础排序算法|
|`feature/draw`|答辩随机抽签功能|随机数、数组乱序算法|
|`feature/fileio`|loadData / saveData 文件读写持久化|文件fopen/fread/fwrite/fclose|

> 实训硬性要求：
> 1. 整个项目总提交commit不少于20次，小步提交，不要一次性堆大量代码；
> 2. 必须制造并 手动解决一次代码合并冲突 （重点考核点）；
> 3. 全部功能开发完毕，打版本标签 `git tag v1.0`；
> 4. 练习版本回退，能够切换历史提交版本；
> 5. 提交信息必须规范，禁止 `update`、“改代码”这类模糊描述；
> ✅规范示例：
> `feat: feature/login 实现账号密码登录校验`
> `fix: 修复登录字符串越界bug`
> `feat: scoreManage 增加成绩冒泡排序`

## ✅ 交付物清单（最终提交给老师）
1. 个人远程Git仓库链接（Gitee/GitHub，教师可克隆访问）
   > 老师会通过克隆你的仓库核验git log、分支历史、冲突记录、提交记录
2. 完整项目源码（仓库内包含`lifemanage.cpp`、.gitignore）
3. 《Git实训报告》，使用老师仓库提供的实训报告模板完成。

## ❌ 扣分/零分情形
1. 直接向教师模板仓库push代码；
2. 整个项目仅有1~2次commit，一次性提交全部代码；
3. 仓库提交大量编译产物：exe、obj、Debug文件夹；
4. git config用户名邮箱没有填写学号真实姓名，无法溯源；
5. 无feature分支开发，全部代码直接写在main分支；
6. 没有完成冲突处理、没有打v1.0版本标签；
7. 抄袭他人仓库代码，提交时间线异常，口头提问无法解释提交内容。

## 📝 常用Git命令速查
```bash
git status                  # 查看工作区状态
git add .                   # 将修改加入暂存
git commit -m "提交说明"     # 生成版本提交
git log --oneline --graph   # 简洁查看提交与分支图
git branch                  # 查看本地分支
git checkout -b feature/xxx # 创建并切换新功能分支
git checkout main           # 切回主分支
git merge feature/xxx       # 合并功能分支到main
git tag v1.0                # 打版本标签
git push origin main --tags # 推送主分支+标签到远程仓库
git reset --hard 提交哈希值 # 版本回退（谨慎使用）
```

## 📞 注意事项
1. 开发过程频繁push到自己远程仓库，做好备份，防止本地文件丢失；
2. 实训考核既看C代码功能能否运行，也重点评估Git工程使用规范；
3. 遇到合并冲突不要直接删除冲突标记，需要手动修改解决冲突后再提交。

---

个人仓库地址:https://github.com/caixuezhiwai/c_exam_2026.git

