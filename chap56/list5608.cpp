/** @file list5608.cc */
/** Listing 56-8. Comparing a using Directive with a using Declaration */
#include <iostream>

void
demonstrate_using_directive()
{
    using namespace std;
    typedef int ostream;
    ostream x { 0 };
    std::cout << x << '\n';
}

void
demonstrate_using_declaration()
{
    typedef int ostream;
    ostream x { 0 };
    std::cout << x << '\n';
}

int
main()
{
    demonstrate_using_directive();
    demonstrate_using_declaration();
    return 0;
}
