#include <iostream>
#include "BS_Tree.hpp"
using namespace std;

void visit(const int& val) {
	cout << val << " ";
}

int main() {
	BSTree bst;


	// Chen cac node co gia tri duoi day .

	bst.insert(5);

	bst.insert(6);

	bst.insert(3);

	bst.insert(8);

	bst.insert(7);

	bst.insert(4);

	bst.insert(2);

	Node* root = bst.search(5);

	cout << "duyet cay thu tu truoc: ";

	bst.Traversal(PreOder, visit);

	cout << endl;

	// Tim hai node co gia tri 4 va 9.

	Node* n1 = bst.search(4);

	Node* n2 = bst.search(9);


	// In ket qua tim kiem

	if (n1 != NULL)

		cout << "Node co gia tri = 4 la " << n1->value << endl;

	if (n2 == NULL)

		cout << "Khong tim thay node co gia tri =9" << endl;


	// Lam rong cay.

	bst.makeEmpty();

	if (bst.isEmpty())

		cout << "Cay da bi xoa rong" << endl;


	return 0;
}