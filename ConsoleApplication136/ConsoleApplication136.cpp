#include <iostream>
using namespace std;
#include "BST.h"

int main(){
	//not balanced
	BST tree;
	BSTnode* root = tree.getNewNode(4);
	tree.insert(root, 3);
	tree.insert(root, 2);

	cout << "isBalanced: ";
	cout << tree.isBalanced(root);

	cout << "\n=========\n";

	//balanced
	BST tree2;
	BSTnode* root2 = tree2.getNewNode(10);
	tree.insert(root2, 11);
	tree.insert(root2, 8);
	tree.insert(root2, 9);
	tree.insert(root2, 7);

	cout << "isBalanced: ";
	cout << tree2.isBalanced(root2);



}


