# 🔤 Frequency-Ranked Keyboard Word Suggestion System

A console-based word suggestion engine built in C++ that predicts words from a user-typed prefix and ranks them by real-world usage frequency. Powered by a **Trie** for fast prefix lookups and a **Min-Heap** for frequency-based sorting.

---

## 📌 Features

- **Prefix-based word search** — type any prefix and get matching word suggestions instantly
- **Frequency ranking** — results are sorted by real-world English word frequency (sourced from corpus data)
- **Top-10 suggestions** — displays the most relevant words in a clean, formatted console output
- **Continuous search loop** — search multiple prefixes in one session without restarting
- **Efficient memory management** — dynamic heap resizing and proper destructor-based cleanup

---

## 🏗️ Data Structures Used

### Trie
- Stores a dictionary of **500+ English words** along with their corpus frequencies
- Each node holds a character, an `isEnd` flag, and a frequency value
- Supports `insert`, `getPrefixNode`, and `fetch` operations
- Prefix traversal collects all matching words and their frequencies into vectors

### Min-Heap (Priority Queue)
- Built from scratch on a dynamic array of `Node` structs (`word` + `freq`)
- Uses **percolate-up** on insert and **percolate-down** on delete for O(log n) operations
- After all matches are inserted, `priorityQueue()` performs an in-place heap sort and prints the top 10 highest-frequency words

---

## 📁 Project Structure

```
├── main.cpp       # Entry point; populates Trie with dataset, runs search loop
├── Trie.h         # TrieNode struct and Trie class declaration
├── Trie.cpp       # Trie implementation (insert, fetch, delete)
├── Heap.h         # Node struct and Heap class declaration
└── Heap.cpp       # Heap implementation (insert, deleteMin, percolateDown, priorityQueue, resize)
```

---

## ⚙️ How It Works

```
User types prefix
       │
       ▼
Trie::getPrefixNode()          ← Navigate to end of prefix in O(prefix length)
       │
       ▼
Trie::fetch()                  ← DFS from that node, collect all matching words + frequencies
       │
       ▼
Heap::vectorToHeap()           ← Insert each word into Min-Heap in O(n log n)
       │
       ▼
Heap::priorityQueue()          ← Heap sort, then print top 10 by frequency
```

---

## 🚀 Getting Started

### Prerequisites
- A C++ compiler supporting **C++11** or later (e.g., `g++`, `clang++`)

### Compilation

```bash
g++ -std=c++11 main.cpp Trie.cpp Heap.cpp -o word_suggest
```

### Running

```bash
./word_suggest
```

### Example Session

```
                 'Frequency-Ranked Keyboard Word Suggestion System'

  You have to enter the prefix of the word then system
  gives you the List of words based on higher frequency!

  Enter prefix to search (or 'exit' to quit): st
          +----------------------------+
          |           state            |
          +----------------------------+
          +----------------------------+
          |           still            |
          +----------------------------+
          +----------------------------+
          |           start            |
          +----------------------------+
          ...

  Enter prefix to search (or 'exit' to quit): exit
```

> Type `exit` to quit the application.

---

## 📊 Dataset

The Trie is pre-loaded with **500+ of the most common English words** along with their approximate frequency counts drawn from large English text corpora. This gives the suggestion engine real-world relevance — more commonly used words always rank higher.

---

## 🔧 Complexity Analysis

| Operation | Time Complexity |
|---|---|
| Trie Insert | O(L) — L = word length |
| Prefix Lookup | O(P) — P = prefix length |
| Fetch all matches | O(M) — M = number of matching nodes |
| Heap Insert | O(log n) |
| Heap Sort (top 10) | O(n log n) |

---

## 🧠 Concepts Demonstrated

- Object-Oriented Programming in C++ (classes, constructors, destructors)
- Recursive tree traversal (DFS on Trie)
- Dynamic memory management (`new` / `delete`)
- Heap data structure built from scratch
- Heap sort algorithm
- Separation of interface (`.h`) and implementation (`.cpp`)

---

## 👨‍💻 Author

Built as a Data Structures course project demonstrating practical applications of Trie and Heap data structures in C++.
