#pragma once
enum Travesal_Oder_Mode {
	PreOder = -1,
	InOder,
	PostOder
};

struct Node {
	int value;
	Node* left;
	Node* right;

	// Constructor:
	Node(int v, Node* l, Node* r) {
		value = v;
		left = l;
		right = r;
	}
};

class BSTree {
	Node* root;
public:
	// BSTree's constructor:
	BSTree() {
		root = 0;
	}

	// BSTree's destructor:
	~BSTree() {
		makeEmpty();
	}

	// Check if the tree is empty:
	bool isEmpty() const { return root == 0; }

	// Delete all node in the tree:
	void makeEmpty() {
		makeEmpty(root);
		root = 0;
	}
	// Insert a new node with a given value:
	void insert(int val1) {
		insert(val1, root);
	}

	// Search a node has a given value:
	Node* search(int val2) {
		return search(val2, root);
	}

	// Recursion of deletion all node:
	void makeEmpty(Node*& t) {
		if (!t) return;

		makeEmpty(t->left);
		makeEmpty(t->right);

		delete t;
	}

	// Recursion of insertion a node with a given value:
	void insert(int val1, Node*& t) {
		if (!t) {
			t = new Node(val1, 0, 0);
		}

		if (val1 < t->value) insert(val1, t->left);
		if (val1 > t->value) insert(val1, t->right);
	}

	// Recursion of searching a given node:
	Node* search(int val2, Node*& t) {
		if (!t) return 0;

		if (t->value == val2) return t;
		else if (t->value < val2) return search(val2, t->right);
		else return search(val2, t->left);

	}

	// Traversal:
	void trav(int mode, Node* p, void(*callback)(const int&)) {
		if (!p) return;

		if (mode < 0) callback(p->value);      // PreOder
		trav(mode, p->left, callback);
		if (mode == 0) callback(p->value);     // InOder
		trav(mode, p->right, callback);
		if (mode > 0) callback(p->value);      // PostOder
	}
	void Traversal(int mode, void(*callback)(const int&)) {
		trav(mode, root, callback);
	}

};