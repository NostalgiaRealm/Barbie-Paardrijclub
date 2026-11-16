
/* ==== FUN_61005830 @ 61005830 ==== 
 * signature: undefined __cdecl FUN_61005830(HWND param_1, byte * param_2, DWORD * param_3, char * param_4)
 * body: 61005830-61005aff
 */

void __cdecl FUN_61005830(HWND param_1,byte *param_2,DWORD *param_3,char *param_4)

{
  char cVar1;
  byte bVar2;
  DWORD DVar3;
  LONG LVar4;
  int iVar5;
  int *piVar6;
  WPARAM wParam;
  DWORD *pDVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  LPLINETRANSLATECAPS lpTranslateCaps;
  SIZE_T SVar11;
  byte *pbVar12;
  char *pcVar13;
  DWORD *pDVar14;
  DWORD DVar15;
  char *pcVar16;
  bool bVar17;
  uint local_108;
  CHAR local_104 [260];
  
  lpTranslateCaps = (LPLINETRANSLATECAPS)0x0;
  SVar11 = 0x2c;
  DVar15 = 0xffffffff;
  do {
    lpTranslateCaps = (LPLINETRANSLATECAPS)FUN_61004c70(&lpTranslateCaps->dwTotalSize,SVar11);
    if (lpTranslateCaps == (LPLINETRANSLATECAPS)0x0) {
      return;
    }
    LVar4 = lineGetTranslateCaps(DAT_6100852c,0x10004,lpTranslateCaps);
    iVar5 = FUN_61005090(LVar4);
    if (iVar5 == 0) {
      LocalFree(lpTranslateCaps);
      return;
    }
    if (lpTranslateCaps->dwTotalSize < lpTranslateCaps->dwNeededSize) {
      LVar4 = -1;
      SVar11 = lpTranslateCaps->dwNeededSize;
    }
  } while (LVar4 != 0);
  DVar3 = lpTranslateCaps->dwLocationListOffset;
  if (param_2 == (byte *)0x0) {
    SendDlgItemMessageA(param_1,0x3f1,0x14b,0,0);
    local_108 = 0;
    if (lpTranslateCaps->dwNumLocations != 0) {
      piVar6 = (int *)((int)&lpTranslateCaps->dwUsedSize + DVar3);
      do {
        wParam = SendDlgItemMessageA(param_1,0x3f1,0x143,0,
                                     (int)&lpTranslateCaps->dwTotalSize + *piVar6);
        if (piVar6[-2] == lpTranslateCaps->dwCurrentLocationID) {
          if (param_3 != (DWORD *)0x0) {
            *param_3 = piVar6[0xb];
          }
          if (param_4 != (char *)0x0) {
            uVar10 = 0xffffffff;
            pcVar13 = (char *)((int)&lpTranslateCaps->dwTotalSize + piVar6[3]);
            do {
              pcVar16 = pcVar13;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar16 = pcVar13 + 1;
              cVar1 = *pcVar13;
              pcVar13 = pcVar16;
            } while (cVar1 != '\0');
            uVar10 = ~uVar10;
            pcVar13 = pcVar16 + -uVar10;
            pcVar16 = param_4;
            for (uVar8 = uVar10 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
              pcVar13 = pcVar13 + 4;
              pcVar16 = pcVar16 + 4;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pcVar16 = *pcVar13;
              pcVar13 = pcVar13 + 1;
              pcVar16 = pcVar16 + 1;
            }
          }
          SendDlgItemMessageA(param_1,0x3f1,0x14e,wParam,0);
          DVar15 = piVar6[4];
        }
        piVar6 = piVar6 + 0x11;
        local_108 = local_108 + 1;
      } while (local_108 < lpTranslateCaps->dwNumLocations);
    }
    goto LAB_61005a98;
  }
  local_108 = 0;
  if (lpTranslateCaps->dwNumLocations != 0) {
    piVar6 = (int *)((int)&lpTranslateCaps->dwUsedSize + DVar3);
    do {
      pbVar9 = (byte *)((int)&lpTranslateCaps->dwTotalSize + *piVar6);
      pbVar12 = param_2;
      do {
        bVar2 = *pbVar9;
        bVar17 = bVar2 < *pbVar12;
        if (bVar2 != *pbVar12) {
LAB_610058e8:
          iVar5 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
          goto LAB_610058ed;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar9[1];
        bVar17 = bVar2 < pbVar12[1];
        if (bVar2 != pbVar12[1]) goto LAB_610058e8;
        pbVar9 = pbVar9 + 2;
        pbVar12 = pbVar12 + 2;
      } while (bVar2 != 0);
      iVar5 = 0;
LAB_610058ed:
      if (iVar5 == 0) {
        pDVar7 = (DWORD *)((int)lpTranslateCaps + local_108 * 0x44 + DVar3);
        lineSetCurrentLocation(DAT_6100852c,*pDVar7);
        if (param_3 != (DWORD *)0x0) {
          *param_3 = pDVar7[0xd];
        }
        if (param_4 == (char *)0x0) goto LAB_6100596a;
        uVar10 = 0xffffffff;
        pcVar13 = (char *)((int)&lpTranslateCaps->dwTotalSize + pDVar7[5]);
        goto code_r0x6100594d;
      }
      piVar6 = piVar6 + 0x11;
      local_108 = local_108 + 1;
    } while (local_108 < lpTranslateCaps->dwNumLocations);
  }
  goto LAB_6100596d;
  while( true ) {
    uVar10 = uVar10 - 1;
    pcVar16 = pcVar13 + 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar16;
    if (cVar1 == '\0') break;
code_r0x6100594d:
    pcVar16 = pcVar13;
    if (uVar10 == 0) break;
  }
  uVar10 = ~uVar10;
  pcVar13 = pcVar16 + -uVar10;
  for (uVar8 = uVar10 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)param_4 = *(undefined4 *)pcVar13;
    pcVar13 = pcVar13 + 4;
    param_4 = param_4 + 4;
  }
  for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
    *param_4 = *pcVar13;
    pcVar13 = pcVar13 + 1;
    param_4 = param_4 + 1;
  }
LAB_6100596a:
  DVar15 = pDVar7[6];
LAB_6100596d:
  if (DVar15 == 0xffffffff) {
    LoadStringA(DAT_61008444,0x7d5,local_104,0x104);
    SendDlgItemMessageA(param_1,0x3ef,0xc,0,(LPARAM)local_104);
    LocalFree(lpTranslateCaps);
    return;
  }
LAB_61005a98:
  uVar10 = 0;
  pDVar14 = (DWORD *)((int)&lpTranslateCaps->dwTotalSize + lpTranslateCaps->dwCardListOffset);
  pDVar7 = pDVar14;
  if (lpTranslateCaps->dwNumCards != 0) {
    do {
      if (*pDVar7 == DVar15) {
        SendDlgItemMessageA(param_1,0x3ef,0xc,0,
                            (int)&lpTranslateCaps->dwTotalSize + pDVar14[uVar10 * 0xb + 2]);
        break;
      }
      uVar10 = uVar10 + 1;
      pDVar7 = pDVar7 + 0xb;
    } while (uVar10 < lpTranslateCaps->dwNumCards);
  }
  LocalFree(lpTranslateCaps);
  return;
}


