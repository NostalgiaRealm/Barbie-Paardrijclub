
/* ==== FUN_70005440 @ 70005440 ==== 
 * signature: undefined __stdcall FUN_70005440(int param_1, undefined4 param_2, uint param_3)
 * body: 70005440-70005485
 */

void FUN_70005440(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = **(uint **)(param_1 + 0x14);
  if ((uVar2 & 8) == 0) {
    if ((param_3 & 1) != 0) {
      if ((param_3 & 4) == 0) {
        iVar1 = -0x7fffbfff;
        goto LAB_70005477;
      }
      goto LAB_70005470;
    }
    uVar2 = uVar2 & 0xfffffffe;
  }
  else {
    iVar1 = -0x7fffbfff;
    if ((param_3 & 1) == 0) goto LAB_70005477;
LAB_70005470:
    uVar2 = uVar2 | 1;
  }
  iVar1 = 0;
  **(uint **)(param_1 + 0x14) = uVar2;
LAB_70005477:
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x10) = param_2;
  }
  return;
}


