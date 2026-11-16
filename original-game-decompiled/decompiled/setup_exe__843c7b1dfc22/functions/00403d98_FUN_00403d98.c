
/* ==== FUN_00403d98 @ 00403d98 ==== 
 * signature: undefined __register FUN_00403d98(undefined * param_1)
 * body: 00403d98-00403dd1
 */

void FUN_00403d98(undefined *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (2 < *(int *)(param_1 + 4) - 0xd7b1U) {
      if (param_1 == &DAT_0040f038) {
        return;
      }
      iVar1 = 0x67;
      goto LAB_00403dbd;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) goto LAB_00403dbd;
  }
  iVar1 = (**(code **)(param_1 + 0x24))(param_1);
  if (iVar1 == 0) {
    return;
  }
LAB_00403dbd:
  FUN_00402674(iVar1);
  return;
}


