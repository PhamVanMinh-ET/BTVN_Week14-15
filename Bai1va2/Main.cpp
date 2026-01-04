#include <iostream>
#include "Tree.hpp"
using namespace std;

void Swap(int& a, int& b) {
	int c = a;
	a = b; b = c;
}
void heapify(int* nums, int n, int i) {
	int largest = i,
		left = 2 * i + 1,
		right = 2 * i + 2;

	if (left<n && nums[left] > nums[largest]) largest = left;
	if (right<n && nums[right] > nums[largest]) largest = right;

	if (largest != i) {
		Swap(nums[i], nums[largest]);
		heapify(nums, n, largest);
	}
}

void HeapSort(int* nums, int n) {
	for (int i = n / 2 - 1; i >= 0; i--) {
		heapify(nums, n, i);
	}

	for (int i = n - 1; i >= 0; i--) {
		Swap(nums[0], nums[i]);

		heapify(nums, i, 0);
	}
}
void visit(const int& value) {
	cout << value << " ";
}

bool IsEqualTree(Binary_Tree<int>::Node* p, Binary_Tree<int>::Node* q) {
	if (!p && !q) return true;
	if (!p || !q) return false;

	if (p->Value != q->Value) return false;

	return IsEqualTree(p->Left, q->Left) && IsEqualTree(p->Right, q->Right);

}

int main() {
	int arr[] = { 4, 1, 3, 2, 16, 9, 10, 14, 8, 7 };
	int size = sizeof(arr) / 4;

	// Build a tree from the given array:
	Binary_Tree<int> Tree(arr, size);

	cout << "       Cay thu nhat: ";
	cout << "\nDuyet truoc: ";
	Tree.Traversal(PreOder, visit);

	cout << "\nDuyet giua: ";
	Tree.Traversal(InOder, visit);

	cout << "\nDuyet sau: ";
	Tree.Traversal(PostOder, visit);
	
	HeapSort(arr, size);
	Binary_Tree<int> Tree_After_Sort(arr, size);
	cout << "\nSau khi vun dong cay: ";
	Tree_After_Sort.Traversal(PreOder, visit);
	

	int arr1[] = { 4, 3, 1, 2, 16, 9, 10, 14, 8, 7 };
	Binary_Tree<int> Tree1(arr1, size);

	cout << "\n       Cay thu 2: ";
	cout << "\n Duyet truoc: ";
	Tree1.Traversal(PreOder, visit);

	if (!IsEqualTree(Tree.root, Tree1.root)) cout << "\nTree is not equal with Tree1" << endl;
	else cout << "\n2 tree are equal" << endl;

	return 0;
}