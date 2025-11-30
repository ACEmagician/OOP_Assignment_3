#include <iostream>
#include <vector>
#include <queue>

int minCostToConnectRopes(const std::vector<int>& ropes) {
    // Min-heap declaration syntax
    std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap;

    // Push all ropes to heap
    for (int rope : ropes) {
        minHeap.push(rope);
    }

    int totalCost = 0;

    while (minHeap.size() > 1) {
        // Extract two smallest
        int first = minHeap.top(); minHeap.pop();
        int second = minHeap.top(); minHeap.pop();

        int currentCost = first + second;
        totalCost += currentCost;

        // Push new rope back
        minHeap.push(currentCost);
    }

    return totalCost;
}