# 1. 清理缓存并重新配置（解决编译器路径问题）
cd d:/C++/DesignPatterns/build
rm -rf CMakeFiles CMakeCache.txt
cmake -G "MinGW Makefiles" -DCMAKE_BUILD_TYPE=Debug ..

# 2. 编译
cmake --build .