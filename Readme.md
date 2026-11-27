# 📚 Design and Analysis of Algorithms

## DAA Practical Termwork | Academic Year 2026–27

![G. Rohith Reddy - Marwadi University](./Images/rohi.jpeg)

**Marwadi University**  
Department of Computer Science and Engineering (AI)

---

## 👨‍🎓 Student Details

- **Name:** G. Rohith Reddy
- **Enrollment Number:** 92400117140
- **Class:** 5EM1
- **Lab Batch:** A
- **University:** Marwadi University
- **Academic Year:** 2026–27
- **Subject Name:** Design and Analysis of Algorithms
- **Subject Code:** 01AI0506

---

## 👋 Introduction

Good morning, Sir!

Welcome to my **Design and Analysis of Algorithms (DAA)** practical repository.

This repository contains all 12 practicals implemented using C programming. Each practical focuses on understanding different algorithms, their working principles, and how they help solve computational problems efficiently.

I've tried my best to understand the concepts, implement the algorithms, and test the programs.

So, Sir, let's go through all the practicals one by one!

---

# 📖 Practical Index and Explanations

## 1. Implementation of Sorting Algorithms

**Algorithms Covered:**
- Bubble Sort
- Insertion Sort
- Selection Sort
- Merge Sort
- Quick Sort

**Explanation:**

Sir, in this practical, I implemented five different sorting algorithms to arrange elements in ascending order.

Bubble Sort compares adjacent elements and swaps them if they are in the wrong order. Insertion Sort places each element in its correct position, while Selection Sort selects the smallest element from the unsorted portion.

Merge Sort follows the Divide and Conquer technique by dividing the array into smaller parts and merging them in sorted order. Quick Sort selects a pivot element and partitions the array around it.

Basically, Sir, all five algorithms have the same goal: arranging numbers, but each follows a different strategy!

## 2. Implementation of Linear Search and Binary Search

**Algorithms Covered:**
- Linear Search
- Binary Search

**Explanation:**

In this practical, I implemented two searching techniques to find a particular element in an array.

Linear Search checks each element one by one until the required element is found.

Binary Search repeatedly divides a sorted array into two halves and reduces the search area until the target element is found.

Sir, Linear Search checks everything one by one, whereas Binary Search takes a shortcut. But remember, Sir, Binary Search requires a sorted array!

## 3. Implementation of Heap Sort Using Max Heap

**Algorithm Covered:** Max-Heap Sort

**Explanation:**

In this practical, I implemented Heap Sort using a Max Heap data structure.

A Max Heap is a complete binary tree in which the parent node is greater than or equal to its child nodes. Therefore, the largest element is always present at the root.

The algorithm first builds a Max Heap and then repeatedly extracts the largest element, places it at the end of the array, and restores the heap property.

This process continues until the complete array is sorted.

Sir, the largest element gets priority in this algorithm. Even numbers have a hierarchy here!

## 4. Implementation of Factorial Using Iterative and Recursive Methods

**Methods Covered:**
- Iterative Method
- Recursive Method

**Explanation:**

In this practical, I calculated the factorial of a given number using two different approaches.

The iterative method uses a loop to multiply numbers from 1 to the given number.

The recursive method uses a function that calls itself with a smaller value until it reaches the base condition.

Both methods produce the same factorial result, but their approaches are different.

Sir, both methods get the same answer, but recursion keeps calling itself until the job is done!

## 5. Implementation of Knapsack Problem Using Dynamic Programming

**Algorithm Covered:** 0/1 Knapsack using Dynamic Programming

**Explanation:**

In this practical, I implemented the 0/1 Knapsack problem using Dynamic Programming.

The objective is to select objects with given weights and profits while staying within the maximum weight capacity of the knapsack.

The algorithm uses a Dynamic Programming table to calculate the maximum possible profit by considering whether each object should be included or excluded.

It stores previously calculated results to avoid solving the same subproblems repeatedly.

Sir, the goal is simple: maximum profit with limited capacity. We cannot carry everything!

## 6. Implementation of Matrix Chain Multiplication Using Dynamic Programming

**Algorithm Covered:** Matrix Chain Multiplication

**Explanation:**

In this practical, I implemented Matrix Chain Multiplication using Dynamic Programming.

The objective is to find the most efficient order of multiplying a sequence of matrices.

