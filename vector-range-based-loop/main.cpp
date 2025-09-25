#include <iostream>
#include <vector>
/*
  Simplest case:
  * heap is array of (priority, index to job containers (array)
  * job containers is an array where index is priority and each array element
  is an array of type WorkType.
*/

const int NUM_PRI = 100; // priorities are 0 .. 99
const int WORK_CONTAINER_CAPACITY = 100;

template < typename WorkType >
class WorkContainers
{
public:
    WorkContainers(int num_pri=NUM_PRI, int work_container_capacity=WORK_CONTAINER_CAPACITY)
    {
        std::cout << "WorkContainers::WorkContainers()\n";
        works_.reserve(num_pri);
        works_.resize(num_pri);
        for (auto && e: works_)
        {
            e.reserve(work_container_capacity);
        }
        for (auto && e: works_)
        {
            std::cout << e.size() << ' ' << e.capacity() << '\n';
        }
        works_.resize(0);
    }
    std::vector< std::vector< WorkType > > works_;
};

// class Heap< typename WorkType >
// {
// public:
//     std::vector< WorkTy
// };


void test()
{
    WorkContainers< int > w(5, 7);
    std::cout << "check\n";
    std::cout << w.works_.size() << ' ' << w.works_.capacity() << '\n';
    for (int i = 0; i < 5; ++i)
        std::cout << w.works_[i].size() << ' ' << w.works_[i].capacity() << '\n';
    w.works_.resize(5);
    for (auto && e: w.works_)
    {
        std::cout << e.size() << ' ' << e.capacity() << '\n';
    }
    w.works_.resize(0);
}

int main()
{
    test();
    return 0;
}
