
/* ==== FUN_00478480 @ 00478480 ==== 
 * signature: undefined __stdcall FUN_00478480(undefined4 param_1, int param_2)
 * body: 00478480-00478652
 */

void FUN_00478480(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  void *this;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int unaff_EBX;
  int iVar10;
  char *pcVar11;
  int unaff_retaddr;
  char *in_stack_ffffffa8;
  short sVar12;
  undefined4 uVar13;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  short sStack_28;
  void *pvStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  int iStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ed963;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)(param_2 + 0xc);
  ExceptionList = &pvStack_c;
  if (iVar2 != 0) {
    ExceptionList = &pvStack_c;
    if (*(int **)(iVar2 + 0x24) != (int *)0x0) {
      ExceptionList = &pvStack_c;
      (**(code **)(**(int **)(iVar2 + 0x24) + 0x44))();
    }
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2))();
  }
  sVar12 = -0x7b2e;
  this = operator_new(0x34);
  uStack_4 = 0;
  if (this == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    sVar12 = -0x7b16;
    piVar3 = FUN_0045f920(this,1);
  }
  uStack_4 = 0xffffffff;
  if (piVar3 == (int *)0x0) {
    uVar13 = 0x9f;
    FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_Anim_00808050);
    puVar4 = FUN_00449b80(auStack_20,1,0,in_stack_ffffffa8,sVar12,uVar13);
    uStack_34 = *puVar4;
    uStack_4 = 1;
    uStack_30 = puVar4[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar12 = *(short *)(puVar4 + 3);
    FUN_0045f020(&pcStack_2c,sVar12 + 1);
    pcVar5 = (char *)puVar4[2];
    if (pcVar5 == (char *)0x0) {
      pcVar5 = &DAT_008098d4;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar11 = pcVar5;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar5 = pcVar11 + -uVar6;
    pcVar11 = pcStack_2c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar11 = pcVar11 + 1;
    }
    pvStack_24 = (void *)puVar4[4];
    sStack_28 = sVar12;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
  }
  iVar2 = *piVar3;
  (**(code **)(iVar2 + 0x10))();
  iVar8 = *(int *)(unaff_retaddr + 0xb4) - *(int *)(unaff_retaddr + 0xac);
  iVar10 = *(int *)(unaff_retaddr + 0xb8) - *(int *)(unaff_retaddr + 0xb0);
  iVar9 = iVar8 % *(int *)(unaff_EBX + 0x30);
  if (iVar9 != 0) {
    iVar8 = iVar8 + (*(int *)(unaff_EBX + 0x30) - iVar9);
  }
  iVar9 = iVar10 % *(int *)(unaff_EBX + 0x34);
  if (iVar9 != 0) {
    iVar10 = iVar10 + (*(int *)(unaff_EBX + 0x34) - iVar9);
  }
  iVar9 = 0;
  (**(code **)(iVar2 + 0x14))(iVar8,iVar10,0);
  if ((int *)piVar3[9] != (int *)0x0) {
    (**(code **)(*(int *)piVar3[9] + 0x40))();
  }
  *(int **)(iStack_10 + 0xc) = piVar3;
  *(undefined2 *)(iVar9 + 0x22) = 0;
  *(undefined2 *)(iVar9 + 0x20) = 1;
  ExceptionList = pvStack_24;
  return;
}


