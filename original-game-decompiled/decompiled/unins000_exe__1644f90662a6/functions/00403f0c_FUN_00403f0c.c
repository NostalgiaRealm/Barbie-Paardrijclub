
/* ==== FUN_00403f0c @ 00403f0c ==== 
 * signature: undefined __register FUN_00403f0c(int param_1)
 * body: 00403f0c-00403f30
 */

void FUN_00403f0c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x20))();
    if (iVar1 != 0) {
LAB_00403f2c:
      FUN_0040266c(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_00403f2c;
  }
  return;
}


