
/* ==== FUN_00404e22 @ 00404e22 ==== 
 * signature: undefined __register FUN_00404e22(undefined * param_1)
 * body: 00404e22-00404e23
 */

void FUN_00404e22(undefined *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (2 < *(int *)(param_1 + 4) - 0xd7b1U) {
      if (param_1 == &DAT_0047e038) {
        return;
      }
      iVar1 = 0x67;
      goto LAB_00404e49;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) goto LAB_00404e49;
  }
  iVar1 = (**(code **)(param_1 + 0x24))(param_1);
  if (iVar1 == 0) {
    return;
  }
LAB_00404e49:
  FUN_00402730(iVar1);
  return;
}


