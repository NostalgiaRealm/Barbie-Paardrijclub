
/* ==== FUN_00403f98 @ 00403f98 ==== 
 * signature: undefined __register FUN_00403f98(undefined * param_1)
 * body: 00403f98-00403fd1
 */

void FUN_00403f98(undefined *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (2 < *(int *)(param_1 + 4) - 0xd7b1U) {
      if (param_1 == &DAT_0040e038) {
        return;
      }
      iVar1 = 0x67;
      goto LAB_00403fbd;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) goto LAB_00403fbd;
  }
  iVar1 = (**(code **)(param_1 + 0x24))(param_1);
  if (iVar1 == 0) {
    return;
  }
LAB_00403fbd:
  FUN_0040266c(iVar1);
  return;
}


