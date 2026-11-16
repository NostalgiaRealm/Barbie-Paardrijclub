
/* ==== FUN_00404d0f @ 00404d0f ==== 
 * signature: undefined __register FUN_00404d0f(int param_1)
 * body: 00404d0f-00404d33
 */

void FUN_00404d0f(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) {
LAB_00404d2f:
      FUN_00402730(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_00404d2f;
  }
  return;
}


