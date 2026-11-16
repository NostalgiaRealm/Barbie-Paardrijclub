
/* ==== FUN_0043198a @ 0043198a ==== 
 * signature: undefined __register FUN_0043198a(int param_1, int param_2, int param_3)
 * body: 0043198a-0043198b
 */

void FUN_0043198a(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3 + -1;
  if (-1 < iVar1) {
    do {
      *(byte *)(param_1 + iVar1) = *(byte *)(param_1 + iVar1) | *(byte *)(param_2 + iVar1);
      iVar1 = iVar1 + -1;
    } while (iVar1 != -1);
  }
  return;
}