Since matrix multiplication is associative, the final result remains the same regardless of the grouping, but the number of scalar multiplications can change.

The Dynamic Programming approach calculates the minimum multiplication cost for different matrix combinations.

Sir, the order of multiplication matters for efficiency, even when the final answer remains the same!

## 7. Implementation of Making Change Using Dynamic Programming

**Algorithm Covered:** Coin Change Problem

**Explanation:**

In this practical, I implemented the Making Change problem using Dynamic Programming.

The objective is to find the minimum number of coins required to make a given target amount using the available coin denominations.

A Dynamic Programming table stores the minimum number of coins required for different amounts and denomination combinations.

The algorithm considers different possibilities to find the minimum number of coins needed.

Sir, the aim is to make the required amount using the fewest coins possible. Every coin counts!

## 8. Implementation of Graph Traversal Using DFS and BFS

**Algorithms Covered:**
- Depth First Search (DFS)
- Breadth First Search (BFS)

**Explanation:**

In this practical, I implemented two important graph traversal techniques.

DFS explores a graph by going as deep as possible along one path before backtracking.

BFS explores the graph level by level using a Queue data structure.

Both algorithms help us visit vertices and explore the connections between them.

Sir, DFS goes deep first, while BFS explores nearby vertices first. Two different ways to explore the same graph!

## 9. Implementation of Minimum Spanning Tree Using Prim's Algorithm

**Algorithm Covered:** Prim's Algorithm

**Explanation:**

In this practical, I implemented Prim's Algorithm to find the Minimum Spanning Tree of a connected, weighted, undirected graph.

The algorithm starts from a selected vertex and repeatedly chooses the minimum-weight edge that connects a visited vertex to an unvisited vertex.

This process continues until all vertices are connected without forming a cycle.

Sir, the objective is to connect every vertex with the minimum possible total edge weight. Minimum cost, maximum connectivity!

## 10. Implementation of Minimum Spanning Tree Using Kruskal's Algorithm

**Algorithm Covered:** Kruskal's Algorithm

**Explanation:**

In this practical, I implemented Kruskal's Algorithm to find the Minimum Spanning Tree of a weighted, undirected graph.

The algorithm sorts the edges according to their weights and selects the smallest available edge that does not create a cycle.

It uses the Disjoint Set concept to check whether two vertices belong to the same connected component.

Sir, unlike Prim's Algorithm, Kruskal's Algorithm focuses on selecting edges in increasing order of weight!

## 11. Implementation of All-Pairs Shortest Path Using Floyd–Warshall Algorithm

**Algorithm Covered:** Floyd–Warshall Algorithm

**Explanation:**

In this practical, I implemented the Floyd–Warshall Algorithm to find the shortest paths between every pair of vertices in a weighted graph.

The algorithm uses Dynamic Programming and repeatedly checks whether travelling through an intermediate vertex provides a shorter path.

It updates the distance matrix until the shortest distances between all pairs of vertices are calculated.

Sir, instead of finding the shortest path between just two vertices, this algorithm finds the shortest paths between every pair!

## 12. Implementation of Travelling Salesman Problem (TSP)

**Algorithm Covered:** Travelling Salesman Problem using Backtracking

**Explanation:**

In this practical, I implemented the Travelling Salesman Problem to find the minimum-cost tour that visits every city exactly once and returns to the starting city.

The algorithm uses Backtracking to explore possible routes while keeping track of visited cities and the total travelling cost.

After exploring valid tours, it identifies the route with the minimum total cost.

Sir, the objective is to visit every city, return home, and spend as little as possible. Even travelling needs optimization!

---

# 🎯 Learning Outcomes

Through these 12 practicals, I gained an understanding of:

- Different sorting and searching techniques.
- Divide and Conquer algorithms.
- Recursion and iterative approaches.
- Dynamic Programming and optimization.
- Heap data structures.
- Graph traversal techniques.
- Minimum Spanning Tree algorithms.
- Shortest Path algorithms.
- Backtracking and combinatorial optimization.

---

## 🙏 Final Words

Sir, these practicals helped me understand how different algorithms work and how we can choose efficient approaches to solve computational problems.

I hope this repository demonstrates my learning and implementation of the concepts covered in the Design and Analysis of Algorithms course.

Thank you for checking my practical repository!

---

⭐ **Thank You for Visiting My DAA Practical Repository!** ⭐
