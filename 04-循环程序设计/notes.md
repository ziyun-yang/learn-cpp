# 循环与数组字符串核心例题笔记

## 一、循环语句巩固

### 1. do-while 循环

- 执行特点：先执行一次循环体，再判断循环条件，**循环体至少执行一次**
- 语法格式：

```
do {
    循环体语句;
} while(表达式);
```

- 注意事项：末尾的分号 `;` 不能省略
- 适用场景：菜单、游戏主循环等需要先执行一次再判断是否继续的场景

### 2. for 循环

- 语法格式：`for(初始化表达式; 条件表达式; 增量表达式) { 循环体; }`
- 执行顺序：执行初始化 → 判断条件 → 执行循环体 → 执行增量 → 再次判断条件
- 典型示例：求 1~3 的累加和

```
int main() {
    int sum = 0;
    for(int n = 1; n <= 3; n++) {
        sum += n;
    }
    printf("%d\n", sum);
    return 0;
}
```

---

## 二、二分查找（折半查找）

### 1. 适用场景

仅适用于**有序数组**的元素查找，时间效率远高于顺序遍历。

### 2. 核心思路

1. 定义左下标 `left` 和右下标 `right`，分别指向数组首尾元素
2. 计算中间下标 `mid`，取中间元素与目标值比较
3. 中间元素 > 目标值：目标在左半区，右下标左移
4. 中间元素 < 目标值：目标在右半区，左下标右移
5. 直到找到目标返回下标，或左右下标交叉说明元素不存在

### 3. 完整实现代码

```
// 在有序数组arr中查找k，找到返回对应下标，找不到返回-1
int binary_search(int arr[], int left, int right, int k) {
    while(left <= right) {
        // 推荐写法，避免左右下标直接相加导致溢出
        int mid = left + (right - left) / 2;
        
        if(arr[mid] == k) {
            return mid; // 找到目标，返回下标
        } else if(arr[mid] > k) {
            right = mid - 1; // 目标在左半区
        } else {
            left = mid + 1;  // 目标在右半区
        }
    }
    return -1; // 遍历完未找到
}
```

### 4. 易错点

1. 循环条件是 `left <= right`，不能写成 `<`，否则会漏掉左右下标重合的元素
2. 计算中间下标推荐用 `left + (right-left)/2`，避免 `left+right` 数值过大导致整型溢出

---

## 三、字符串逆序

### 1. 实现思路：双指针法

- 左下标 `left` 从字符串首字符（下标0）开始
- 右下标 `right` 从字符串最后一个字符（下标 `长度-1`）开始
- 交换两个指针位置的字符
- `left` 右移、`right` 左移，直到两个指针相遇

### 2. 完整实现代码

```
#include <stdio.h>
#include <string.h>

int main() {
    char arr1[] = "welcome to bit!!!!!!";
    char arr2[100]; // 存储逆序后的字符串
    int left = 0;
    int right = strlen(arr1) - 1; // 最后一个字符的下标

    while(left <= right) {
        arr2[left] = arr1[right];
        arr2[right] = arr1[left];
        left++;
        right--;
    }
    arr2[strlen(arr1)] = '\0'; // 补充字符串结束标志
    printf("%s\n", arr2);
    return 0;
}
```

### 3. 注意事项

- 逆序后必须手动补充 `\0` 作为字符串结束标志
- `strlen` 计算长度时不包含结束符 `\0`，因此最后一个元素下标为 `字符串长度 - 1`

---

## 四、字符串比较

### 1. 核心规则

**字符串比较绝对不能使用 `==` 运算符**。
`==` 比较的是两个字符串的**首地址**，不是字符串的内容，无法判断内容是否相等。

### 2. 正确方法：使用 strcmp 函数

- 依赖头文件：`#include <string.h>`
- 函数原型：`int strcmp(const char *str1, const char *str2);`
- 返回值规则：
    - str1 与 str2 内容相等，返回 **0**
    - str1 大于 str2，返回**大于 0** 的数
    - str1 小于 str2，返回**小于 0** 的数

### 3. 使用示例

```
if(strcmp(password, "123456") == 0) {
    printf("登录成功\n");
} else {
    printf("密码错误，重新输入！\n");
}
```

---

## 五、密码登录模拟

### 1. 功能描述

循环输入密码，限定尝试次数，输入正确则登录成功，错误则提示重新输入，次数用完则退出。

### 2. 参考实现代码

```
#include <stdio.h>
#include <string.h>

int main() {
    int i = 0;
    char password[20];
    // 预设正确密码为 "123456"，最多允许输入3次
    while(i < 3) {
        printf("请输入密码:>");
        scanf("%s", password);
        
        if(strcmp(password, "123456") == 0) {
            printf("登录成功\n");
            break;
        } else {
            printf("密码错误，重新输入！\n");
            i++;
        }
    }
    if(i == 3) {
        printf("三次密码均错误，程序退出\n");
    }
    return 0;
}
```

---

## 六、猜数字游戏

### 1. 随机数生成相关函数

#### （1）rand 函数

- 头文件：`#include <stdlib.h>`
- 功能：返回一个 **0 ~ 32767** 之间的随机整数
- 注意：如果不设置随机种子，每次运行程序生成的随机数序列完全相同

#### （2）srand 函数

- 功能：设置随机数生成器的种子
- 整个程序只需要在开头调用一次即可

#### （3）time 函数

- 头文件：`#include <time.h>`
- 功能：获取当前系统时间戳，通常作为随机种子使用
- 标准用法：`srand((unsigned int)time(NULL));`

#### （4）生成指定范围的随机数

生成 1~100 之间的随机整数：

```
int ret = rand() % 100 + 1;
// %100 得到 0~99 的范围，+1 后范围变为 1~100
```

### 2. 完整游戏实现代码

```
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// 打印游戏菜单
void menu() {
    printf("********************\n");
    printf("******* 1.play *****\n");
    printf("******* 0.exit *****\n");
    printf("********************\n");
}

// 游戏核心逻辑
void game() {
    int guess;
    // 1. 生成1-100的随机数
    int ret = rand() % 100 + 1;
    
    // 2. 循环猜数字
    while(1) {
        printf("请输入你猜的数字:>");
        scanf("%d", &guess);
        if(guess < ret) {
            printf("猜小了\n");
        } else if(guess > ret) {
            printf("猜大了\n");
        } else {
            printf("恭喜你，猜对了！\n");
            break;
        }
    }
}

int main() {
    int input = 0;
    // 设置随机种子，整个程序只调用一次
    srand((unsigned int)time(NULL));
    
    do {
        menu();
        printf("请选择:>");
        scanf("%d", &input);
        
        switch(input) {
            case 1:
                game();
                break;
            case 0:
                printf("退出游戏\n");
                break;
            default:
                printf("选择错误，重新选择\n");
                break;
        }
    } while(input); // input为0时退出循环
    
    return 0;
}
```

---

## 七、break 与 continue 的区别

### 1. break

- 作用：立即终止**当前所在的最内层循环**，直接跳出循环，执行循环后续的代码
- 效果：循环提前结束，不再执行后续轮次

### 2. continue

- 作用：跳过**本次循环**剩余的所有语句，直接进入下一次循环的条件判断
- 效果：仅跳过当前一轮，循环整体还会继续执行

### 3. 注意事项

- 在多层循环嵌套中，`break` 只能跳出包含它的最内层循环，无法一次性跳出所有循环
- `continue` 同样只对最内层循环生效