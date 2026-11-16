
/* ==== FUN_baacb670 @ baacb670 ==== 
 * signature: undefined4 __stdcall FUN_baacb670(int * param_1)
 * body: baacb670-baacb906
 */

undefined4 FUN_baacb670(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  BYTE BVar4;
  HDC hdc;
  uint uVar5;
  uint uVar6;
  int iVar7;
  BOOL BVar8;
  PALETTEENTRY *pPVar9;
  PALETTEENTRY *pPVar10;
  UINT iStart;
  HWND hWnd;
  UINT local_404;
  PALETTEENTRY local_400 [256];
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  local_404 = param_1[3];
  iStart = param_1[2];
  if ((((*(uint *)(iVar2 + 4) & 1) != 0) && ((*(uint *)(iVar2 + 4) & 0x200) == 0)) &&
     ((iStart == 0 || (iStart + local_404 == 0x100)))) {
    **(undefined1 **)(iVar2 + 0x10) = 0;
    *(undefined1 *)(*(int *)(iVar2 + 0x10) + 1) = 0;
    *(undefined1 *)(*(int *)(iVar2 + 0x10) + 2) = 0;
    *(undefined1 *)(*(int *)(iVar2 + 0x10) + 0x3fc) = 0xff;
    *(undefined1 *)(*(int *)(iVar2 + 0x10) + 0x3fd) = 0xff;
    *(undefined1 *)(*(int *)(iVar2 + 0x10) + 0x3fe) = 0xff;
  }
  iVar3 = *(int *)(iVar2 + 8);
  if (((*(int *)(iVar3 + 0x2c) == 0) ||
      (iVar7 = *(int *)(*(int *)(*(int *)(iVar3 + 0x2c) + 4) + 0x24), iVar7 == 0)) ||
     (*(int *)(*(int *)(iVar7 + 4) + 4) != iVar2)) {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x100;
  }
  else {
    if (((*(uint *)(iVar1 + 4) & 4) == 0) || (*(int *)(iVar1 + 0x3f8) != iVar3)) {
      BVar8 = IsWindow(*(HWND *)(iVar3 + 0x20));
      if (BVar8 == 0) {
        hWnd = (HWND)0x0;
      }
      else {
        hWnd = *(HWND *)(iVar3 + 0x20);
      }
      hdc = GetDC(hWnd);
    }
    else {
      hdc = *(HDC *)(iVar3 + 0x24);
    }
    SaveDC(hdc);
    uVar5 = GetDeviceCaps(hdc,0x26);
    if ((uVar5 & 0x100) == 0) {
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x100;
    }
    else {
      uVar5 = *(uint *)(iVar2 + 4);
      if (*(int *)(iVar1 + 0x3f8) == iVar3) {
        uVar6 = uVar5 | 0x40;
      }
      else {
        uVar6 = uVar5 & 0xffffffbf;
      }
      *(uint *)(iVar2 + 4) = uVar6;
      if (((uVar5 ^ *(uint *)(iVar2 + 4)) & 0x40) != 0) {
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x100;
      }
      uVar5 = *(uint *)(iVar2 + 4);
      if ((uVar5 & 0x40) == 0) {
        if ((uVar5 & 0x100) != 0) {
          iStart = 0;
          local_404 = 0x100;
          *(uint *)(iVar2 + 4) = uVar5 & 0xfffffeff;
        }
        SetPaletteEntries(*(HPALETTE *)(iVar2 + 0x14),iStart,local_404,
                          (PALETTEENTRY *)(*(int *)(iVar2 + 0x10) + iStart * 4));
        SelectPalette(hdc,*(HPALETTE *)(iVar2 + 0x14),0);
        if ((*(uint *)(*(int *)(*(int *)(iVar3 + 0x2c) + 4) + 0x1c) & 0x10000000) == 0) {
          RealizePalette(hdc);
        }
      }
      else {
        if ((uVar5 & 0x100) != 0) {
          BVar4 = '\0';
          pPVar9 = local_400;
          do {
            pPVar9->peRed = BVar4;
            pPVar10 = pPVar9 + 1;
            BVar4 = BVar4 + '\x01';
            pPVar9->peGreen = '\0';
            pPVar9->peBlue = '\0';
            pPVar9->peFlags = '\x02';
            pPVar9 = pPVar10;
          } while (pPVar10 < (PALETTEENTRY *)&stack0x00000000);
          SetPaletteEntries(*(HPALETTE *)(iVar2 + 0x14),0,0x100,local_400);
          FUN_baac87ad();
          *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffeff;
        }
        if ((*(uint *)(iVar1 + 4) & 0x10) == 0) {
          iVar7 = lstrcmpiA((LPCSTR)(iVar1 + 0x438),s_DISPLAY_baad9228);
          FUN_baac87e6((short)*(undefined4 *)(iVar3 + 0x24),iStart,local_404,
                       *(int *)(iVar2 + 0x10) + iStart * 4,(ushort)(iVar7 == 0));
        }
        else {
          FUN_baac8613(iStart,(short)local_404);
        }
      }
    }
    RestoreDC(hdc,-1);
    if (((*(uint *)(iVar1 + 4) & 4) == 0) || (*(int *)(iVar1 + 0x3f8) != iVar3)) {
      BVar8 = IsWindow(*(HWND *)(iVar3 + 0x20));
      if (BVar8 == 0) {
        ReleaseDC((HWND)0x0,hdc);
      }
      else {
        ReleaseDC(*(HWND *)(iVar3 + 0x20),hdc);
      }
    }
  }
  param_1[5] = 0;
  return 1;
}


