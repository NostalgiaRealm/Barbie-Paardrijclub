
/* ==== FUN_baab3706 @ baab3706 ==== 
 * signature: undefined4 __stdcall FUN_baab3706(void)
 * body: baab3706-baab3b14
 */

undefined4 FUN_baab3706(void)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  LPVOID pvVar5;
  SIZE_T SVar6;
  int iVar7;
  undefined4 *puVar8;
  DWORD DVar9;
  uint uVar10;
  uint uVar11;
  int unaff_EBP;
  code *pcVar12;
  undefined4 *puVar13;
  undefined4 *unaff_FS_OFFSET;
  bool in_ZF;
  char cVar14;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  if (!in_ZF) {
    uVar4 = 0x80040110;
    goto LAB_baab3b36;
  }
  EnterCriticalSection(DAT_baadab68);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar7 = *(int *)(*(int *)(unaff_EBP + 8) + 4);
  *(int *)(unaff_EBP + -0x28) = iVar7;
  *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(iVar7 + 4);
  **(undefined4 **)(unaff_EBP + 0x14) = 0;
  uVar11 = *(uint *)(unaff_EBP + 0xc);
  if ((uVar11 & 0xfffffc00) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x80070057;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_baab3b36;
  }
  if ((*(byte *)(*(int *)(unaff_EBP + -0x28) + 0xc) & 4) == 0) {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x887600d4;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_baab3b36;
  }
  if ((uVar11 & 0xb0) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x80070057;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_baab3b36;
  }
  cVar14 = (uVar11 & 0x100) != 0;
  if ((uVar11 & 0x200) != 0) {
    cVar14 = cVar14 + '\x01';
  }
  if ((uVar11 & 1) != 0) {
    cVar14 = cVar14 + '\x01';
  }
  if ((uVar11 & 4) != 0) {
    cVar14 = cVar14 + '\x01';
  }
  if (cVar14 != '\x01') {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x80070057;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_baab3b36;
  }
  if ((uVar11 & 4) == 0) {
    if ((uVar11 & 0x40) != 0) {
      LeaveCriticalSection(DAT_baadab68);
      uVar4 = 0x80070057;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      goto LAB_baab3b36;
    }
  }
  else if ((uVar11 & 2) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x80070057;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_baab3b36;
  }
  if ((uVar11 & 0x100) == 0) {
    if ((uVar11 & 0x200) == 0) {
      *(uint *)(unaff_EBP + -0x20) = 2 - (uint)((uVar11 & 1) == 0);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x20) = 0x400;
    }
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x20) = 0x800;
  }
  if ((*(byte *)(unaff_EBP + -0x1f) & 8) == 0) {
    if ((*(byte *)(unaff_EBP + -0x1f) & 4) == 0) {
      *(uint *)(unaff_EBP + -0x30) =
           (-(uint)((*(uint *)(unaff_EBP + -0x20) & 2) == 0) & 0xf0) + 0x10;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x30) = 4;
    }
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x30) = 2;
  }
  if ((uVar11 & 2) == 0) {
    *(undefined4 *)(unaff_EBP + -0x3c) = 4;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x3c) = 1;
  }
  *(uint *)(unaff_EBP + -0x40) =
       (uint)(*(int *)(*(int *)(unaff_EBP + -0x24) + 0x3f8) == *(int *)(unaff_EBP + -0x28));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  pvVar5 = (LPVOID)FUN_baac8b60(0x3c);
  if (pvVar5 == (LPVOID)0x0) {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x8007000e;
    goto LAB_baab3b36;
  }
  uVar4 = *(undefined4 *)(unaff_EBP + -0x28);
  *(int *)((int)pvVar5 + 4) = (int)pvVar5 + 0x1c;
  *(undefined4 *)((int)pvVar5 + 0x14) = uVar4;
  *(undefined4 *)((int)pvVar5 + 0x38) = 1;
  if ((uVar11 & 0x40) != 0) {
    *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) | 0x200;
  }
  if ((uVar11 & 2) != 0) {
    *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) | 0x1000;
  }
  SVar6 = *(int *)(unaff_EBP + -0x3c) * *(int *)(unaff_EBP + -0x30);
  *(SIZE_T *)(unaff_EBP + -0x38) = SVar6;
  iVar7 = FUN_baac8b60(SVar6);
  *(int *)((int)pvVar5 + 0x2c) = iVar7;
  if (iVar7 == 0) {
    FUN_baac8b80(pvVar5);
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x8007000e;
    goto LAB_baab3b36;
  }
  puVar8 = FUN_baab3b50(pvVar5,&DAT_baada8a0);
  *(undefined4 **)(unaff_EBP + -0x2c) = puVar8;
  if (puVar8 == (undefined4 *)0x0) {
    FUN_baac8b80(*(LPVOID *)((int)pvVar5 + 0x2c));
    FUN_baac8b80(pvVar5);
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x8007000e;
    goto LAB_baab3b36;
  }
  iVar7 = *(int *)(unaff_EBP + -0x24);
  iVar2 = *(int *)(unaff_EBP + -0x2c);
  puVar8 = *(undefined4 **)(unaff_EBP + 0x10);
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar7 + 0x178);
  uVar11 = *(uint *)(unaff_EBP + -0x38);
  *(int *)(iVar7 + 0x178) = iVar2;
  puVar13 = *(undefined4 **)((int)pvVar5 + 0x2c);
  for (uVar10 = uVar11 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *puVar13 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar13 = puVar13 + 1;
  }
  for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
    *(undefined1 *)puVar13 = *(undefined1 *)puVar8;
    puVar8 = (undefined4 *)((int)puVar8 + 1);
    puVar13 = (undefined4 *)((int)puVar13 + 1);
  }
  uVar4 = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined4 *)((int)pvVar5 + 0x24) = *(undefined4 *)(unaff_EBP + -0x28);
  iVar7 = *(int *)(unaff_EBP + -0x24);
  *(undefined4 *)((int)pvVar5 + 0x20) = uVar4;
  if (((*(uint *)(iVar7 + 0x90) & 0x100) == 0) && ((*(uint *)(iVar7 + 0x214) & 0x100) == 0)) {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x80004001;
    goto LAB_baab3b36;
  }
  if ((*(uint *)(*(int *)(unaff_EBP + -0x24) + 4) & 0x20) == 0) {
    iVar7 = *(int *)(unaff_EBP + -0x28);
    if (*(int *)(*(int *)(iVar7 + 0x40) + 0x20) == 0) goto LAB_baab3a4b;
    pcVar12 = *(code **)(*(int *)(iVar7 + 0x40) + 0xa0);
    bVar3 = false;
  }
  else {
LAB_baab3a4b:
    iVar7 = *(int *)(unaff_EBP + -0x28);
    bVar3 = true;
    pcVar12 = *(code **)(*(int *)(iVar7 + 0x40) + 0x120);
  }
  *(undefined4 *)(unaff_EBP + -0x70) = *(undefined4 *)(*(int *)(iVar7 + 0x40) + 0x20);
  *(undefined4 *)(unaff_EBP + -0x80) = *(undefined4 *)(unaff_EBP + -0x24);
  *(int *)(unaff_EBP + -0x7c) = (int)pvVar5 + 0x1c;
  *(undefined4 *)(unaff_EBP + -0x78) = *(undefined4 *)(unaff_EBP + 0x10);
  *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x40);
  if ((pcVar12 == FUN_baac7030) || (bVar3)) {
    iVar7 = (*pcVar12)(unaff_EBP + -0x80);
  }
  else {
    Ordinal_97(DAT_baadab40);
    iVar7 = (*pcVar12)(unaff_EBP + -0x80);
    Ordinal_98(DAT_baadab40);
  }
  if (iVar7 == 1) {
    if (*(int *)(unaff_EBP + -0x74) == 0) {
      DVar9 = GetCurrentProcessId();
      iVar7 = *(int *)(unaff_EBP + -0x2c);
      *(DWORD *)((int)pvVar5 + 0x28) = DVar9;
      *(undefined4 *)((int)pvVar5 + 0xc) = 0x80000000;
      piVar1 = (int *)(iVar7 + 0xc);
      *piVar1 = *piVar1 + 1;
      piVar1 = *(int **)(unaff_EBP + 0x14);
      *(int *)((int)pvVar5 + 0xc) = *(int *)((int)pvVar5 + 0xc) + 1;
      *(int *)((int)pvVar5 + 0x1c) = *(int *)((int)pvVar5 + 0x1c) + 1;
      *piVar1 = iVar7;
      LeaveCriticalSection(DAT_baadab68);
      uVar4 = 0;
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar4 = *(undefined4 *)(unaff_EBP + -0x74);
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x80004001;
  }
LAB_baab3b36:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar4;
}


