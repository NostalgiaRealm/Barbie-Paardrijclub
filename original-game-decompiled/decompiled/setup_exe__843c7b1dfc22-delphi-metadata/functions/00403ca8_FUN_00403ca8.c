
/* ==== FUN_00403ca8 @ 00403ca8 ==== 
 * signature: undefined __register FUN_00403ca8(int param_1)
 * body: 00403ca8-00403ccc
 */

void FUN_00403ca8(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x20))();
    if (iVar1 != 0) {
LAB_00403cc8:
      FUN_00402674(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_00403cc8;
  }
  return;
}


