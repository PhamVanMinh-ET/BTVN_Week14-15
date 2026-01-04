#pragma once

enum Travesal_Oder_Mode {
	PreOder = -1,
	InOder,
	PostOder
};

template <class T>
class Binary_Tree {
public:
	class Node {
	public:
		T Value;
		Node* Left{ 0 };
		Node* Right{ 0 };

	public:
		Node(const T& value) { Value = value; }
		
	};

public:
	Node* root{ 0 };

public:
	Binary_Tree() {};
	Binary_Tree(T* arr, int n) {
		root = createNode(arr, n, 0);
	}
	~Binary_Tree() {
		ClearAll();
	}

public:
	Node* Root() const { return root; }
	Node* Root(const T& value) {
		return root = new Node(value);
	}

	void clearNode(Node* p) {
		if (!p) return;

		clearNode(p->Left);
		clearNode(p->Right);
		delete p;
	}
	void ClearAll() {
		clearNode(root);
		root = 0;
	}

	bool IsEmpty() const { return root == 0; }
	// Create tree from an array
	Node* createNode(T* arr, int n, int i) {
		if (i >= n) return 0;

		Node* p = new Node(arr[i]);

		p->Left = createNode(arr, n, 2 * i + 1);
		p->Right = createNode(arr, n, 2 * i + 2);

		return p;
	}

	void trav(int mode, Node* p, void(*callback)(const T&)) {
		if (!p) return;

		if (mode < 0) callback(p->Value);      // PreOder
		trav(mode, p->Left, callback);
		if (mode == 0) callback(p->Value);     // InOder
		trav(mode, p->Right, callback);
		if (mode > 0) callback(p->Value);      // PostOder
	}
	void Traversal(int mode, void(*callback)(const T&)) {
		trav(mode, root, callback);
	}

};

void Swap(int& a, int& b);
void heapify(int* nums, int n, int i);
void HeapSort(int* nums, int n);

bool IsEqualTree(Binary_Tree<int>::Node* p, Binary_Tree<int>:: Node* q);
