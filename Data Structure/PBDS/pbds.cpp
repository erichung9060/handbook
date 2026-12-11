#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template<class T> using ordered_set = tree<T, null_type, less<T>,
    rb_tree_tag, tree_order_statistics_node_update>;

// *s.find_by_order(k)   第 k 小（從 0 開始）
// s.order_of_key(x)     < x 的個數
// 有重複值：存 pair{x, 流水號}

// gp_hash_table<int,int> h;   用法同 unordered_map，但更快
// 沒有 count，用 h.find(x) != h.end()
