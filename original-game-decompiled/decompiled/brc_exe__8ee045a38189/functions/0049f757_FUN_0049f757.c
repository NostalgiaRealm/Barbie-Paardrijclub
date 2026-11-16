
/* ==== FUN_0049f757 @ 0049f757 ==== 
 * signature: int * __fastcall FUN_0049f757(int * param_1)
 * body: 0049f757-0049f75f
 */

int * __fastcall FUN_0049f757(int *param_1)

{
  char cVar1;
  int *piVar2;
  HDC pHVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int unaff_EDI;
  char *pcVar11;
  char *in_stack_ffffff70;
  short in_stack_ffffff74;
  char *pcVar12;
  short sVar13;
  undefined4 uVar14;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  LPVOID pvStack_40;
  char *pcStack_3c;
  int *piStack_38;
  void *pvStack_34;
  undefined1 auStack_30 [4];
  undefined1 uStack_2c;
  LPVOID pvStack_28;
  undefined1 uStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ee7c0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piStack_38 = param_1;
  FUN_0046bef0(param_1,1);
  uStack_4 = 0;
  *param_1 = (int)&PTR_FUN_007f6360;
  param_1[0x11] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  FUN_004a06f0((int)param_1);
  iVar8 = param_1[5];
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  piVar2 = (int *)FUN_00465410();
  (**(code **)(*piVar2 + 0x10))();
  piVar2 = (int *)FUN_00465410();
  (**(code **)(*piVar2 + 0x10))();
  sVar13 = 0;
  pcVar12 = (char *)0x0;
  *(undefined2 *)(param_1 + 8) = 10;
  *(undefined2 *)((int)param_1 + 0x22) = 2;
  pHVar3 = CreateDCA(s_DISPLAY_008079f8,(LPCSTR)0x0,(LPCSTR)0x0,(DEVMODEA *)0x0);
  if (pHVar3 == (HDC)0x0) {
    uVar14 = 0x5c;
    FUN_004132a0(&stack0xffffff88,s_C__projects_omt_OMT_Classes_OS_S_00808488);
    uStack_14 = 0;
    DVar4 = GetLastError();
    puVar5 = FUN_00449b80(auStack_30,0xf,DVar4,pcVar12,sVar13,uVar14);
    uStack_44 = *puVar5;
    pvStack_40 = (LPVOID)puVar5[1];
    uStack_14 = 2;
    pcStack_3c = (char *)0x0;
    piStack_38 = (int *)((uint)piStack_38 & 0xffff0000);
    FUN_00401ff0(&pcStack_3c,puVar5 + 2);
    pvStack_34 = (void *)puVar5[4];
    __CxxThrowException_8(&uStack_44,&DAT_007f98e8);
    uStack_14 = 0;
    FUN_007dd9e0(pvStack_28);
  }
  *(HDC *)(iVar8 + 8) = pHVar3;
  puVar5 = (undefined4 *)(iVar8 + 0xc);
  param_1[3] = 0;
  pcVar12 = (char *)0x0;
  *(undefined4 *)(iVar8 + 0x14) = 0;
  puVar7 = puVar5;
  iVar6 = DirectDrawCreate();
  sVar13 = (short)puVar7;
  if (iVar6 != 0) {
    uVar14 = 100;
    FUN_004132a0(&stack0xffffff88,s_C__projects_omt_OMT_Classes_OS_S_00808488);
    puVar7 = FUN_00449b80(auStack_30,2,0,pcVar12,sVar13,uVar14);
    uStack_44 = *puVar7;
    uStack_14 = 3;
    pvStack_40 = (LPVOID)puVar7[1];
    pcStack_3c = (char *)0x0;
    piStack_38 = (int *)((uint)piStack_38 & 0xffff0000);
    sVar13 = *(short *)(puVar7 + 3);
    FUN_0045f020(&pcStack_3c,sVar13 + 1);
    pcVar12 = (char *)puVar7[2];
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_008098d4;
    }
    uVar9 = 0xffffffff;
    do {
      pcVar11 = pcVar12;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar11 = pcVar12 + 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar11;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar12 = pcVar11 + -uVar9;
    pcVar11 = pcStack_3c;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar12;
      pcVar12 = pcVar12 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar11 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar11 = pcVar11 + 1;
    }
    piStack_38 = (int *)CONCAT22(piStack_38._2_2_,sVar13);
    pvStack_34 = (void *)puVar7[4];
    pcVar12 = (char *)0x49f948;
    __CxxThrowException_8(&uStack_44,&DAT_007f98e8);
    uStack_14 = 0;
    sVar13 = -0x6aa;
    FUN_007dd9e0(pvStack_28);
    iVar8 = unaff_EDI;
  }
  if (DAT_008253a0 == 0) {
    uVar14 = 0x6d;
    FUN_004132a0(&stack0xffffff88,s_C__projects_omt_OMT_Classes_OS_S_00808488);
    puVar7 = FUN_00449b80(auStack_30,6,0,pcVar12,sVar13,uVar14);
    uStack_44 = *puVar7;
    uStack_14 = 4;
    pvStack_40 = (LPVOID)puVar7[1];
    pcStack_3c = (char *)0x0;
    piStack_38 = (int *)((uint)piStack_38 & 0xffff0000);
    sVar13 = *(short *)(puVar7 + 3);
    FUN_0045f020(&pcStack_3c,sVar13 + 1);
    pcVar12 = (char *)puVar7[2];
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_008098d4;
    }
    uVar9 = 0xffffffff;
    do {
      pcVar11 = pcVar12;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar11 = pcVar12 + 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar11;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar12 = pcVar11 + -uVar9;
    pcVar11 = pcStack_3c;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar12;
      pcVar12 = pcVar12 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar11 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar11 = pcVar11 + 1;
    }
    piStack_38 = (int *)CONCAT22(piStack_38._2_2_,sVar13);
    pvStack_34 = (void *)puVar7[4];
    __CxxThrowException_8(&uStack_44,&DAT_007f98e8);
    uStack_14 = 0;
    FUN_007dd9e0(pvStack_28);
    iVar8 = unaff_EDI;
  }
  (**(code **)(*(int *)*puVar5 + 0x50))();
  FUN_0049feb0((int)param_1);
  FUN_004a0d80((int)param_1);
  puVar5 = *(undefined4 **)*puVar5;
  *(undefined4 *)(iVar8 + 0x10) = 0;
  iVar8 = (*(code *)*puVar5)();
  if (iVar8 != 0) {
    uVar14 = 0x7a;
    FUN_004132a0(&stack0xffffff70,s_C__projects_omt_OMT_Classes_OS_S_00808488);
    puVar5 = FUN_00449b80(auStack_48,6,0,in_stack_ffffff70,in_stack_ffffff74,uVar14);
    uStack_2c = 5;
    FUN_0045f020(&stack0xffffffac,*(short *)(puVar5 + 3) + 1);
    pcVar12 = (char *)puVar5[2];
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_008098d4;
    }
    uVar9 = 0xffffffff;
    do {
      pcVar11 = pcVar12;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar11 = pcVar12 + 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar11;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar12 = pcVar11 + -uVar9;
    pcVar11 = (char *)0x0;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar12;
      pcVar12 = pcVar12 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar11 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar11 = pcVar11 + 1;
    }
    __CxxThrowException_8(&stack0xffffffa4,&DAT_007f98e8);
    uStack_2c = 0;
    FUN_007dd9e0(pvStack_40);
  }
  uVar14 = DAT_0080e9a0;
  DAT_0080e9a0 = param_1;
  FUN_004a0ec0(param_1);
  DAT_0080e9a0 = (int *)uVar14;
  ExceptionList = pvStack_34;
  return param_1;
}


