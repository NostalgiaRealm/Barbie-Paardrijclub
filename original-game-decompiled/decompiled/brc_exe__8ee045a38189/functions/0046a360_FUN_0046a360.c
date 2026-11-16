
/* ==== FUN_0046a360 @ 0046a360 ==== 
 * signature: undefined __fastcall FUN_0046a360(int param_1)
 * body: 0046a360-0046a77f
 */

void __fastcall FUN_0046a360(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  undefined4 *puVar7;
  HGDIOBJ pvVar8;
  DWORD DVar9;
  uint uVar10;
  char *pcVar11;
  char *in_stack_ffffff94;
  char *pcVar12;
  HDC pHVar13;
  undefined4 uVar14;
  undefined1 *puStack_50;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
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
  pcStack_8 = FUN_007ece13;
  local_c = ExceptionList;
  iVar2 = *(int *)(param_1 + 0x40);
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  puVar7 = *(undefined4 **)(param_1 + 0x18);
  local_40 = DAT_0080e99c;
  if (puVar7 == *(undefined4 **)(param_1 + 0x1c)) {
    in_stack_ffffff94 = (char *)0x46a3d0;
    ExceptionList = &local_c;
    FUN_0046bb00((int *)(param_1 + 0x14),puVar7,&local_40);
  }
  else {
    ExceptionList = &local_c;
    if (puVar7 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      *puVar7 = DAT_0080e99c;
      puVar7[1] = local_3c;
      puVar7[2] = local_38;
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 0xc;
  }
  if ((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0xc != 1) {
    DAT_0080e99c = param_1;
    ExceptionList = local_c;
    return;
  }
  DAT_0080e99c = param_1;
  uVar6 = (**(code **)(**(int **)(param_1 + 4) + 0x60))();
  if (((uVar6 & 1) == 0) &&
     ((uVar6 = (**(code **)(**(int **)(param_1 + 4) + 0x60))(), (uVar6 & 0x2000) == 0 ||
      (*(short *)(param_1 + 0x10) == 0)))) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
    sVar5 = -0x5bd6;
    puStack_50 = operator_new(0x34);
    uStack_4 = 0;
    if (puStack_50 == (undefined1 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      sVar5 = -0x5bbe;
      puVar7 = FUN_0045f920(puStack_50,1);
    }
    uStack_4 = 0xffffffff;
    *(undefined4 **)(param_1 + 8) = puVar7;
    if (puVar7 == (undefined4 *)0x0) {
      uVar14 = 0x78;
      puStack_50 = &stack0xffffff94;
      FUN_004132a0(&stack0xffffff94,s_C__projects_omt_OMT_Classes_OS_S_0080793c);
      puVar7 = FUN_00449b80(auStack_20,1,0,in_stack_ffffff94,sVar5,uVar14);
      uStack_34 = *puVar7;
      uStack_30 = puVar7[1];
      uStack_4 = 1;
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      FUN_00401ff0(&pcStack_2c,puVar7 + 2);
      uStack_24 = puVar7[4];
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
    (**(code **)(**(int **)(param_1 + 8) + 0x10))();
    sVar5 = (**(code **)(**(int **)(param_1 + 4) + 0x6c))();
    (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x24) + 0x70))();
    DAT_00808004 = (ushort)(*(int *)(*(int *)(param_1 + 4) + 0x34) == 4);
    piVar3 = *(int **)(param_1 + 4);
    iVar4 = **(int **)(param_1 + 8);
    uVar14 = (**(code **)(*piVar3 + 0x30))();
    uVar14 = (**(code **)(*piVar3 + 0x2c))
                       (piVar3,-(uint)(sVar5 != 0) & (uint)&stack0xffffffac,uVar14);
    uVar14 = (**(code **)(*piVar3 + 0x28))(uVar14);
    (**(code **)(iVar4 + 0x14))(uVar14);
    DAT_00808004 = puStack_50._0_2_;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x24);
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x50))();
  puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 4) + 0x9c))();
  pHVar13 = (HDC)*puVar7;
  *(HDC *)(iVar2 + 0x18) = pHVar13;
  if (pHVar13 != (HDC)0x0) {
    pcVar12 = (char *)0x46a590;
    pvVar8 = SelectObject(pHVar13,*(HGDIOBJ *)(iVar2 + 8));
    sVar5 = (short)pHVar13;
    *(HGDIOBJ *)(iVar2 + 0xc) = pvVar8;
    if (pvVar8 == (HGDIOBJ)0x0) {
      uVar14 = 0x96;
      FUN_004132a0(&stack0xffffff94,s_C__projects_omt_OMT_Classes_OS_S_0080793c);
      uStack_4 = 0xffffffff;
      DVar9 = GetLastError();
      puVar7 = FUN_00449b80(auStack_20,0xf,DVar9,pcVar12,sVar5,uVar14);
      uStack_34 = *puVar7;
      uStack_30 = puVar7[1];
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      sVar5 = *(short *)(puVar7 + 3);
      uStack_4 = 3;
      FUN_0045f020(&pcStack_2c,sVar5 + 1);
      pcVar12 = (char *)puVar7[2];
      if (pcVar12 == (char *)0x0) {
        pcVar12 = &DAT_008098d4;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar11 = pcVar12;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar12 + 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar12 = pcVar11 + -uVar6;
      pcVar11 = pcStack_2c;
      for (uVar10 = uVar6 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uStack_24 = puVar7[4];
      sStack_28 = sVar5;
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
    pHVar13 = *(HDC *)(iVar2 + 0x18);
    pcVar12 = (char *)0x46a677;
    pvVar8 = SelectObject(pHVar13,*(HGDIOBJ *)(iVar2 + 0x10));
    sVar5 = (short)pHVar13;
    *(HGDIOBJ *)(iVar2 + 0x14) = pvVar8;
    if (pvVar8 == (HGDIOBJ)0x0) {
      uVar14 = 0x99;
      FUN_004132a0(&stack0xffffff94,s_C__projects_omt_OMT_Classes_OS_S_0080793c);
      uStack_4 = 0xffffffff;
      DVar9 = GetLastError();
      puVar7 = FUN_00449b80(auStack_20,0xf,DVar9,pcVar12,sVar5,uVar14);
      uStack_34 = *puVar7;
      uStack_4 = 5;
      uStack_30 = puVar7[1];
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      sVar5 = *(short *)(puVar7 + 3);
      FUN_0045f020(&pcStack_2c,sVar5 + 1);
      pcVar12 = (char *)puVar7[2];
      if (pcVar12 == (char *)0x0) {
        pcVar12 = &DAT_008098d4;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar11 = pcVar12;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar12 + 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar12 = pcVar11 + -uVar6;
      pcVar11 = pcStack_2c;
      for (uVar10 = uVar6 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uStack_24 = puVar7[4];
      sStack_28 = sVar5;
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
    MoveToEx(*(HDC *)(iVar2 + 0x18),*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x30),
             *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x34),(LPPOINT)0x0);
  }
  ExceptionList = local_c;
  return;
}


