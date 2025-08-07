#include <stdio.h>

int main() {
    int nums[5] = {1, 2, 3, 4, 5};
    // 计算数组nums所占用的字节数
    size_t size = sizeof(nums);
    int n = (int)sizeof(nums)/sizeof(int);
    // 输出结果
    printf("sizeof(nums) 的值是: %zu 字节\n", size);
    printf("%d\n",n);
    return 0;
}