#include "TreeUtil.h"

using namespace std;


int main()
{
    TreeGenerator tg(10);
    TreeNode* root = tg.generate();
    cout<<tg.printLevelOrder(root);
    return 0;
}