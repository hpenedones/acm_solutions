
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct binary_tree{
	int val;
	int count;
	struct binary_tree * left;
	struct binary_tree * right;
	struct binary_tree * parent;
} btree;



btree * new_node(int val) {
	btree * t  = (btree *) malloc(sizeof(btree));
	t->val = val;
	t->count = 1;
	t->left = NULL;
	t->right= NULL;
	t->parent = NULL;
	return t;

}
/* assumes that the next token is indeed an integer (possibly negative)
 however there might be whitespace before (even tolerates some trash...) */
int read_int(int * n) {

	int sign =1, acc=0;
	char c = getchar();
	if (c == EOF) return 0;	

	while ( c!='-' && !(c >= '0' && c <= '9'))
		{
		c = getchar();
		if (c == EOF) return 0;	
		}

	if (c == '-') {
		sign=-1;
		c = getchar(); /* assumes that after the minus sign, we will find a digit */
		if (c == EOF) return 0;	
	}

	while (c >= '0' && c <= '9') {
		acc = acc * 10 + (c-'0');
		c = getchar();
	}

	if (acc > 0)
	 {
		*n = sign*acc;
		return 1;
	}
	return 0;
}

void insert(btree * t, int val) {

	t->count++;
	if (val < t->val) {
		if (!t->left) { 
 			t->left = new_node(val);
			t->left->parent = t;
			return;	
		}
		else
			insert(t->left, val);

		}
	else  {
		if (!t->right) { 
 			t->right = new_node(val);
			t->right->parent = t;
			return;	
		}
		else 
			insert(t->right, val);
		}
}


btree * get_leftmost(btree * t) {

	if (!t->left)
		return t;
	
	return get_leftmost(t->left);
}

btree * get_rightmost(btree * t) {

	if (!t->right)
		return t;
	
	return get_rightmost(t->right);
}



btree * rebalance(btree * t) {
	
	int cleft  = t->left ? t->left->count : 0;
	int cright = t->right ? t->right->count : 0;

	if (abs(cleft - cright) <= 1) 
		return t;

	
	if (cright > cleft) {
		
		btree * leftmost_r = get_leftmost(t->right);
	
		if (leftmost_r == leftmost_r->parent->left) {
			leftmost_r->parent->left = leftmost_r->right;
			}
		else
			{
			leftmost_r->parent->right = leftmost_r->right;
			}
		if (leftmost_r->right)
			leftmost_r->right->parent = leftmost_r->parent;
		btree * tmp = leftmost_r->parent;
		while(tmp) {
			tmp->count--;
			tmp=tmp->parent;
		}	
		
		leftmost_r->left = t;
		leftmost_r->right = t->right;
		leftmost_r->parent = NULL;
		leftmost_r->count = cright + cleft + 1;

		t->parent = leftmost_r;
		t->right->parent = leftmost_r;
		t->right  = NULL;
		t->count = t->left ? t->left->count + 1 : 1;
		
		return leftmost_r;
	}
	else {

		btree * rightmost_l = get_rightmost(t->left);
		if (rightmost_l == rightmost_l->parent->right)
			rightmost_l->parent->right = rightmost_l->left;
		else	
			rightmost_l->parent->left = rightmost_l->left;
		
		if (rightmost_l->left)
			rightmost_l->left->parent = rightmost_l->parent;
		
		btree * tmp = rightmost_l->parent;
		while(tmp) {
			tmp->count--;
			tmp=tmp->parent;
		}	
		
		rightmost_l->right = t;
		rightmost_l->left = t->left;
		rightmost_l->parent = NULL;
		rightmost_l->count = cright + cleft + 1;

		t->parent = rightmost_l;
		t->left->parent = rightmost_l;
		t->left = NULL;
		t->count = t->right ? t->right->count + 1 : 1;

		return rightmost_l;
	}

}


int main(void) {

	int n;
	btree * tree = NULL; new_node(n);

	while(read_int(&n) == 1) {
		if (!tree)
			tree = new_node(n);
		else
			insert(tree, n);	

		tree = rebalance(tree);	
		
		if (tree->count % 2) 
			printf("%d\n", tree->val);
		else {
			int cleft  = tree->left ? tree->left->count : 0;
			int cright = tree->right ? tree->right->count : 0;

			if (cleft > cright)
				printf("%d\n",(tree->val + get_rightmost(tree->left)->val)/2);
			else
				printf("%d\n",(tree->val + get_leftmost(tree->right)->val)/2);
			
		}	
	}


	return 0;

}
