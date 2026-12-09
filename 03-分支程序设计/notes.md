# 第3章 分支程序设计

## 核心知识点
### if-else语句
1. **单分支 if 语句**
   - 格式：`if(条件) { 语句; }`
   - 条件为真时执行大括号内代码，为假则跳过。

2. **双分支 if-else 语句**
   - 格式：`if(条件) { 语句1; } else { 语句2; }`
   - 条件为真执行 if 分支，为假执行 else 分支。
   - else跟最近的if配对，if-else默认只控制一句话
### switch语句
1. **多分支 switch 语句**
   - 格式：`switch(整型表达式){语句项}`
   -- 语句项：`case 整型常量表达式：语句；`
   - 用于整型/字符型的等值判断
   - 每个 case 后必须加 `break`，否则会顺序执行后续分支。
 - **注意事项**
   - case决定入口，break决定出口
   - break语句的实际效果是把语句列表划分为不同的部分
   - switch语句可以嵌套使用
   - 无break就一直走，break跳出自己的switch语句


### 操作符
1. **布尔运算**
   - 关系运算符：`> < >= <= == !=`
   - 逻辑运算符：`&& 与`、`|| 或`、`! 非`
   - 优先级：算术 > 关系 > 逻辑与 > 逻辑或

## 重点例题
- 例3.1：成绩及格判断（双分支基础）
- 例3.3：一元二次方程求根（嵌套分支）
- 例3.4：闰年判断（逻辑运算综合）
- 例3.5：成绩加分分级（switch多分支）

## 易错点整理
1. `if` 后面不要乱加分号，否则分支直接失效。
2. `==` 是判断相等，`=` 是赋值，写条件时千万别写反。
3. `else` 永远和**最近的未配对 if** 配对，嵌套时注意加大括号。
4. `switch` 的 case 不加 break 会出现「穿透」现象。

## 补充知识点
1. `return`执行后就返回，不会往下走
2. `char`属于整型，本质是ASCII值

## 错题记录
1.
```
#include <stdio.h>
int main()
{
   int a=0;
   int b=0;
   if(a == 1)
     if(b == 2)
        printf("hehe\n");
     else
        printf("haha\n");
   return 0;
}
```
-说明：无结果，原因是a=0不进入if语句

2.
```
#include <stdio.h>
int main()
{
   int n = 1 ;
   int m = 2;
   switch (n)
   {
      case 1:m++;//m=4
      case 2:n++;//n=2
      case 3:
        switch(n)
        {
           case 1:n++;
           case 2:m++;n++;//m=4,n=3
              break;
        }
      case 4:m++;//m=5
         break;
      default:
         break;
   }
   printf("m = %d, n = %d\n",m,n);//m=5,n=3
   return 0;
}
```

## 好的码风
1. 
```angular2html
//if (num = 5)
if (5 == num)
```
-说明：下面的写法更好，方便检查错误

2. 在最后一个case语句的后面加上一条break语句。（防止出现在以前的最后一个case语句忘加break语句）

3. 在每个switch语句中加入一条default子句，也可以在之后加break
```angular2html
default:
    printf("error\n");
    break;
```

