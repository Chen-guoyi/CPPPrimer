//#include <iostream>
//#include <vector>
//#include <string>
//
//using std::vector;
//using std::string;
//
//vector<int> D{ 1, 20, 30, 35, 20 };
//vector<string> str{ "a", "am", "try", "doing" };
//vector<int> A(10, 70);
//vector<int> B;
//vector<int> C1(D);
//vector<int> C = D;
//vector<int> E(5);
//vector<int> F = { 5, 2, 3, 9, 70 };
//
//int main()
//{
//
//    // 方法1：for循环，使用size() 和 < 运算符
//    for (int& x : D)
//    {
//        x = x * 2;
//    }
//
//    for (size_t i = 0; i < D.size(); ++i)
//    {
//        std::cout << "D: " << D[i] << std::endl;
//    }
//
//    std::cout << "\n";
//
//
//    // 方法2：范围 for 循环
//    for (const string& val : str)
//    {
//        std::cout << val << std::endl;
//    }
//
//    std::cout << "\n";
//
//    // 方法3：使用迭代器
//    for (auto it = F.begin(); it != F.end(); ++it)
//    {
//        std::cout << *it << std::endl;
//    }
//
//    std::cout << "\n";
//
//    for (auto ie = E.begin(); ie != E.end(); ++ie)
//    {
//        *ie = *ie + 1;
//    }
//
//    for (const auto& v : E)
//    {
//        std::cout << v << " ";
//    }
//
//
//    // 方法2：范围 for 循环
//    for (int printC1 : C1)
//    {
//        std::cout << printC1 << std::endl;
//    }
//
//    std::cout << "\n";
//
//
//    // 方法2：范围 for 循环
//    for (int printA : A)
//    {
//        std::cout << printA << std::endl;
//    }
//
//    std::cout << "\n";
//
//
//    // 方法2：范围 for 循环
//    for (int printE : E)
//    {
//        std::cout << printE << std::endl;
//    }
//
//    std::cout << "\n";
//
//    std::cout << "\n";
//
//
//    // 方法2：范围 for 循环；只读，不拷贝
//    for (const auto& val : str)
//    {
//        std::cout << val << std::endl;
//    }
//
//    /*     方法2：范围 for 循环
//        for (int printB : B)
//        {
//            std::cout << printB << std::endl;
//        }
//    */
//    return 0;
//}