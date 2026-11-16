
/* ==== FUN_baaad870 @ baaad870 ==== 
 * signature: int __cdecl FUN_baaad870(undefined4 param_1, int param_2, int param_3)
 * body: baaad870-baaadcad
 */

int __cdecl FUN_baaad870(HWND param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  tagPALETTEENTRY tVar3;
  int iVar4;
  int iVar5;
  HDC hdc;
  LPPALETTEENTRY pPalEntries;
  LPPALETTEENTRY ptVar6;
  tagPALETTEENTRY *ptVar7;
  HGLOBAL hMem;
  undefined4 *puVar8;
  int iVar9;
  BOOL BVar10;
  HANDLE pvVar11;
  undefined4 uVar12;
  BYTE BVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  tagPALETTEENTRY *ptVar17;
  tagPALETTEENTRY *ptVar18;
  int local_880;
  undefined2 local_870;
  int local_86c [2];
  uint uStack_864;
  int iStack_85c;
  int iStack_848;
  tagPALETTEENTRY local_800;
  int local_7fc;
  int local_7f8;
  tagPALETTEENTRY local_400 [256];
  
  piVar1 = *(int **)(param_2 + 4);
  iVar9 = piVar1[1];
  iVar15 = iVar9 + 0x28;
  if ((piVar1[7] & 0x2000U) == 0) {
    iVar15 = *(int *)(*(int *)(*piVar1 + 8) + 4) + 0x3b8;
  }
  iVar2 = *(int *)(iVar15 + 0xc);
  tVar3 = *(tagPALETTEENTRY *)(iVar15 + 0x10);
  iVar4 = *(int *)(iVar15 + 0x14);
  iVar5 = *(int *)(iVar15 + 0x18);
  switch(iVar2) {
  case 8:
    if ((*(uint *)(iVar15 + 4) & 0x20) == 0) {
      return -0x7789ff6f;
    }
    iVar15 = 0x100;
    if (param_3 == 0) {
      param_3 = piVar1[9];
    }
    BVar13 = '\0';
    if (param_3 == 0) {
      pPalEntries = local_400;
      hdc = *(HDC *)(*(int *)(*piVar1 + 8) + 0x24);
      if (hdc == (HDC)0x0) {
        do {
          pPalEntries->peRed = BVar13;
          ptVar6 = pPalEntries + 1;
          pPalEntries->peGreen = BVar13;
          pPalEntries->peBlue = BVar13;
          BVar13 = BVar13 + '\x01';
          pPalEntries->peFlags = '\0';
          pPalEntries = ptVar6;
        } while (ptVar6 < (LPPALETTEENTRY)&stack0x00000000);
      }
      else {
        GetSystemPaletteEntries(hdc,0,0x100,pPalEntries);
      }
      ptVar7 = local_400;
    }
    else {
      iVar4 = *(int *)(*(int *)(param_3 + 4) + 4);
      if ((*(uint *)(iVar4 + 4) & 1) == 0) {
        return -0x7789ff6f;
      }
      ptVar7 = *(tagPALETTEENTRY **)(iVar4 + 0x10);
    }
    ptVar17 = &local_800;
    do {
      ptVar17->peRed = ptVar7->peBlue;
      ptVar18 = ptVar17 + 1;
      ptVar17->peGreen = ptVar7->peGreen;
      ptVar17->peBlue = ptVar7->peRed;
      ptVar17->peFlags = '\0';
      ptVar7 = ptVar7 + 1;
      ptVar17 = ptVar18;
    } while (ptVar18 < local_400);
    local_880 = 0;
    goto LAB_baaadaca;
  default:
    return -0x7789ff6f;
  case 0x10:
    if (((tVar3 == (tagPALETTEENTRY)0x7c00) && (iVar4 == 0x3e0)) && (iVar5 == 0x1f)) {
      iVar15 = 0;
      local_880 = iVar15;
      goto LAB_baaadaca;
    }
    if (((tVar3 != (tagPALETTEENTRY)0xf800) || (iVar4 != 0x7e0)) || (iVar5 != 0x1f)) {
      return -0x7789ff6f;
    }
    break;
  case 0x18:
    if (((iVar5 != 0xff) || (iVar4 != 0xff00)) || (tVar3 != (tagPALETTEENTRY)0xff0000)) {
      return -0x7789ff6f;
    }
    iVar15 = 0;
    local_880 = iVar15;
    goto LAB_baaadaca;
  case 0x20:
    if (((tVar3 == (tagPALETTEENTRY)0xff) && (iVar4 == 0xff00)) && (iVar5 == 0xff0000)) {
      iVar15 = 0;
      local_880 = iVar15;
      goto LAB_baaadaca;
    }
    if (((tVar3 != (tagPALETTEENTRY)0xff0000) || (iVar4 != 0xff00)) || (iVar5 != 0xff)) {
      return -0x7789ff6f;
    }
  }
  iVar15 = 3;
  local_880 = iVar15;
  local_800 = tVar3;
  local_7fc = iVar4;
  local_7f8 = iVar5;
LAB_baaadaca:
  uVar14 = ((uint)*(ushort *)(iVar9 + 0x1e) * iVar2 + 0x1f & 0xffffffe7) >> 3;
  hMem = GlobalAlloc(0x2042,*(ushort *)(iVar9 + 0x1c) * uVar14 + 0x28 + iVar15 * 4);
  if (hMem == (HGLOBAL)0x0) {
    return -0x7ff8fff2;
  }
  puVar8 = GlobalLock(hMem);
  if (puVar8 == (undefined4 *)0x0) {
    GlobalFree(hMem);
    return -0x7ff8fff2;
  }
  *puVar8 = 0x28;
  puVar8[1] = (uint)*(ushort *)(iVar9 + 0x1e);
  local_870 = (undefined2)iVar2;
  puVar8[2] = (uint)*(ushort *)(iVar9 + 0x1c);
  *(undefined2 *)(puVar8 + 3) = 1;
  *(undefined2 *)((int)puVar8 + 0xe) = local_870;
  puVar8[4] = local_880;
  puVar8[6] = 1;
  puVar8[7] = 1;
  if (iVar2 == 8) {
    uVar12 = 0x100;
  }
  else {
    uVar12 = 0;
  }
  puVar8[8] = uVar12;
  puVar8[9] = uVar12;
  if (iVar15 != 0) {
    RtlMoveMemory(puVar8 + 10,&local_800,iVar15 << 2);
  }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)local_86c,0x6c);
  local_86c[0] = 0x6c;
  iVar9 = FUN_baabeaf0(param_2,(RECT *)0x0,local_86c,1);
  if (iVar9 < 0) {
    GlobalUnlock(hMem);
    GlobalFree(hMem);
    return iVar9;
  }
  uVar16 = 0;
  puVar8 = puVar8 + iVar15 + 10;
  if (uStack_864 != 0) {
    do {
      iVar15 = uStack_864 - uVar16;
      uVar16 = uVar16 + 1;
      RtlMoveMemory(puVar8,(iVar15 + -1) * iStack_85c + iStack_848,uVar14);
      puVar8 = (undefined4 *)((int)puVar8 + uVar14);
    } while (uVar16 < uStack_864);
  }
  iVar15 = FUN_baabecf0((undefined4 *)param_2,0);
  if (iVar15 < 0) {
    GlobalUnlock(hMem);
    GlobalFree(hMem);
    return iVar15;
  }
  GlobalUnlock(hMem);
  BVar10 = OpenClipboard(param_1);
  if (BVar10 != 0) {
    EmptyClipboard();
    pvVar11 = SetClipboardData(8,hMem);
    if (pvVar11 == (HANDLE)0x0) {
      return -0x7fffbffb;
    }
    CloseClipboard();
  }
  return 0;
}


