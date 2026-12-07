// Write a C++ program that returns the elements in a vector that are strictly smaller than their adjacent left and right neighbours.

#include <iostream>
#include <vector>
#include <algorithm>

// 函数用于查找向量中小于两个相邻邻居的元素
std::vector<int> test(std::vector<int> nums)
{
 std::vector<int> temp; // 初始化一个空向量以存储满足条件的元素
 for (int i = 1; i < nums.size() - 1; i++)
 { // 检查当前元素是否小于其前一个和下一个元素
  if (nums[i] < nums[i - 1] && nums[i] < nums[i + 1])
  { // 如果满足条件，则将元素添加到“temp”向量中
   temp.push_back(nums[i]);
  }
 }

 return temp; // 返回存储满足条件的元素的向量
}

int main()
{
 std::vector<int> nums = {7, 2 ,5, 3, 1, 5, 6}; // Test vector with non-matching elements
 // std::vector<int> nums = {1, 2, 5, 0, 3, 1, 7};

 std::cout << "Original Vector elements:\n";

 for (int x : nums)
  std::cout << x << " "; // 输出原始向量的元素

 std::vector<int> result = test(nums); // 调用函数以获取满足条件的元素
 std::cout << "\nVector elements that are smaller than its adjacent neighbors:\n";

 for (int y : result)
  std::cout << y << '\n'; // 输出满足条件的元素

 return 0;
}