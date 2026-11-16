
/* ==== FUN_5001b4ea @ 5001b4ea ==== 
 * signature: undefined4 __stdcall FUN_5001b4ea(void)
 * body: 5001b4ea-5001b686
 */

undefined4 FUN_5001b4ea(void)

{
  undefined4 *in_EAX;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool in_ZF;
  int unaff_retaddr;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  int in_stack_0000002c;
  int in_stack_00000030;
  undefined4 *in_stack_00000034;
  int in_stack_00000038;
  int *in_stack_00000048;
  
  if (in_ZF) {
    uStack00000010 = 0;
    uStack00000014 = 0;
    uStack00000018 = 0;
  }
  else {
    uStack00000010 = *in_EAX;
    uStack00000014 = in_EAX[1];
    uStack00000018 = in_EAX[2];
  }
  uStack00000004 = *in_stack_00000034;
  uStack00000008 = in_stack_00000034[1];
  uStack0000000c = in_stack_00000034[2];
  iVar2 = *(int *)(in_stack_0000002c + 8);
  iVar3 = *(int *)(in_stack_0000002c + 0xc);
  if (iVar2 == iVar3) {
    iVar4 = iVar3 * 2;
    if (iVar3 == 0) {
      iVar4 = 0x80;
    }
    uVar1 = FUN_50010ee0((undefined4 *)(in_stack_0000002c + 0x10),iVar4 * 0x24);
    if (uVar1 == 0) {
      uVar1 = FUN_50010ee0((undefined4 *)(in_stack_0000002c + 0x14),iVar4 * 4);
      if (uVar1 == 0) {
        uVar1 = FUN_50010ee0((undefined4 *)(in_stack_0000002c + 0x20),iVar4 * 4);
        if (uVar1 == 0) {
          *(int *)(in_stack_0000002c + 0xc) = iVar4;
          goto LAB_5001b5a0;
        }
      }
    }
    return DAT_50051afc;
  }
LAB_5001b5a0:
  puVar6 = (undefined4 *)(iVar2 * 0x24 + *(int *)(in_stack_0000002c + 0x10));
  puVar5 = (undefined4 *)register0x00000010;
  for (iVar3 = 9; puVar5 = puVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar6 = puVar6 + 1;
  }
  puVar5 = (undefined4 *)(in_stack_0000002c + 0x24);
  *(int *)(*(int *)(in_stack_0000002c + 0x14) + iVar2 * 4) =
       ((int)in_stack_00000034 - in_stack_00000030) / 0x24;
  if (in_stack_00000038 == 0) {
    *puVar5 = 0;
  }
  else {
    *puVar5 = 1;
  }
  iVar3 = FUN_50034800(*(int **)(in_stack_0000002c + 0x1c),iVar2,(undefined4 *)&stack0x00000000);
  if (iVar3 == 0) {
    if (in_stack_00000038 == 0) {
      iVar2 = FUN_5001b690(in_stack_0000002c,unaff_retaddr);
      if (iVar2 != 0) {
        unaff_retaddr = iVar2;
      }
    }
    iVar2 = FUN_50034b50(unaff_retaddr);
  }
  else {
    *puVar5 = 1;
    iVar3 = FUN_50034510(*(int **)(in_stack_0000002c + 0x1c),iVar2,0,
                         (undefined4 *)(*(int *)(in_stack_0000002c + 0x20) + iVar2 * 4));
    if (iVar3 != 0) {
      return DAT_50051afc;
    }
    *(int *)(in_stack_0000002c + 8) = *(int *)(in_stack_0000002c + 8) + 1;
  }
  *in_stack_00000048 = iVar2;
  return 0;
}


