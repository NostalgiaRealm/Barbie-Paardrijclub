
/* ==== FUN_0040d908 @ 0040d908 ==== 
 * signature: undefined __register FUN_0040d908(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040d908-0040d94c
 */

void FUN_0040d908(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_0040b99c(*(int *)(param_4 + -4),param_1);
  if (iVar1 != -1) {
    FUN_0040b8f8(*(undefined4 **)(param_4 + -4),iVar1);
  }
  iVar1 = FUN_0040b99c(*(int *)(param_4 + -8),param_1);
  if (iVar1 < 0) {
    FUN_0040b8b8(*(int **)(param_4 + -8),param_1);
  }
  return;
}


