
/* ==== FUN_00403ee7 @ 00403ee7 ==== 
 * signature: undefined __register FUN_00403ee7(int param_1)
 * body: 00403ee7-00403f0b
 */

void FUN_00403ee7(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) {
LAB_00403f07:
      FUN_0040266c(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_00403f07;
  }
  return;
}


