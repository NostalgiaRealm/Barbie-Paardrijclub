
/* ==== FUN_004319a1 @ 004319a1 ==== 
 * signature: undefined __register FUN_004319a1(int param_1, int param_2, int param_3)
 * body: 004319a1-004319a3
 */

void FUN_004319a1(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3 + -1;
  if (-1 < iVar1) {
    do {
      *(byte *)(param_1 + iVar1) = *(byte *)(param_1 + iVar1) & ~*(byte *)(param_2 + iVar1);
      iVar1 = iVar1 + -1;
    } while (iVar1 != -1);
  }
  return;
}


