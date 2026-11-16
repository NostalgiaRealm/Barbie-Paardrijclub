
/* ==== FUN_00431a08 @ 00431a08 ==== 
 * signature: undefined __register FUN_00431a08(int param_1, int param_2, int param_3, undefined1 * param_4)
 * body: 00431a08-00431a31
 */

void FUN_00431a08(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = param_3 + -1;
  if (-1 < iVar1) {
    do {
      if (*(char *)(param_1 + iVar1) != *(char *)(param_2 + iVar1)) {
        *param_4 = 0;
        return;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != -1);
  }
  *param_4 = 1;
  return;
}


