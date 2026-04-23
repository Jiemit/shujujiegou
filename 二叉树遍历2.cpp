#include<iostream>
#include<cstdlib>
#include<cstdio>
#include<cstring>
using namespace std;

typedef char TElemType;
//二叉树的二叉链表存储表示
typedef struct BiTNode {
   TElemType data;                      //结点数据域
   struct BiTNode *lchild, *rchild; //左右孩子指针
} BiTNode, *BiTree;

//根据先序序列pre[pre_low..pre_low+len-1]和中序序列in[in_low..in_low+len-1]建树t
void BuildTree(BiTree& t, char pre[], int pre_low, char in[], int in_low, int len)
{
    /****在此下面完成代码************/
	if(len<=0) t=NULL;
	else{
		t=new BiTNode; 
		t->data =pre[pre_low];
		int k=strchr(in,t->data )-in;
		int nlen=k-in_low;
		BuildTree(t->lchild ,pre,pre_low+1,in,in_low,nlen);
		BuildTree(t->rchild ,pre,pre_low+nlen+1,in,in_low+nlen+1,len-nlen-1);
	}

   /*********************************/
}
// 后序遍历的递归算法
void PostOrderTraverse(BiTree t)
{
   /****在此下面完成代码************/
	if(t){
	 
		PostOrderTraverse(t->lchild );
		PostOrderTraverse(t->rchild );
		cout<<t->data;
	}

   /*********************************/
}

void DestroyBitree(BiTree& t)
{
   /****在此下面完成代码************/
	if(t){
			DestroyBitree(t->lchild );
			DestroyBitree(t->rchild );
			delete t;
            t = NULL;
		}

   /*********************************/
}

int main()
{
   char pre[30], in[30];
   BiTree t = NULL;
   while(cin >> pre) {
      cin >> in;
      BuildTree(t, pre, 0, in, 0, strlen(in));
      PostOrderTraverse(t);
      DestroyBitree(t);
      cout << endl;
   }
}
