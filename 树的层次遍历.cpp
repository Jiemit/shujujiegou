#include<bits/stdc++.h>
using namespace std;

typedef char TElemType;
//二叉树的二叉链表存储表示
typedef struct BiTNode {
   TElemType data;                      //结点数据域
   struct BiTNode *lchild, *rchild; //左右孩子指针
} BiTNode, *BiTree;

void CreateBiTree(BiTree &T)
{
   //按先序次序输入二叉树中结点的值（一个字符），创建二叉链表表示的二叉树T
   TElemType ch;

   //此处和教材的不同是，要处理多组数据，输入ch如果遇到EOF，应该结束程序
   //所以main函数用while(1)
   if(!(cin >> ch)) exit(0);
   /****在此下面完成代码***************/
   else if(ch=='#') T=NULL;
	else{
		T=new BiTNode;
		T->data =ch;
		CreateBiTree(T->lchild );
		CreateBiTree(T->rchild );
	}
   /***********************************/
}   //CreateBiTree


void DestroyBitree(BiTree& T)
{
   //若二叉树T非空，则先销毁左、右子树，最后销毁根结点
   /****在此下面完成代码***************/
   if(T){
   	DestroyBitree(T->lchild );
	DestroyBitree(T->rchild );
	delete(T);
	T = NULL;
   }
	
   /***********************************/
}

int main()
{
   BiTree tree;
   while(1) {
      CreateBiTree(tree);
      stack<BiTree> a;
      a.push(tree);
      while(!a.empty()){
        tree=a.top();
        a.pop();
        if(tree){
            cout<<tree->data<<' ';
            if(tree->lchild)a.push(tree->lchild);
            if(tree->rchild)a.push(tree->rchild);
        }
      }
      cout << endl;
      DestroyBitree(tree);
   }
}