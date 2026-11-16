
/* ==== FUN_0041671e @ 0041671e ==== 
 * signature: int __register FUN_0041671e(int param_1)
 * body: 0041671e-0041671f
 */

int FUN_0041671e(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0xb0) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    iVar1 = iVar1 + *(int *)(*(int *)(param_1 + 0xb4) + 8);
  }
  return iVar1;
}


