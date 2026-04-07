#include "BitSetDemo.h"

int main()
{
    BitSet bs(67);
    bs.show_info();

    bs.add(3);
    bs.add(2);
    bs.show_info();

    bs.remove(3);
    bs.show_info();

    bs.toggle(4);
    bs.toggle(2);
    bs.show_info();

    std::cout<<bs.contains(4)<<std::endl;
    std::cout<<bs.contains(1)<<std::endl;
    return 0;
}