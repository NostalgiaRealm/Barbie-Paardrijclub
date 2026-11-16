
/* ==== FUN_baabf040 @ baabf040 ==== 
 * signature: undefined4 __stdcall FUN_baabf040(void)
 * body: baabf040-baabf4cc
 */

undefined4 FUN_baabf040(void)

{
  BYTE BVar1;
  char cVar2;
  undefined4 *puVar3;
  LSTATUS LVar4;
  int iVar5;
  undefined4 *puVar6;
  HMODULE hModule;
  int *piVar7;
  int iVar8;
  HANDLE hFile;
  BOOL BVar9;
  DWORD DVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  DWORD DVar14;
  int iVar15;
  BYTE *pBVar16;
  int *piVar17;
  BYTE *pBVar18;
  char *pcVar19;
  char *pcVar20;
  DWORD local_350;
  DWORD local_34c;
  HKEY local_348;
  HKEY local_344;
  uint local_340 [15];
  DWORD local_304;
  BYTE local_300 [260];
  int local_1fc [2];
  int local_1f4;
  CHAR local_104;
  char acStack_103 [259];
  
  puVar6 = DAT_baad906c;
  if (DAT_baad9064 != 0) {
    while (puVar6 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar6;
      FUN_baac8b80(puVar6);
      puVar6 = puVar3;
    }
    if (DAT_baad9070 != (int *)0x0) {
      FUN_baac8b80(DAT_baad9070);
    }
    DAT_baad9074 = 0;
    DAT_baad9070 = (int *)0x0;
    DAT_baad906c = (undefined4 *)0x0;
    DAT_baad9068 = 0;
  }
  DVar14 = 0;
  if (DAT_baad9068 == 0) {
    DAT_baad9068 = 1;
    LVar4 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_DirectDraw_Co_baad962c,&local_344);
    if (LVar4 == 0) {
      uVar13 = 0;
      iVar5 = RegEnumKeyA(local_344,0,(LPSTR)local_300,0x104);
      while (iVar5 == 0) {
        LVar4 = RegOpenKeyA(local_344,(LPCSTR)local_300,&local_348);
        if (LVar4 == 0) {
          local_34c = 0x104;
          LVar4 = RegQueryValueExA(local_348,&DAT_baad9254,(LPDWORD)0x0,&local_350,local_300,
                                   &local_34c);
          if ((LVar4 == 0) && (local_350 == 1)) {
            local_34c = 4;
            LVar4 = RegQueryValueExA(local_348,s_Flags_baad9624,(LPDWORD)0x0,&local_350,
                                     (LPBYTE)local_340,&local_34c);
            if (((LVar4 == 0) && ((local_350 == 4 || ((local_350 == 3 && (local_34c == 4)))))) &&
               ((local_340[0] & 0xfffffff8) == 0)) {
              local_34c = 4;
              LVar4 = RegQueryValueExA(local_348,&DAT_baad9620,(LPDWORD)0x0,&local_350,
                                       (LPBYTE)local_1fc,&local_34c);
              if ((LVar4 == 0) && ((local_350 == 4 || ((local_350 == 3 && (local_34c == 4)))))) {
                uVar11 = 0xffffffff;
                pBVar16 = local_300;
                do {
                  if (uVar11 == 0) break;
                  uVar11 = uVar11 - 1;
                  BVar1 = *pBVar16;
                  pBVar16 = pBVar16 + 1;
                } while (BVar1 != '\0');
                puVar6 = (undefined4 *)FUN_baac8b60(~uVar11 + 0x10);
                if (puVar6 != (undefined4 *)0x0) {
                  puVar6[2] = local_1fc[0];
                  puVar6[3] = local_340[0];
                  uVar11 = 0xffffffff;
                  puVar6[1] = puVar6 + 4;
                  *puVar6 = DAT_baad906c;
                  pBVar16 = local_300;
                  do {
                    pBVar18 = pBVar16;
                    if (uVar11 == 0) break;
                    uVar11 = uVar11 - 1;
                    pBVar18 = pBVar16 + 1;
                    BVar1 = *pBVar16;
                    pBVar16 = pBVar18;
                  } while (BVar1 != '\0');
                  uVar11 = ~uVar11;
                  uVar13 = uVar13 + 1;
                  pBVar16 = pBVar18 + -uVar11;
                  pBVar18 = (BYTE *)puVar6[1];
                  DAT_baad906c = puVar6;
                  for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
                    *(undefined4 *)pBVar18 = *(undefined4 *)pBVar16;
                    pBVar16 = pBVar16 + 4;
                    pBVar18 = pBVar18 + 4;
                  }
                  for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
                    *pBVar18 = *pBVar16;
                    pBVar16 = pBVar16 + 1;
                    pBVar18 = pBVar18 + 1;
                  }
                }
              }
            }
          }
        }
        DVar14 = DVar14 + 1;
        iVar5 = RegEnumKeyA(local_344,DVar14,(LPSTR)local_300,0x104);
      }
      if ((0 < (int)uVar13) &&
         (DAT_baad9070 = (int *)FUN_baac8b60(uVar13 * 4 + 4), DAT_baad9070 != (int *)0x0)) {
        DAT_baad9074 = 0;
        for (puVar6 = DAT_baad906c; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
          DAT_baad9070[DAT_baad9074] = (int)puVar6;
          DAT_baad9074 = DAT_baad9074 + 1;
        }
        FUN_baac8f00((undefined1 *)DAT_baad9070,uVar13,4,FUN_baabf4d0);
      }
    }
  }
  hModule = GetModuleHandleA((LPCSTR)0x0);
  GetModuleFileNameA(hModule,&local_104,0x104);
  uVar13 = 0xffffffff;
  pcVar19 = &local_104;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    cVar2 = *pcVar19;
    pcVar19 = pcVar19 + 1;
  } while (cVar2 != '\0');
  for (iVar5 = ~uVar13 - 2; (-1 < iVar5 && ((&local_104)[iVar5] != '\\')); iVar5 = iVar5 + -1) {
  }
  uVar13 = 0xffffffff;
  pcVar19 = acStack_103 + iVar5;
  do {
    pcVar20 = pcVar19;
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    pcVar20 = pcVar19 + 1;
    cVar2 = *pcVar19;
    pcVar19 = pcVar20;
  } while (cVar2 != '\0');
  uVar13 = ~uVar13;
  pBVar16 = (BYTE *)(pcVar20 + -uVar13);
  pBVar18 = local_300;
  for (uVar11 = uVar13 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
    *(undefined4 *)pBVar18 = *(undefined4 *)pBVar16;
    pBVar16 = pBVar16 + 4;
    pBVar18 = pBVar18 + 4;
  }
  for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
    *pBVar18 = *pBVar16;
    pBVar16 = pBVar16 + 1;
    pBVar18 = pBVar18 + 1;
  }
  piVar7 = (int *)FUN_baac8e50(local_300,(uint)DAT_baad9070,DAT_baad9074,4,FUN_baabf4f0);
  if (piVar7 != (int *)0x0) {
    if (DAT_baad9070 != piVar7) {
      do {
        piVar17 = piVar7 + -1;
        iVar5 = lstrcmpiA(*(LPCSTR *)(piVar7[-1] + 4),(LPCSTR)local_300);
        if (iVar5 != 0) break;
        piVar7 = piVar17;
      } while (DAT_baad9070 != piVar17);
    }
    iVar15 = 0;
    iVar5 = *piVar7;
    while (hFile = (HANDLE)0x0, iVar5 != 0) {
      hFile = (HANDLE)0x0;
      iVar5 = *piVar7;
      iVar8 = lstrcmpiA(*(LPCSTR *)(iVar5 + 4),(LPCSTR)local_300);
      if (iVar8 != 0) break;
      if (iVar15 == 0) {
        hFile = CreateFileA(&local_104,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
        if ((((((hFile == (HANDLE)0xffffffff) ||
               (BVar9 = ReadFile(hFile,local_340,0x40,(LPDWORD)&local_348,(LPOVERLAPPED)0x0),
               DVar14 = local_304, BVar9 == 0)) || (local_348 != (HKEY)0x40)) ||
             (((short)local_340[0] != 0x5a4d ||
              (DVar10 = SetFilePointer(hFile,local_304,(PLONG)0x0,0), DVar10 != DVar14)))) ||
            ((BVar9 = ReadFile(hFile,local_1fc,0xf8,(LPDWORD)&local_344,(LPOVERLAPPED)0x0),
             iVar15 = local_1f4, BVar9 == 0 ||
             ((local_344 != (HKEY)0xf8 || (local_1fc[0] != 0x4550)))))) || (local_1f4 == 0)) break;
        CloseHandle(hFile);
      }
      if (*(int *)(iVar5 + 8) == iVar15) {
        return *(undefined4 *)(iVar5 + 0xc);
      }
      piVar17 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      iVar5 = *piVar17;
    }
    if (hFile != (HANDLE)0x0) {
      CloseHandle(hFile);
    }
  }
  return 0;
}


