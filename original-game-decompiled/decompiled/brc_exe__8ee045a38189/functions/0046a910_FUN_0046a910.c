
/* ==== FUN_0046a910 @ 0046a910 ==== 
 * signature: undefined __thiscall FUN_0046a910(void * this, ushort param_1, undefined2 param_2, undefined2 param_3)
 * body: 0046a910-0046aeff
 */

void __thiscall FUN_0046a910(void *this,ushort param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  HPALETTE h;
  uint uVar6;
  UINT UVar7;
  HPEN pHVar8;
  DWORD DVar9;
  undefined4 *puVar10;
  HBRUSH pHVar11;
  HGDIOBJ pvVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  char *pcVar16;
  short sVar17;
  HDC pHVar18;
  undefined4 uVar19;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  short sStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ece80;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)((int)this + 0x40);
  ExceptionList = &pvStack_c;
  *(ushort *)((int)this + 0x20) = param_1;
  *(undefined2 *)((int)this + 0x22) = param_2;
  *(undefined2 *)((int)this + 0x24) = param_3;
  iVar13 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14);
  iVar3 = iVar13 >> 0x1f;
  if ((iVar13 / 0xc + iVar3 != iVar3) && (*(HDC *)(iVar2 + 0x18) != (HDC)0x0)) {
    SelectObject(*(HDC *)(iVar2 + 0x18),*(HGDIOBJ *)(iVar2 + 0xc));
    SelectObject(*(HDC *)(iVar2 + 0x18),*(HGDIOBJ *)(iVar2 + 0x14));
  }
  if (*(HGDIOBJ *)(iVar2 + 0x10) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(iVar2 + 0x10));
  }
  if (*(HGDIOBJ *)(iVar2 + 8) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(iVar2 + 8));
  }
  uVar4 = FUN_00469d10((ushort *)((int)this + 0x20));
  piVar5 = FUN_0046c780();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x10))();
  h = (HPALETTE)(**(code **)(*piVar5 + 0x10))();
  if (((h == (HPALETTE)0x0) || (*(int **)((int)this + 4) == (int *)0x0)) ||
     (uVar6 = (**(code **)(**(int **)((int)this + 4) + 0x60))(), (uVar6 & 0x800) == 0)) {
    sVar17 = 1;
    pcVar16 = (char *)0x0;
    pHVar8 = CreatePen(0,1,uVar4);
    *(HPEN *)(iVar2 + 8) = pHVar8;
    if (pHVar8 == (HPEN)0x0) {
      uVar19 = 0x10e;
      FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_OS_S_0080793c);
      uStack_4 = 0xffffffff;
      DVar9 = GetLastError();
      puVar10 = FUN_00449b80(auStack_20,0xf,DVar9,pcVar16,sVar17,uVar19);
      uStack_34 = *puVar10;
      uStack_4 = 5;
      uStack_30 = puVar10[1];
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      sVar17 = *(short *)(puVar10 + 3);
      FUN_0045f020(&pcStack_2c,sVar17 + 1);
      pcVar16 = (char *)puVar10[2];
      if (pcVar16 == (char *)0x0) {
        pcVar16 = &DAT_008098d4;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar15 = pcVar16;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar15 = pcVar16 + 1;
        cVar1 = *pcVar16;
        pcVar16 = pcVar15;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar16 = pcVar15 + -uVar6;
      pcVar15 = pcStack_2c;
      for (uVar14 = uVar6 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar16;
        pcVar16 = pcVar16 + 4;
        pcVar15 = pcVar15 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar15 = *pcVar16;
        pcVar16 = pcVar16 + 1;
        pcVar15 = pcVar15 + 1;
      }
      uStack_24 = puVar10[4];
      pcVar16 = (char *)0x46ac0d;
      sStack_28 = sVar17;
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
    sVar17 = -0x53d1;
    pHVar11 = CreateSolidBrush(uVar4);
    *(HBRUSH *)(iVar2 + 0x10) = pHVar11;
    if (pHVar11 == (HBRUSH)0x0) {
      uVar19 = 0x111;
      FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_OS_S_0080793c);
      uStack_4 = 0xffffffff;
      DVar9 = GetLastError();
      puVar10 = FUN_00449b80(auStack_20,0xf,DVar9,pcVar16,sVar17,uVar19);
      uStack_34 = *puVar10;
      uStack_4 = 7;
      uStack_30 = puVar10[1];
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      sVar17 = *(short *)(puVar10 + 3);
      FUN_0045f020(&pcStack_2c,sVar17 + 1);
      pcVar16 = (char *)puVar10[2];
      if (pcVar16 == (char *)0x0) {
        pcVar16 = &DAT_008098d4;
      }
      uVar4 = 0xffffffff;
      do {
        pcVar15 = pcVar16;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar15 = pcVar16 + 1;
        cVar1 = *pcVar16;
        pcVar16 = pcVar15;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar16 = pcVar15 + -uVar4;
      pcVar15 = pcStack_2c;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar16;
        pcVar16 = pcVar16 + 4;
        pcVar15 = pcVar15 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar15 = *pcVar16;
        pcVar16 = pcVar16 + 1;
        pcVar15 = pcVar15 + 1;
      }
      uStack_24 = puVar10[4];
      sStack_28 = sVar17;
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
  }
  else {
    UVar7 = GetNearestPaletteIndex(h,uVar4);
    uVar4 = UVar7 & 0xffff | 0x1000000;
    sVar17 = 1;
    pcVar16 = (char *)0x0;
    pHVar8 = CreatePen(0,1,uVar4);
    *(HPEN *)(iVar2 + 8) = pHVar8;
    if (pHVar8 == (HPEN)0x0) {
      uVar19 = 0x105;
      FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_OS_S_0080793c);
      uStack_4 = 0xffffffff;
      DVar9 = GetLastError();
      puVar10 = FUN_00449b80(auStack_20,0xf,DVar9,pcVar16,sVar17,uVar19);
      uStack_34 = *puVar10;
      uStack_30 = puVar10[1];
      uStack_4 = 1;
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      FUN_00401ff0(&pcStack_2c,puVar10 + 2);
      uStack_24 = puVar10[4];
      pcVar16 = (char *)0x46aa91;
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
    sVar17 = -0x5550;
    pHVar11 = CreateSolidBrush(uVar4);
    *(HBRUSH *)(iVar2 + 0x10) = pHVar11;
    if (pHVar11 == (HBRUSH)0x0) {
      uVar19 = 0x108;
      FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_OS_S_0080793c);
      uStack_4 = 0xffffffff;
      DVar9 = GetLastError();
      puVar10 = FUN_00449b80(auStack_20,0xf,DVar9,pcVar16,sVar17,uVar19);
      uStack_34 = *puVar10;
      uStack_30 = puVar10[1];
      uStack_4 = 3;
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      FUN_00401ff0(&pcStack_2c,puVar10 + 2);
      uStack_24 = puVar10[4];
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
  }
  iVar13 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14);
  iVar3 = iVar13 >> 0x1f;
  if ((iVar13 / 0xc + iVar3 != iVar3) && (pHVar18 = *(HDC *)(iVar2 + 0x18), pHVar18 != (HDC)0x0)) {
    pcVar16 = (char *)0x46ad43;
    pvVar12 = SelectObject(pHVar18,*(HGDIOBJ *)(iVar2 + 8));
    sVar17 = (short)pHVar18;
    *(HGDIOBJ *)(iVar2 + 0xc) = pvVar12;
    if (pvVar12 == (HGDIOBJ)0x0) {
      uVar19 = 0x119;
      FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_OS_S_0080793c);
      uStack_4 = 0xffffffff;
      DVar9 = GetLastError();
      puVar10 = FUN_00449b80(auStack_20,0xf,DVar9,pcVar16,sVar17,uVar19);
      uStack_34 = *puVar10;
      uStack_30 = puVar10[1];
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      sVar17 = *(short *)(puVar10 + 3);
      uStack_4 = 9;
      FUN_0045f020(&pcStack_2c,sVar17 + 1);
      pcVar16 = (char *)puVar10[2];
      if (pcVar16 == (char *)0x0) {
        pcVar16 = &DAT_008098d4;
      }
      uVar4 = 0xffffffff;
      do {
        pcVar15 = pcVar16;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar15 = pcVar16 + 1;
        cVar1 = *pcVar16;
        pcVar16 = pcVar15;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar16 = pcVar15 + -uVar4;
      pcVar15 = pcStack_2c;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar16;
        pcVar16 = pcVar16 + 4;
        pcVar15 = pcVar15 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar15 = *pcVar16;
        pcVar16 = pcVar16 + 1;
        pcVar15 = pcVar15 + 1;
      }
      uStack_24 = puVar10[4];
      sStack_28 = sVar17;
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
    pHVar18 = *(HDC *)(iVar2 + 0x18);
    pcVar16 = (char *)0x46ae24;
    pvVar12 = SelectObject(pHVar18,*(HGDIOBJ *)(iVar2 + 0x10));
    sVar17 = (short)pHVar18;
    *(HGDIOBJ *)(iVar2 + 0x14) = pvVar12;
    if (pvVar12 == (HGDIOBJ)0x0) {
      uVar19 = 0x11c;
      FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_OS_S_0080793c);
      uStack_4 = 0xffffffff;
      DVar9 = GetLastError();
      puVar10 = FUN_00449b80(auStack_20,0xf,DVar9,pcVar16,sVar17,uVar19);
      uStack_34 = *puVar10;
      uStack_4 = 0xb;
      uStack_30 = puVar10[1];
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      sVar17 = *(short *)(puVar10 + 3);
      FUN_0045f020(&pcStack_2c,sVar17 + 1);
      pcVar16 = (char *)puVar10[2];
      if (pcVar16 == (char *)0x0) {
        pcVar16 = &DAT_008098d4;
      }
      uVar4 = 0xffffffff;
      do {
        pcVar15 = pcVar16;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar15 = pcVar16 + 1;
        cVar1 = *pcVar16;
        pcVar16 = pcVar15;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar16 = pcVar15 + -uVar4;
      pcVar15 = pcStack_2c;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar16;
        pcVar16 = pcVar16 + 4;
        pcVar15 = pcVar15 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar15 = *pcVar16;
        pcVar16 = pcVar16 + 1;
        pcVar15 = pcVar15 + 1;
      }
      uStack_24 = puVar10[4];
      sStack_28 = sVar17;
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
  }
  ExceptionList = pvStack_c;
  return;
}


