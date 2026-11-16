
/* ==== FUN_004094cc @ 004094cc ==== 
 * signature: undefined __register FUN_004094cc(int param_1)
 * body: 004094cc-00409502
 */

void FUN_004094cc(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_0047e554;
  if (param_1 != 1) {
    if (param_1 - 2U < 0x13) {
      iVar1 = FUN_00409338(*(int *)(&DAT_0047b170 + param_1 * 8),
                           CONCAT31((int3)((uint)(param_1 + -0x15) >> 8),1),
                           *(UINT *)(&DAT_0047b174 + param_1 * 8));
    }
    else {
      iVar1 = FUN_00409444(param_1,param_1 + -0x15);
    }
  }
  FUN_004031a0(iVar1);
  return;
}


