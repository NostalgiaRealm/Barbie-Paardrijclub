
/* ==== FUN_0040d8d0 @ 0040d8d0 ==== 
 * signature: undefined __register FUN_0040d8d0(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040d8d0-0040d907
 */

void FUN_0040d8d0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_0040b99c(*(int *)(param_4 + -4),param_1);
  if (iVar1 < 0) {
    iVar1 = FUN_0040b99c(*(int *)(param_4 + -8),param_1);
    if (-1 < iVar1) {
      FUN_0040b8b8(*(int **)(param_4 + -4),param_1);
    }
  }
  return;
}


