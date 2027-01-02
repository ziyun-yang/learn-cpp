/*
 * 题目描述：
 *   给定矩阵 A（r1 行 c1 列）与矩阵 B（r2 行 c2 列），当且仅当 c1 == r2 时
 *   两矩阵可相乘。计算乘积矩阵 C = A × B，其规模为 r1 行 c2 列，
 *   其中 C[i][j] = Σ(k=0..c1-1) A[i][k] * B[k][j]。
 *
 * 输入格式：
 *   第一行：两个正整数 r1 c1，表示矩阵 A 的行数和列数；
 *   接下来 r1 行：每行 c1 个整数，表示矩阵 A 的元素；
 *   再一行：两个正整数 r2 c2，表示矩阵 B 的行数和列数；
 *   接下来 r2 行：每行 c2 个整数，表示矩阵 B 的元素。
 *   约定 1 <= r1, c1, r2, c2 <= 20，矩阵元素绝对值不超过 1000。
 *
 * 输出格式：
 *   若维度越界、元素越界、输入数据不足或 c1 != r2，仅输出一行 "Invalid input"；
 *   否则按行输出乘积矩阵，共 r1 行，每行 c2 个整数，相邻整数间以单个空格分隔，
 *   行尾不留多余空格。
 *
 * 样例 1：
 *   输入：
 *     2 3
 *     1 2 3
 *     4 5 6
 *     3 2
 *     7 8
 *     9 10
 *     11 12
 *   输出：
 *     58 64
 *     139 154
 *
 * 样例 2：
 *   输入：
 *     2 2
 *     1 -2
 *     0 3
 *     2 2
 *     -1 4
 *     5 -6
 *   输出：
 *     -11 16
 *     15 -18
 *
 * 样例 3：
 *   输入：
 *     2 2
 *     1 2
 *     3 4
 *     3 2
 *     1 1
 *     1 1
 *     1 1
 *   输出：
 *     Invalid input
 *
 * 考点说明：
 *   二维数组的行列下标语义、三重嵌套循环中循环变量的顺序与上界、
 *   累加器初始化位置、维度合法性校验，以及用 long long 防止乘积累加溢出。
 */
#include <stdio.h>

#define MAX_DIM 20
#define MIN_DIM 1
#define MAX_ELEMENT 1000
#define DIM_COUNT 2

/*
 * 检查矩阵维度是否落在允许范围内。
 * 参数 rows：矩阵行数。
 * 参数 cols：矩阵列数。
 * 返回值：合法返回 1，否则返回 0。
 */
int is_valid_dimension(int rows, int cols)
{
    return rows >= MIN_DIM && rows <= MAX_DIM && cols >= MIN_DIM && cols <= MAX_DIM;
}

/*
 * 逐个读取矩阵元素并校验取值范围。
 * 参数 rows：矩阵行数。
 * 参数 cols：矩阵列数。
 * 参数 matrix：用于存放元素的二维数组，按 rows × cols 区域使用。
 * 返回值：全部读取成功且数值合法返回 1，读取失败或越界返回 0。
 */
int read_matrix(int rows, int cols, int matrix[MAX_DIM][MAX_DIM])
{
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                return 0;
            }
            if (matrix[i][j] < -MAX_ELEMENT || matrix[i][j] > MAX_ELEMENT) {
                return 0;
            }
        }
    }
    return 1;
}

/*
 * 计算矩阵乘积 result = left × right。
 * 参数 left_rows：左矩阵行数（也是结果矩阵行数）。
 * 参数 shared_dim：左矩阵列数，同时必须等于右矩阵行数，即内层求和的项数。
 * 参数 right_cols：右矩阵列数（也是结果矩阵列数）。
 * 参数 left：左矩阵，按 left_rows × shared_dim 区域使用。
 * 参数 right：右矩阵，按 shared_dim × right_cols 区域使用。
 * 参数 result：输出乘积矩阵，按 left_rows × right_cols 区域写入。
 * 返回值：无。
 */
void multiply_matrices(int left_rows, int shared_dim, int right_cols,
                       const int left[MAX_DIM][MAX_DIM],
                       const int right[MAX_DIM][MAX_DIM],
                       long long result[MAX_DIM][MAX_DIM])
{
    for (int i = 0; i < left_rows; i++) {
        for (int j = 0; j < right_cols; j++) {
            // 每个结果元素都要从 0 开始累加；若把这行放到 i 循环外，
            // 第二行会继承第一行的旧值，导致结果错误。
            long long sum = 0;
            // 左矩阵第 i 行与右矩阵第 j 列逐项相乘再求和，
            // 因此求和上界是 shared_dim（左列数 = 右行数），而非任一矩阵的总行数。
            for (int k = 0; k < shared_dim; k++) {
                sum += (long long)left[i][k] * right[k][j];
            }
            result[i][j] = sum;
        }
    }
}

/*
 * 按行输出矩阵，元素间用单个空格分隔。
 * 参数 rows：矩阵行数。
 * 参数 cols：矩阵列数。
 * 参数 matrix：待输出矩阵，按 rows × cols 区域使用。
 * 返回值：无。
 */
void print_matrix(int rows, int cols, const long long matrix[MAX_DIM][MAX_DIM])
{
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            // 只在非首列前打印空格，避免行首或行尾出现多余空格。
            if (j > 0) {
                printf(" ");
            }
            printf("%lld", matrix[i][j]);
        }
        printf("\n");
    }
}

int main(void)
{
    int left_rows, left_cols, right_rows, right_cols;
    int left[MAX_DIM][MAX_DIM];
    int right[MAX_DIM][MAX_DIM];
    long long result[MAX_DIM][MAX_DIM];

    // 先读维度再读元素：scanf 返回读取成功的项数，不等于 2 说明输入不完整。
    if (scanf("%d %d", &left_rows, &left_cols) != DIM_COUNT ||
        !is_valid_dimension(left_rows, left_cols)) {
        printf("Invalid input\n");
        return 0;
    }
    if (!read_matrix(left_rows, left_cols, left)) {
        printf("Invalid input\n");
        return 0;
    }
    if (scanf("%d %d", &right_rows, &right_cols) != DIM_COUNT ||
        !is_valid_dimension(right_rows, right_cols)) {
        printf("Invalid input\n");
        return 0;
    }
    // 矩阵可乘的必要条件：左矩阵列数等于右矩阵行数，否则内层求和无法配对。
    if (left_cols != right_rows) {
        printf("Invalid input\n");
        return 0;
    }
    if (!read_matrix(right_rows, right_cols, right)) {
        printf("Invalid input\n");
        return 0;
    }

    multiply_matrices(left_rows, left_cols, right_cols, left, right, result);
    print_matrix(left_rows, right_cols, result);
    return 0;
}
