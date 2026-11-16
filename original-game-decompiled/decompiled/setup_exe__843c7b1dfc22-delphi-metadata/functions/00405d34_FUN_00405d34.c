
/* ==== FUN_00405d34 @ 00405d34 ==== 
 * signature: undefined __register FUN_00405d34(int param_1)
 * body: 00405d34-00405d6a
 */

void FUN_00405d34(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_0040f554;
  if (param_1 != 1) {
    if (param_1 - 2U < 0x13) {
      iVar1 = FUN_00405ba0(*(int *)(&DAT_0040d0a8 + param_1 * 8),
                           CONCAT31((int3)((uint)(param_1 + -0x15) >> 8),1),
                           *(UINT *)(&DAT_0040d0ac + param_1 * 8));
    }
    else {
      iVar1 = FUN_00405cac(param_1,param_1 + -0x15);
    }
  }
  FUN_00402e98(iVar1);
  return;
}


