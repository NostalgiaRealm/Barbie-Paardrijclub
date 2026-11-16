
/* ==== FUN_004319d4 @ 004319d4 ==== 
 * signature: undefined __register FUN_004319d4(int param_1, int param_2, int param_3, undefined1 * param_4)
 * body: 004319d4-00431a06
 */

void FUN_004319d4(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = param_3 + -1;
  if (-1 < iVar1) {
    do {
      if ((*(byte *)(param_2 + iVar1) & *(byte *)(param_1 + iVar1)) != *(byte *)(param_1 + iVar1)) {
        *param_4 = 0;
        return;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != -1);
  }
  *param_4 = 1;
  return;
}


