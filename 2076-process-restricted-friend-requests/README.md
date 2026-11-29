# 2076. Process Restricted Friend Requests

**Difficulty:** Medium

[LeetCode Problem](https://leetcode.com/problems/process-restricted-friend-requests/)

## Approach: Disjoint Set Union (Union-Find)

Use a Union-Find data structure to maintain connected friend groups.

Each person initially belongs to their own set. When a friend request arrives, find the representatives of both people.

If they already belong to the same set, the request is accepted.

Otherwise, check every restriction:

1. Find the representatives of both people in each restriction.
2. Check whether accepting the current request would merge the two restricted groups.
3. If it would violate a restriction, reject the request.
4. Otherwise, merge the two sets using Union-Find.

## Union-Find Optimizations

- **Path Compression:** Makes future find operations faster.
- **Union by Size:** Attaches the smaller set to the larger set.
- **Set Count:** Tracks the number of connected components.

## Complexity Analysis

Let:
- `n` = number of people
- `r` = number of restrictions
- `q` = number of friend requests

- **Time:** `O(n + q × r × α(n))`
- **Space:** `O(n + q)`

Here, `α(n)` is the inverse Ackermann function, which grows extremely slowly.

## Key Concepts

- Disjoint Set Union (DSU)
- Union-Find
- Path Compression
- Union by Size
- Graph Connectivity
- 
