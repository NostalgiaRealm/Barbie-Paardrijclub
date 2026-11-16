
/* ==== FUN_004aeeb0 @ 004aeeb0 ==== 
 * signature: undefined __thiscall FUN_004aeeb0(void * this, undefined4 param_1)
 * body: 004aeeb0-004aefb3
 */

void __thiscall FUN_004aeeb0(void *this,undefined4 param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *in_stack_ffffffb0;
  short in_stack_ffffffb4;
  undefined4 uVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  short sStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ef008;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 0x34) = param_1;
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    iVar3 = (**(code **)(**(int **)((int)this + 0x3c) + 0x44))();
    if (iVar3 != 0) {
      uVar9 = 0xd0;
      FUN_004132a0(&stack0xffffffb0,s_C__projects_omt_OMT_Classes_OS_S_00808620);
      puVar4 = FUN_00449b80(auStack_20,0xf,iVar3,in_stack_ffffffb0,in_stack_ffffffb4,uVar9);
      uStack_34 = *puVar4;
      uStack_4 = 0;
      uStack_30 = puVar4[1];
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      sVar2 = *(short *)(puVar4 + 3);
      FUN_0045f020(&pcStack_2c,sVar2 + 1);
      pcVar5 = (char *)puVar4[2];
      if (pcVar5 == (char *)0x0) {
        pcVar5 = &DAT_008098d4;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar8 = pcVar5;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar8 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar8;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar5 = pcVar8 + -uVar6;
      pcVar8 = pcStack_2c;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar8 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar8 = pcVar8 + 1;
      }
      uStack_24 = puVar4[4];
      sStack_28 = sVar2;
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
  }
  ExceptionList = local_c;
  return;
}


