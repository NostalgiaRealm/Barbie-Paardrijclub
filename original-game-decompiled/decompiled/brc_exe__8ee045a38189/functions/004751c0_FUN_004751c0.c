
/* ==== FUN_004751c0 @ 004751c0 ==== 
 * signature: undefined __fastcall FUN_004751c0(int param_1)
 * body: 004751c0-004752f6
 */

void __fastcall FUN_004751c0(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *in_stack_ffffffa4;
  short in_stack_ffffffa8;
  char *pcStack_34;
  short sStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  LPVOID pvStack_20;
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ed638;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x44))();
  if (iVar3 == -0x7789fe3e) {
    uVar4 = FUN_00476180(param_1);
    iVar3 = -0x7789fe3e;
    if ((short)uVar4 != 0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x44))();
    }
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x78) = 0;
      ExceptionList = pvStack_14;
      return;
    }
  }
  else if (iVar3 != 0) {
    uVar4 = 0x247;
    FUN_004132a0(&stack0xffffffa4,s_C__projects_omt_OMT_Classes_OS_S_00807f3c);
    puVar5 = FUN_00449b80(auStack_28,0xf,iVar3,in_stack_ffffffa4,in_stack_ffffffa8,uVar4);
    pvStack_c = (void *)0x0;
    pcStack_34 = (char *)0x0;
    sStack_30 = 0;
    sVar2 = *(short *)(puVar5 + 3);
    FUN_0045f020(&pcStack_34,sVar2 + 1);
    pcVar6 = (char *)puVar5[2];
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_008098d4;
    }
    uVar7 = 0xffffffff;
    do {
      pcVar9 = pcVar6;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar9 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar9;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar6 = pcVar9 + -uVar7;
    pcVar9 = pcStack_34;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar9 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar9 = pcVar9 + 1;
    }
    uStack_2c = puVar5[4];
    sStack_30 = sVar2;
    __CxxThrowException_8(&stack0xffffffc4,&DAT_007f98e8);
    pvStack_c = (void *)0xffffffff;
    FUN_007dd9e0(pvStack_20);
  }
  ExceptionList = pvStack_14;
  return;
}


