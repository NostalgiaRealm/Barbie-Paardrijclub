
/* ==== FUN_baacb390 @ baacb390 ==== 
 * signature: int __stdcall FUN_baacb390(int * param_1)
 * body: baacb390-baacb5d3
 */

int FUN_baacb390(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  BYTE BVar4;
  HDC hdc;
  uint uVar5;
  int iVar6;
  uint uVar7;
  BOOL BVar8;
  PALETTEENTRY *pPVar9;
  PALETTEENTRY *pPVar10;
  HWND pHVar11;
  PALETTEENTRY local_400 [256];
  
  iVar1 = *param_1;
  iVar2 = param_1[2];
  iVar6 = param_1[1];
  iVar3 = *(int *)(iVar2 + 8);
  if (((*(uint *)(iVar1 + 4) & 4) == 0) || (*(int *)(iVar1 + 0x3f8) != iVar3)) {
    BVar8 = IsWindow(*(HWND *)(iVar3 + 0x20));
    if (BVar8 == 0) {
      pHVar11 = (HWND)0x0;
    }
    else {
      pHVar11 = *(HWND *)(iVar3 + 0x20);
    }
    hdc = GetDC(pHVar11);
  }
  else {
    hdc = *(HDC *)(iVar3 + 0x24);
  }
  SaveDC(hdc);
  if (param_1[5] == 0) {
    if ((*(uint *)(iVar6 + 0x20) & 0x200) != 0) {
      uVar5 = GetDeviceCaps(hdc,0x26);
      if (((uVar5 & 0x100) != 0) && ((*(uint *)(iVar2 + 4) & 0x40) != 0)) {
        SetSystemPaletteUse(hdc,1);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xffffffbf;
      }
    }
  }
  else if ((*(uint *)(iVar6 + 0x20) & 0x200) != 0) {
    uVar5 = GetDeviceCaps(hdc,0x26);
    if ((uVar5 & 0x100) != 0) {
      if (*(int *)(iVar2 + 0x14) == 0) {
        iVar6 = FUN_baacb5e0(iVar2);
        if (iVar6 != 0) goto LAB_baacb589;
      }
      uVar5 = *(uint *)(iVar2 + 4);
      if (*(int *)(iVar1 + 0x3f8) == iVar3) {
        uVar7 = uVar5 | 0x40;
      }
      else {
        uVar7 = uVar5 & 0xffffffbf;
      }
      *(uint *)(iVar2 + 4) = uVar7;
      if (((*(uint *)(iVar2 + 4) ^ uVar5) & 0x40) != 0) {
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x100;
      }
      if ((*(uint *)(iVar2 + 4) & 0x100) != 0) {
        if ((*(uint *)(iVar2 + 4) & 0x40) == 0) {
          SetPaletteEntries(*(HPALETTE *)(iVar2 + 0x14),0,0x100,*(PALETTEENTRY **)(iVar2 + 0x10));
        }
        else {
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
        }
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffeff;
      }
      if ((*(uint *)(iVar2 + 4) & 0x40) == 0) {
        SelectPalette(hdc,*(HPALETTE *)(iVar2 + 0x14),0);
        RealizePalette(hdc);
      }
      else {
        FUN_baac87ad();
        if ((*(uint *)(iVar1 + 4) & 0x10) == 0) {
          iVar6 = lstrcmpiA((LPCSTR)(iVar1 + 0x438),s_DISPLAY_baad9228);
          FUN_baac87e6((short)*(undefined4 *)(iVar3 + 0x24),0,0x100,*(undefined4 *)(iVar2 + 0x10),
                       (ushort)(iVar6 == 0));
        }
        else {
          FUN_baac8613(0,0x100);
        }
      }
    }
  }
  iVar6 = 1;
  param_1[3] = 0;
LAB_baacb589:
  RestoreDC(hdc,-1);
  if (((*(uint *)(iVar1 + 4) & 4) == 0) || (*(int *)(iVar1 + 0x3f8) != iVar3)) {
    BVar8 = IsWindow(*(HWND *)(iVar3 + 0x20));
    if (BVar8 == 0) {
      pHVar11 = (HWND)0x0;
    }
    else {
      pHVar11 = *(HWND *)(iVar3 + 0x20);
    }
    ReleaseDC(pHVar11,hdc);
  }
  return iVar6;
}


