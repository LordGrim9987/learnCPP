#include <iostream>
#include "headers.hpp"

void compilerOptions()
{
    std::cout <<
    "\n\nCommonly used g++/clang++ compiler options :-\n\n" <<
    " 1. Use the '-ggdb' compiler option for g++, or the '-glldb' compiler option for clang++, to add debug information\n" <<
    "    to the executable (.exe) itself in Debug builds, in order to help the Debugger during debugging.\n" <<
    "    Avoid combining '-ggdb' or '-glldb' with optimization compiler options like '-O1', '-O2', '-O3',\n" <<
    "    since optimized code is reordered and trimmed, which makes debugging confusing.\n" <<
    " 2. The '-std=c++23' compiler option makes the compiler compile against the C++23 standard.\n" <<
    " 3. The '-pedantic-errors' compiler option makes code that doesn't strictly follow standard C++ give an error\n" <<
    "    (essentially disabling compiler extensions), making it portable to other standard-conforming C++ compilers.\n" <<
    " 4. '-Wall' turns on a common set of warnings. '-Wextra' adds more warnings that '-Wall' leaves out,\n" <<
    "    such as unused parameters.\n" <<
    " 5. The '-Wconversion' compiler option warns about implicit conversions that might change a value,\n" <<
    "    like double -> int or long long -> int.\n" <<
    " 6. The '-Wsign-conversion' compiler option warns about signed <-> unsigned conversions, like int -> unsigned int.\n" <<
    " 7. '-Werror' makes the compiler treat warnings as errors,\n" <<
    "    making the build fail until you fix the source of the warnings."
    << std::endl;
}
