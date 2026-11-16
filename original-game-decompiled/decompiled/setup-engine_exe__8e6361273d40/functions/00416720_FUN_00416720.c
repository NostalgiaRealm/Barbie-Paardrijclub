
/* ==== FUN_00416720 @ 00416720 ==== 
 * signature: int __register FUN_00416720(int param_1)
 * body: 00416720-0041673e
 */

int FUN_00416720(int param_1)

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


