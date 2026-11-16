
/* ==== FUN_61004170 @ 61004170 ==== 
 * signature: undefined4 __cdecl FUN_61004170(int param_1, char * param_2, char * param_3)
 * body: 61004170-610044ec
 */

undefined4 __cdecl FUN_61004170(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  LPLINEADDRESSCAPS hMem;
  LPLINECALLPARAMS lpCallParams;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined **ppuVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  byte *pbVar14;
  LPCSTR lpText;
  byte *pbVar15;
  undefined4 *puVar16;
  char *pcVar17;
  char *pcVar18;
  byte *pbVar19;
  LPLINECALLSTATUS local_178;
  int local_170;
  byte local_158;
  undefined4 local_157 [20];
  CHAR local_104 [260];
  
  local_158 = DAT_61008cf8;
  local_178 = (LPLINECALLSTATUS)0x0;
  puVar16 = local_157;
  for (iVar8 = 0x14; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar16 = 0;
    puVar16 = puVar16 + 1;
  }
  local_170 = 0;
  bVar3 = true;
  hMem = FUN_61005010((LPLINEADDRESSCAPS)0x0,DAT_61008550,0,DAT_61008554,0);
  if (hMem == (LPLINEADDRESSCAPS)0x0) {
    return 0;
  }
  lpCallParams = (LPLINECALLPARAMS)FUN_61004580((SIZE_T *)0x0,param_3);
  if (lpCallParams == (LPLINECALLPARAMS)0x0) {
    return 0;
  }
  puVar13 = &DAT_610086ec;
  uVar11 = *(uint *)(param_1 + 0x70);
  do {
    if ((*puVar13 & uVar11) == 0) {
      uVar9 = 0xffffffff;
      pcVar17 = (char *)puVar13[1];
      do {
        pcVar18 = pcVar17;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar18 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar17 = pcVar18;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      iVar8 = -1;
      pbVar15 = &local_158;
      do {
        pbVar4 = pbVar15;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pbVar4 = pbVar15 + 1;
        bVar2 = *pbVar15;
        pbVar15 = pbVar4;
      } while (bVar2 != 0);
      pbVar15 = (byte *)(pcVar18 + -uVar9);
      pbVar4 = pbVar4 + -1;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pbVar4 = *(undefined4 *)pbVar15;
        pbVar15 = pbVar15 + 4;
        pbVar4 = pbVar4 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pbVar4 = *pbVar15;
        pbVar15 = pbVar15 + 1;
        pbVar4 = pbVar4 + 1;
      }
    }
    puVar13 = puVar13 + 4;
  } while (puVar13 < &DAT_6100873c);
  uVar11 = 0xffffffff;
  pcVar17 = param_2;
  do {
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    cVar1 = *pcVar17;
    pcVar17 = pcVar17 + 1;
  } while (cVar1 != '\0');
  iVar8 = ~uVar11 - 1;
  pbVar4 = LocalAlloc(0x40,~uVar11);
  pbVar15 = pbVar4;
  if (pbVar4 == (byte *)0x0) {
    FUN_61005180();
LAB_6100427b:
    if (local_178 != (LPLINECALLSTATUS)0x0) {
      LocalFree(local_178);
    }
    if (pbVar4 != (byte *)0x0) {
      LocalFree(pbVar4);
    }
    if (lpCallParams != (LPLINECALLPARAMS)0x0) {
      LocalFree(lpCallParams);
    }
    if (hMem != (LPLINEADDRESSCAPS)0x0) {
      LocalFree(hMem);
    }
    return 0;
  }
LAB_610043ff:
  pbVar14 = pbVar15;
  if (iVar8 <= local_170) {
    LocalFree(lpCallParams);
    LocalFree(pbVar4);
    LocalFree(hMem);
    if (local_178 != (LPLINECALLSTATUS)0x0) {
      LocalFree(local_178);
    }
    return 1;
  }
LAB_61004409:
  pbVar15 = (byte *)(param_2 + local_170);
  uVar11 = FUN_610044f0(pbVar15,&local_158);
  if ((int)(local_170 + uVar11) < iVar8) {
    if ((hMem->dwAddrCapFlags & 0x10000) == 0) goto LAB_6100427b;
    cVar1 = param_2[local_170 + uVar11];
    pbVar19 = pbVar14;
    for (uVar9 = uVar11 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pbVar19 = *(undefined4 *)pbVar15;
      pbVar15 = pbVar15 + 4;
      pbVar19 = pbVar19 + 4;
    }
    for (uVar9 = uVar11 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pbVar19 = *pbVar15;
      pbVar15 = pbVar15 + 1;
      pbVar19 = pbVar19 + 1;
    }
    pbVar14[uVar11] = 0x3b;
    (pbVar14 + uVar11)[1] = 0;
    pbVar15 = pbVar14;
    local_170 = local_170 + uVar11 + 1;
  }
  else {
    cVar1 = '\0';
    local_170 = iVar8;
  }
  do {
    if (bVar3) {
      iVar5 = lineMakeCall(DAT_6100854c,&DAT_61008548,(LPCSTR)pbVar15,0,lpCallParams);
    }
    else {
      iVar5 = lineDial(DAT_61008548,(LPCSTR)pbVar15,0);
    }
    iVar5 = FUN_61004620(iVar5);
    if (-0x7ffffff9 < iVar5) {
      if (iVar5 < -0x7ffffff4) break;
      if (iVar5 == 1) goto LAB_6100427b;
    }
    iVar6 = FUN_61005090(iVar5);
    if (iVar6 == 0) goto LAB_6100427b;
    if (iVar5 == 0) {
      bVar3 = false;
      if (cVar1 == '\0') goto LAB_610043ff;
      lpText = (LPCSTR)&DAT_61008cf8;
      goto LAB_61004329;
    }
  } while( true );
  piVar12 = &DAT_610086e8;
  do {
    if (*piVar12 == iVar5) {
      uVar11 = 0xffffffff;
      pcVar17 = (char *)piVar12[2];
      do {
        pcVar18 = pcVar17;
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
        pcVar18 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar17 = pcVar18;
      } while (cVar1 != '\0');
      uVar11 = ~uVar11;
      iVar6 = -1;
      pbVar14 = &local_158;
      do {
        pbVar19 = pbVar14;
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pbVar19 = pbVar14 + 1;
        bVar2 = *pbVar14;
        pbVar14 = pbVar19;
      } while (bVar2 != 0);
      pbVar14 = (byte *)(pcVar18 + -uVar11);
      pbVar19 = pbVar19 + -1;
      for (uVar9 = uVar11 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pbVar19 = *(undefined4 *)pbVar14;
        pbVar14 = pbVar14 + 4;
        pbVar19 = pbVar19 + 4;
      }
      for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *pbVar19 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        pbVar19 = pbVar19 + 1;
      }
    }
    piVar12 = piVar12 + 4;
    pbVar14 = pbVar15;
  } while (piVar12 < &DAT_61008738);
  goto LAB_61004409;
LAB_61004329:
  local_178 = FUN_61004e90(local_178,DAT_61008548);
  if (local_178 == (LPLINECALLSTATUS)0x0) goto LAB_6100427b;
  if ((local_178->dwCallFeatures & 0x40) != 0) goto LAB_610043ac;
  iVar5 = FUN_610046f0(0);
  if (iVar5 != 0) goto LAB_6100427b;
  goto LAB_61004329;
LAB_610043ac:
  ppuVar7 = &PTR_DAT_610086f0;
  do {
    if (**ppuVar7 == cVar1) {
      lpText = ppuVar7[1];
    }
    ppuVar7 = ppuVar7 + 4;
  } while (ppuVar7 < &DAT_61008740);
  LoadStringA(DAT_61008444,0x7d1,local_104,0x104);
  MessageBoxA(DAT_61008528,lpText,local_104,0);
  goto LAB_610043ff;
}


