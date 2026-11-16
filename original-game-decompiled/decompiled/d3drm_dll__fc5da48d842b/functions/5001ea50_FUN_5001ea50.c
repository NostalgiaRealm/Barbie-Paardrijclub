
/* ==== FUN_5001ea50 @ 5001ea50 ==== 
 * signature: int __cdecl FUN_5001ea50(int * param_1)
 * body: 5001ea50-5001eb5e
 */

int __cdecl FUN_5001ea50(int *param_1)

{
  uint uVar1;
  undefined4 *unaff_EBP;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *in_stack_0000002c;
  int *in_stack_00000038;
  undefined4 auStack_74 [10];
  undefined4 uStack_4c;
  int *piStack_48;
  int *piStack_44;
  int **ppiStack_40;
  undefined1 **ppuStack_3c;
  undefined *puStack_34;
  int *piStack_30;
  int *piStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 local_c [8];
  undefined4 local_4;
  
  local_4 = 0;
  iVar2 = -0x7789fcec;
  do {
    if (*in_stack_00000038 != 0) {
      return iVar2;
    }
    puStack_20 = local_c;
    uStack_24 = 0;
    piStack_28 = in_stack_0000002c;
    piStack_2c = param_1;
    piStack_30 = (int *)0x5001ea8c;
    uVar1 = (**(code **)(*param_1 + 0x34))();
    if ((int)uVar1 < 0) break;
    uVar3 = 0;
    piStack_30 = (int *)&stack0xffffffe8;
    puStack_34 = &DAT_5004b830;
    ppuStack_3c = (undefined1 **)0x5001eaab;
    uVar1 = (**(code **)*unaff_EBP)();
    if (-1 < (int)uVar1) {
      uVar3 = 1;
      ppuStack_3c = (undefined1 **)piStack_28;
      ppiStack_40 = (int **)0x5001eac0;
      (**(code **)(*piStack_28 + 8))();
      ppiStack_40 = &piStack_2c;
      piStack_44 = piStack_28;
      piStack_48 = (int *)0x5001eacf;
      uVar1 = (**(code **)(*piStack_28 + 0x14))();
      piStack_48 = piStack_30;
      uStack_4c = 0x5001eadb;
      (**(code **)(*piStack_30 + 8))();
      if ((int)uVar1 < 0) {
        return -0x7789fcec;
      }
    }
    ppuStack_3c = &puStack_20;
    puVar4 = (undefined4 *)&stack0xffffffe8;
    puVar5 = auStack_74;
    piStack_44 = (int *)uVar3;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar2 = FUN_5001e460(piStack_28);
    ppuStack_3c = (undefined1 **)piStack_28;
    ppiStack_40 = (int **)0x5001eb22;
    (**(code **)(*piStack_28 + 8))();
  } while (iVar2 == 0);
  if ((*in_stack_00000038 == 0) && ((uVar1 & 0xffff) != 0x17)) {
    return -0x7789fcec;
  }
  return iVar2;
}


