#include <iostream>
#include "headers.hpp"

void ides()
{
    std::cout <<
    "\n\n A *Workspace* in VSCode, or a *Solution* in Visual Studio, can contain multiple projects.\n" <<
    " Each project corresponds to a program, and has its own folder wsithin the Workspace/Solution.\n" <<
    " You typically can have multiple project folders within a single Workspace/Solution if they're related.\n" <<
    " Like each level in a game corresponding to one Project/Program within the Workspace/Solution.\n" <<
    " The Workspace/Solution here corresponds to the whole game containing the project levels."
    << std::endl;

    std::cout <<
    "\n\nDifference between the various IDE options :-\n\n" <<
    " 1. **Build**:\n" <<
    "    Compiles all modified code files in the project or Workspace/Solution (depending upon the current scope), and then links the object files into an executable.\n" <<
    "    If no code files have been modified since the last build, this option does nothing.\n" <<
    " 2. **Clean**:\n" <<
    "    Removes all cached objects and executables so the next time the project is built, all files will be recompiled and a new executable will be produced.\n" <<
    " 3. **Rebuild**:\n" <<
    "    Does a \"clean\", followed by a \"build\".\n" <<
    " 4. **Compile**:\n" <<
    "    Recompiles a single source-code file (regardless of whether it has been cached previously). This option does not invoke the linker or produces an executable.\n" <<
    " 5. **Run/Start**:\n" <<
    "    Executes the executable from a prior build. Some IDEs like Visual Studio may invoke a \"build\" before doing a \"run\" to ensure you are running the latest version of your code. "     
    << std::endl;
}
