# STL

## Items
- Containers
  - 序列容器 
    - vector
    - list
    - deque
    - forward_list
    - array
  - 关联式容器
    - set/multiset
    - map/multimap
  - 无序关联容器
    - unordered_set/unordered_map
- Algorithms
操作迭代器区间，与容器解耦
  - 非修改：find count for_each
  - 修改：copy replace remove
  - 排序: sort stable_sort partial_sort
  - 集合运算：merge set_union
  - 堆操作：make_heap push_heap
- Iterators
  - InputIterator
  - OutputIterator
  - ForwardIterator
  - BidirectionalIterator
  - RandomAccessIterator
- Functors
  - 算术 plus<> minus<>
  - 比较 less<> greater<>
  - 逻辑 logical_and<>
  - function
- Adapters 
  - 容器适配器：stack queue priority_queue
  - 迭代器适配器：reverse_iterator back_inserter
- Allocators
