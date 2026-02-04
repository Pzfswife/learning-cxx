#include "../exercise.h"
#include <numeric>

// READ: `std::accumulate` <https://zh.cppreference.com/w/cpp/algorithm/accumulate>

int main(int argc, char **argv) {
    using DataType = float;
    int shape[]{1, 3, 224, 224};
    // TODO: 调用 `std::accumulate` 计算：
    //       - 数据类型为 float；
    //       - 形状为 shape；
    //       - 连续存储；
    //       的张量占用的字节数
    // int size =
    int size = static_cast<int>(
        std::accumulate(std::begin(shape), std::end(shape), 1.0f,
            [](float acc, int dim) { return acc * dim; }) // 累乘每个维度
        * sizeof(DataType) // 总元素数 × 单个元素字节数
    );
    ASSERT(size == 602112, "4x1x3x224x224 = 602112");
    return 0;
}
