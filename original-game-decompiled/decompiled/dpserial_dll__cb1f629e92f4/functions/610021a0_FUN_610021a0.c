
/* ==== FUN_610021a0 @ 610021a0 ==== 
 * signature: undefined4 __stdcall FUN_610021a0(int param_1, undefined4 param_2, undefined * param_3, undefined4 param_4, uint param_5)
 * body: 610021a0-6100222b
 */

undefined4
FUN_610021a0(int param_1,undefined4 param_2,undefined *param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((param_5 & 4) != 0) {
    return 0x80004001;
  }
  uVar2 = 0;
  piVar3 = (int *)(param_1 + 0x70);
  while (((piVar3[1] == 0 ||
          (((iVar1 = *piVar3, iVar1 != 0 || ((param_5 & 0x20) == 0)) &&
           ((iVar1 != 1 || ((param_5 & 0x80000000) != 0)))))) ||
         (iVar1 = (*(code *)param_3)(piVar3[-0x14],piVar3 + -0x13,piVar3 + -0xe,
                                     (-(piVar3[2] == 0) & 8U) + 8 | -(iVar1 == 0) & 0x20U,param_4),
         iVar1 != 0))) {
    piVar3 = piVar3 + 0x27;
    uVar2 = uVar2 + 1;
    if (0xf < uVar2) {
      return 0;
    }
  }
  return 0;
}


