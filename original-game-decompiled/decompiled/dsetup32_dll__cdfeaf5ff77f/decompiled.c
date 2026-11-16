/* Ghidra 12.1.4 generated C-like pseudocode for dsetup32.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001090 @ 10001090 ==== 
 * signature: char * __cdecl FUN_10001090(char * param_1)
 * body: 10001090-100010c1
 */

char * __cdecl FUN_10001090(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = 0xffffffff;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = param_1 + (~uVar3 - 1);
  while( true ) {
    if (pcVar2 == param_1) {
      return param_1;
    }
    if ((*pcVar2 == '\\') || (*pcVar2 == ':')) break;
    pcVar2 = pcVar2 + -1;
  }
  return pcVar2 + 1;
}



/* ==== FUN_100010d0 @ 100010d0 ==== 
 * signature: char * __cdecl FUN_100010d0(char * param_1)
 * body: 100010d0-1000110c
 */

char * __cdecl FUN_100010d0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = 0xffffffff;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  for (pcVar2 = param_1 + (~uVar3 - 1); pcVar2 != param_1; pcVar2 = pcVar2 + -1) {
    if (*pcVar2 == '.') {
      return pcVar2 + 1;
    }
  }
  uVar3 = 0xffffffff;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return param_1 + (~uVar3 - 1);
}



/* ==== FUN_10001110 @ 10001110 ==== 
 * signature: undefined4 __cdecl FUN_10001110(LPCSTR param_1)
 * body: 10001110-10001162
 */

undefined4 __cdecl FUN_10001110(LPCSTR param_1)

{
  char *pcVar1;
  DWORD DVar2;
  LPCSTR pCVar3;
  
  pCVar3 = param_1;
  do {
    pcVar1 = FUN_100048f0(pCVar3,'\\');
    if (pcVar1 == (char *)0x0) {
      return 1;
    }
    *pcVar1 = '\0';
    pCVar3 = pcVar1 + 1;
    CreateDirectoryA(param_1,(LPSECURITY_ATTRIBUTES)0x0);
    DVar2 = GetFileAttributesA(param_1);
    *pcVar1 = '\\';
  } while (((DVar2 & 0x10) != 0) && (DVar2 != 0xffff));
  return 0;
}



/* ==== FUN_10001170 @ 10001170 ==== 
 * signature: undefined4 __cdecl FUN_10001170(LPSTR param_1, DWORD param_2)
 * body: 10001170-10001231
 */

undefined4 __cdecl FUN_10001170(LPSTR param_1,DWORD param_2)

{
  LSTATUS LVar1;
  int iVar2;
  HKEY local_10c;
  DWORD local_108;
  BYTE local_104 [260];
  
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_Windows_Curre_10008134,&local_10c);
  if (LVar1 != 0) {
    return 0;
  }
  local_108 = 0x104;
  LVar1 = RegQueryValueExA(local_10c,s_ProgramFilesDir_10008124,(LPDWORD)0x0,(LPDWORD)0x0,local_104,
                           &local_108);
  if (LVar1 != 0) {
    RegCloseKey(local_10c);
    return 0;
  }
  RegCloseKey(local_10c);
  lstrcatA((LPSTR)local_104,s__directx_setup__10008114);
  iVar2 = FUN_10001110((LPCSTR)local_104);
  if (iVar2 == 0) {
    return 0;
  }
  GetShortPathNameA((LPCSTR)local_104,param_1,param_2);
  return 1;
}



/* ==== FUN_10001240 @ 10001240 ==== 
 * signature: undefined __cdecl FUN_10001240(HMODULE param_1)
 * body: 10001240-100012b6
 */

void __cdecl FUN_10001240(HMODULE param_1)

{
  int iVar1;
  char *pcVar2;
  CHAR local_104 [260];
  
  GetModuleFileNameA(param_1,local_104,0x104);
  GetShortPathNameA(local_104,&DAT_1000a370,0x104);
  iVar1 = lstrlenA(&DAT_1000a370);
  pcVar2 = (char *)0x0;
  if (iVar1 != 0) {
    pcVar2 = &DAT_1000a36f + iVar1;
    iVar1 = iVar1 + -1;
  }
  if (pcVar2 != (char *)0x0) {
    while (iVar1 != 0) {
      if ((*pcVar2 == '\\') || (*pcVar2 == ':')) {
        pcVar2[1] = '\0';
        return;
      }
      pcVar2 = pcVar2 + -1;
      iVar1 = iVar1 + -1;
      if (pcVar2 == (char *)0x0) {
        return;
      }
    }
  }
  return;
}



/* ==== FUN_100012c0 @ 100012c0 ==== 
 * signature: undefined * __stdcall FUN_100012c0(void)
 * body: 100012c0-100014c2
 */

undefined * FUN_100012c0(void)

{
  LCID LVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort local_8c;
  undefined *local_8a;
  undefined2 local_86;
  undefined *local_84;
  undefined2 local_80;
  undefined *local_7e;
  undefined2 local_7a;
  undefined *local_78;
  undefined2 local_74;
  undefined *local_72;
  undefined2 local_6e;
  undefined *local_6c;
  undefined2 local_68;
  undefined *local_66;
  undefined2 local_62;
  undefined *local_60;
  undefined2 local_5c;
  undefined *local_5a;
  undefined2 local_56;
  undefined *local_54;
  undefined2 local_50;
  undefined *local_4e;
  undefined2 local_4a;
  undefined *local_48;
  undefined2 local_44;
  undefined *local_42;
  undefined2 local_3e;
  undefined *local_3c;
  undefined2 local_38;
  undefined *local_36;
  undefined2 local_32;
  undefined *local_30;
  undefined2 local_2c;
  undefined *local_2a;
  undefined2 local_26;
  undefined *local_24;
  undefined2 local_20;
  undefined *local_1e;
  undefined2 local_1a;
  undefined *local_18;
  undefined2 local_14;
  undefined *local_12;
  undefined2 local_e;
  undefined *local_c;
  undefined2 local_8;
  undefined *local_6;
  ushort local_2;
  
  local_8c = 0x416;
  local_8a = &DAT_100081bc;
  local_84 = &DAT_100081b8;
  local_7e = &DAT_100081b4;
  local_78 = &DAT_100081b0;
  local_86 = 0x804;
  local_80 = 0x404;
  local_7a = 5;
  local_72 = &DAT_100081ac;
  local_6c = &DAT_100081a8;
  local_66 = &DAT_100081a4;
  local_60 = &DAT_100081a0;
  local_74 = 6;
  local_5a = &DAT_1000819c;
  local_6e = 0x13;
  local_54 = &DAT_10008198;
  local_68 = 0xb;
  local_4e = &DAT_10008194;
  local_62 = 0xc;
  local_48 = &DAT_10008190;
  local_5c = 7;
  local_42 = &DAT_1000818c;
  local_56 = 8;
  local_3c = &DAT_10008188;
  local_50 = 0xe;
  local_36 = &DAT_10008184;
  local_4a = 0x10;
  local_30 = &DAT_10008180;
  local_44 = 0x11;
  local_2a = &DAT_1000817c;
  local_3e = 0x12;
  local_24 = &DAT_10008178;
  local_38 = 0x14;
  local_1e = &DAT_10008174;
  local_32 = 0x15;
  local_18 = &DAT_10008170;
  local_2c = 0x16;
  local_12 = &DAT_1000816c;
  local_26 = 0x19;
  local_c = &DAT_10008168;
  local_20 = 0x1b;
  local_6 = &DAT_10008164;
  local_1a = 10;
  local_14 = 0x1d;
  local_e = 0x1f;
  local_8 = 9;
  LVar1 = GetSystemDefaultLCID();
  uVar4 = (ushort)LVar1 & 0x3ff;
  if (uVar4 == 0x11) {
    iVar2 = DirectXSetupIsJapanNec();
    if (iVar2 != 0) {
      return &DAT_10008160;
    }
  }
  iVar2 = 0;
  puVar3 = &local_8c;
  do {
    if (*puVar3 == (ushort)LVar1) {
      return *(undefined **)((int)&local_8a + iVar2 * 6);
    }
    puVar3 = puVar3 + 3;
    iVar2 = iVar2 + 1;
  } while (puVar3 < &local_2);
  iVar2 = 0;
  puVar3 = &local_8c;
  do {
    if (*puVar3 == uVar4) {
      return *(undefined **)((int)&local_8a + iVar2 * 6);
    }
    puVar3 = puVar3 + 3;
    iVar2 = iVar2 + 1;
  } while (puVar3 < &local_2);
  return &DAT_10008164;
}



/* ==== FUN_100014d0 @ 100014d0 ==== 
 * signature: undefined4 __stdcall FUN_100014d0(void)
 * body: 100014d0-10001523
 */

undefined4 FUN_100014d0(void)

{
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_94);
  if ((((local_94.dwPlatformId == 1) && (local_94.dwMajorVersion == 4)) &&
      (local_94.dwMinorVersion == 0)) && ((short)local_94.dwBuildNumber == 0x3b6)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10001530 @ 10001530 ==== 
 * signature: undefined4 __cdecl FUN_10001530(LPCSTR param_1, uint param_2)
 * body: 10001530-10001790
 */

undefined4 __cdecl FUN_10001530(LPCSTR param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  HMODULE pHVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  LPCSTR lpString2;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  CHAR local_200 [512];
  
  GetSystemDirectoryA(&DAT_100097d0,0x104);
  FUN_100017e0(&DAT_100097d0);
  FUN_100017a0(&DAT_100097d0);
  lstrcpyA(&DAT_10009d40,&DAT_100097d0);
  lstrcatA(&DAT_10009d40,s_VMM32__100081f4);
  GetWindowsDirectoryA(&DAT_1000a268,0x104);
  FUN_100017e0(&DAT_1000a268);
  lstrcatA(&DAT_1000a268,s__Help__100081ec);
  iVar2 = FUN_10001170(&DAT_100098d8,0x104);
  if (iVar2 == 0) {
    return 0xfffffff8;
  }
  if ((param_1 == (LPCSTR)0x0) || (*param_1 == '\0')) {
    pHVar3 = GetModuleHandleA((LPCSTR)0x0);
    FUN_10001240(pHVar3);
  }
  else {
    lstrcpyA(&DAT_1000a370,param_1);
  }
  FUN_100017e0(&DAT_1000a370);
  FUN_100017a0(&DAT_1000a370);
  if ((param_2 & 0x80000000) == 0) {
    iVar8 = 0;
    iVar2 = lstrlenA(&DAT_1000a370);
    iVar4 = lstrlenA(s_DirectX_100081e4);
    do {
      if ((iVar8 != 0) && (iVar4 + 2 < iVar2)) {
        iVar5 = lstrcmpiA(&DAT_1000a36e + (iVar2 - iVar4),s__DirectX__100081d8);
        if (iVar5 == 0) {
          (&DAT_1000a36f)[iVar2 - iVar4] = 0;
        }
      }
      DVar6 = GetFileAttributesA(&DAT_1000a370);
      if ((DVar6 == 0xffffffff) || ((DVar6 & 0x10) == 0)) {
        if (iVar8 != 0) {
          return 0xfffffff8;
        }
      }
      else {
        lstrcpyA(local_200,&DAT_1000a370);
        lstrcatA(local_200,s_DirectX_100081e4);
        DVar6 = GetFileAttributesA(local_200);
        if ((DVar6 != 0xffffffff) && ((DVar6 & 0x10) != 0)) break;
        if (iVar8 != 0) {
          return 0xfffffff8;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 2);
    lstrcpyA(&DAT_1000a160,&DAT_1000a370);
    lstrcatA(&DAT_1000a160,s_DIRECTX__100081cc);
    lstrcpyA(&DAT_100096c8,&DAT_1000a160);
    lstrcatA(&DAT_100096c8,s_DRIVERS__100081c0);
    lpString2 = FUN_100012c0();
    lstrcatA(&DAT_100096c8,lpString2);
  }
  else {
    lstrcpyA(&DAT_1000a160,&DAT_1000a370);
    lstrcpyA(&DAT_100096c8,&DAT_1000a370);
    FUN_100017e0(&DAT_100096c8);
  }
  uVar7 = 0xffffffff;
  pcVar9 = &DAT_1000a160;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  DAT_1000a264 = &DAT_1000a15f + ~uVar7;
  return 0;
}



/* ==== FUN_100017a0 @ 100017a0 ==== 
 * signature: undefined __cdecl FUN_100017a0(char * param_1)
 * body: 100017a0-100017d7
 */

void __cdecl FUN_100017a0(char *param_1)

{
  char cVar1;
  LPCSTR lpsz;
  char *pcVar2;
  
  cVar1 = *param_1;
  pcVar2 = param_1;
  while (lpsz = param_1, cVar1 != '\0') {
    param_1 = CharNextA(lpsz);
    cVar1 = *param_1;
    pcVar2 = lpsz;
  }
  if (((int)pcVar2 - (int)lpsz != -1) || (*pcVar2 != '\\')) {
    *lpsz = '\\';
    lpsz[1] = '\0';
  }
  return;
}



/* ==== FUN_100017e0 @ 100017e0 ==== 
 * signature: undefined __cdecl FUN_100017e0(char * param_1)
 * body: 100017e0-10001812
 */

void __cdecl FUN_100017e0(char *param_1)

{
  char cVar1;
  LPCSTR lpsz;
  char *pcVar2;
  
  cVar1 = *param_1;
  pcVar2 = param_1;
  while (lpsz = param_1, cVar1 != '\0') {
    param_1 = CharNextA(lpsz);
    cVar1 = *param_1;
    pcVar2 = lpsz;
  }
  if (((int)pcVar2 - (int)lpsz == -1) && (*pcVar2 == '\\')) {
    *pcVar2 = '\0';
  }
  return;
}



/* ==== FUN_10001820 @ 10001820 ==== 
 * signature: undefined4 __cdecl FUN_10001820(LPCSTR param_1, undefined4 param_2, char * param_3)
 * body: 10001820-100018fc
 */

undefined4 __cdecl FUN_10001820(LPCSTR param_1,undefined4 param_2,char *param_3)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD DVar3;
  undefined4 uVar4;
  _SYSTEMTIME local_b4;
  _FILETIME local_a4;
  _FILETIME local_9c;
  CHAR local_94 [12];
  _OFSTRUCT local_88;
  
  uVar4 = 0;
  hFile = (HANDLE)OpenFile(param_1,&local_88,0);
  if (hFile == (HANDLE)0xffffffff) {
    uVar4 = 0xfffffffe;
  }
  else {
    BVar1 = GetFileTime(hFile,(LPFILETIME)0x0,(LPFILETIME)0x0,&local_a4);
    if (BVar1 == 0) {
      uVar4 = 0xfffffffc;
    }
    else {
      FileTimeToLocalFileTime(&local_a4,&local_9c);
      FileTimeToSystemTime(&local_9c,&local_b4);
      wsprintfA(local_94,s__d__02d__02d_100081fc,local_b4._0_4_ & 0xffff,
                (uint)local_b4._0_4_ >> 0x10,(uint)local_b4.wDay);
      DVar2 = GetFileSize(hFile,(LPDWORD)0x0);
      if (DVar2 != 0xffffffff) {
        DVar3 = _atoi(param_3);
        if (DVar3 == DVar2) goto LAB_100018e4;
      }
      uVar4 = 0xfffffffd;
    }
  }
LAB_100018e4:
  if (hFile != (HANDLE)0xffffffff) {
    CloseHandle(hFile);
  }
  return uVar4;
}



/* ==== FUN_10001900 @ 10001900 ==== 
 * signature: undefined4 __stdcall FUN_10001900(void)
 * body: 10001900-10001a0d
 */

undefined4 FUN_10001900(void)

{
  UINT UVar1;
  DWORD uBytes;
  HLOCAL lpData;
  BOOL BVar2;
  int iVar3;
  undefined4 uVar4;
  LPVOID local_114;
  uint local_110;
  LPCSTR local_10c;
  DWORD local_108;
  CHAR local_104 [260];
  
  uVar4 = 0;
  UVar1 = GetSystemDirectoryA(local_104,0x104);
  if (UVar1 == 0) {
    return 0;
  }
  lstrcatA(local_104,s__VJOYD_VXD_10008250);
  uBytes = GetFileVersionInfoSizeA(local_104,&local_108);
  if (uBytes != 0) {
    lpData = LocalAlloc(0x40,uBytes);
    if (lpData != (HLOCAL)0x0) {
      BVar2 = GetFileVersionInfoA(local_104,0,uBytes,lpData);
      if (BVar2 != 0) {
        local_114 = (LPVOID)0x0;
        local_110 = 0;
        local_10c = (LPCSTR)0x0;
        BVar2 = VerQueryValueA(lpData,&DAT_1000824c,&local_114,&local_110);
        if ((((BVar2 != 0) && (local_114 != (LPVOID)0x0)) &&
            (*(int *)((int)local_114 + 8) == 0x40000)) && (*(int *)((int)local_114 + 0xc) == 1)) {
          local_110 = 0;
          BVar2 = VerQueryValueA(lpData,s__StringFileInfo_040904E4_Company_10008224,&local_10c,
                                 &local_110);
          if ((BVar2 != 0) && (local_110 != 0)) {
            iVar3 = lstrcmpiA(local_10c,s_New_Media_Corporation_1000820c);
            if (iVar3 == 0) {
              uVar4 = 1;
            }
          }
        }
      }
      LocalFree(lpData);
    }
  }
  return uVar4;
}



/* ==== FUN_10001a10 @ 10001a10 ==== 
 * signature: undefined4 __cdecl FUN_10001a10(char * param_1, char * param_2, LPSTR param_3, undefined4 param_4, LPCSTR param_5, uint param_6)
 * body: 10001a10-10001e33
 */

undefined4 __cdecl
FUN_10001a10(char *param_1,char *param_2,LPSTR param_3,undefined4 param_4,LPCSTR param_5,
            uint param_6)

{
  char cVar1;
  CHAR CVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  LPCSTR pCVar9;
  char *pcVar10;
  char *pcVar11;
  
  cVar3 = *param_1;
  while ((cVar3 != '\0' && (((cVar3 == ' ' || (cVar3 == '\t')) || (cVar3 == '\n'))))) {
    pcVar8 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar3 = *pcVar8;
  }
  cVar3 = *param_1;
  if (cVar3 == '\n') {
    return 0xffffffff;
  }
  if (cVar3 == '[') {
    return 0xffffffff;
  }
  while ((cVar3 != '\0' && (cVar3 != ','))) {
    pcVar8 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar3 = *pcVar8;
  }
  if (*param_1 != '\0') {
    if (*param_1 == ',') {
      param_1 = param_1 + 1;
    }
    cVar3 = *param_1;
    while ((cVar3 != '\0' && (((cVar3 == ' ' || (cVar3 == '\t')) || (cVar3 == '\n'))))) {
      pcVar8 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar3 = *pcVar8;
    }
  }
  cVar3 = *param_1;
  pcVar8 = param_1;
  while ((cVar3 != '\0' && (cVar3 != ','))) {
    pcVar7 = pcVar8 + 1;
    pcVar8 = pcVar8 + 1;
    cVar3 = *pcVar7;
  }
  cVar3 = pcVar8[-1];
  pcVar7 = pcVar8;
  while (cVar3 == ' ') {
    pcVar10 = pcVar7 + -2;
    pcVar7 = pcVar7 + -1;
    cVar3 = *pcVar10;
  }
  cVar3 = *pcVar7;
  uVar5 = 0xffffffff;
  *pcVar7 = '\0';
  do {
    pcVar10 = param_1;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar10 = pcVar10 + -uVar5;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *param_2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    param_2 = param_2 + 1;
  }
  *pcVar7 = cVar3;
  if (*pcVar8 == '\0') {
LAB_10001b04:
    if (*pcVar8 != '\0') {
      if (*pcVar8 == ',') {
        pcVar8 = pcVar8 + 1;
      }
      goto LAB_10001b10;
    }
LAB_10001b23:
    if (*pcVar8 != '\0') {
      if (*pcVar8 == ',') {
        pcVar8 = pcVar8 + 1;
      }
      goto LAB_10001b2f;
    }
LAB_10001b42:
    if (*pcVar8 != '\0') {
      if (*pcVar8 == ',') {
        pcVar8 = pcVar8 + 1;
      }
      goto LAB_10001b4e;
    }
  }
  else {
    if (*pcVar8 == ',') {
      pcVar8 = pcVar8 + 1;
    }
    cVar3 = *pcVar8;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar8[1];
        pcVar8 = pcVar8 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001b04;
    }
LAB_10001b10:
    cVar3 = *pcVar8;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar8[1];
        pcVar8 = pcVar8 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001b23;
    }
LAB_10001b2f:
    cVar3 = *pcVar8;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar8[1];
        pcVar8 = pcVar8 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001b42;
    }
LAB_10001b4e:
    cVar3 = *pcVar8;
    while ((cVar3 != '\0' && (((cVar3 == ' ' || (cVar3 == '\t')) || (cVar3 == '\n'))))) {
      pcVar7 = pcVar8 + 1;
      pcVar8 = pcVar8 + 1;
      cVar3 = *pcVar7;
    }
  }
  cVar3 = *pcVar8;
  pcVar7 = pcVar8;
  while ((cVar3 != '\0' && (cVar3 != ','))) {
    pcVar10 = pcVar7 + 1;
    pcVar7 = pcVar7 + 1;
    cVar3 = *pcVar10;
  }
  cVar3 = pcVar7[-1];
  pcVar10 = pcVar7;
  while (cVar3 == ' ') {
    pcVar11 = pcVar10 + -2;
    pcVar10 = pcVar10 + -1;
    cVar3 = *pcVar11;
  }
  cVar3 = *pcVar10;
  *pcVar10 = '\0';
  lstrcpyA(param_3,pcVar8);
  *pcVar10 = cVar3;
  if (*pcVar7 == '\0') {
LAB_10001bc8:
    if (*pcVar7 != '\0') {
      if (*pcVar7 == ',') {
        pcVar7 = pcVar7 + 1;
      }
      goto LAB_10001bd4;
    }
LAB_10001be7:
    if (*pcVar7 != '\0') {
      if (*pcVar7 == ',') {
        pcVar7 = pcVar7 + 1;
      }
      goto LAB_10001bf3;
    }
LAB_10001c06:
    if (*pcVar7 != '\0') {
      if (*pcVar7 == ',') {
        pcVar7 = pcVar7 + 1;
      }
      goto LAB_10001c12;
    }
LAB_10001c25:
    if (*pcVar7 != '\0') {
      if (*pcVar7 == ',') {
        pcVar7 = pcVar7 + 1;
      }
      goto LAB_10001c31;
    }
LAB_10001c44:
    if (*pcVar7 != '\0') {
      if (*pcVar7 == ',') {
        pcVar7 = pcVar7 + 1;
      }
      goto LAB_10001c50;
    }
LAB_10001c63:
    if (*pcVar7 != '\0') {
      if (*pcVar7 == ',') {
        pcVar7 = pcVar7 + 1;
      }
      goto LAB_10001c6f;
    }
LAB_10001c82:
    if (*pcVar7 != '\0') {
      if (*pcVar7 == ',') {
        pcVar7 = pcVar7 + 1;
      }
      goto LAB_10001c8e;
    }
LAB_10001ca1:
    if (*pcVar7 == '\0') goto LAB_10001cc8;
    if (*pcVar7 == ',') {
      pcVar7 = pcVar7 + 1;
    }
  }
  else {
    if (*pcVar7 == ',') {
      pcVar7 = pcVar7 + 1;
    }
    cVar3 = *pcVar7;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001bc8;
    }
LAB_10001bd4:
    cVar3 = *pcVar7;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001be7;
    }
LAB_10001bf3:
    cVar3 = *pcVar7;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001c06;
    }
LAB_10001c12:
    cVar3 = *pcVar7;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001c25;
    }
LAB_10001c31:
    cVar3 = *pcVar7;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001c44;
    }
LAB_10001c50:
    cVar3 = *pcVar7;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001c63;
    }
LAB_10001c6f:
    cVar3 = *pcVar7;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001c82;
    }
LAB_10001c8e:
    cVar3 = *pcVar7;
    if (cVar3 != '\0') {
      do {
        if (cVar3 == ',') break;
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      goto LAB_10001ca1;
    }
  }
  cVar3 = *pcVar7;
  while ((cVar3 != '\0' && (((cVar3 == ' ' || (cVar3 == '\t')) || (cVar3 == '\n'))))) {
    pcVar8 = pcVar7 + 1;
    pcVar7 = pcVar7 + 1;
    cVar3 = *pcVar8;
  }
LAB_10001cc8:
  cVar3 = *pcVar7;
  pcVar8 = pcVar7;
  while ((cVar3 != '\0' && (cVar3 != ','))) {
    pcVar10 = pcVar8 + 1;
    pcVar8 = pcVar8 + 1;
    cVar3 = *pcVar10;
  }
  cVar3 = pcVar8[-1];
  pcVar10 = pcVar8;
  while (cVar3 == ' ') {
    pcVar11 = pcVar10 + -2;
    pcVar10 = pcVar10 + -1;
    cVar3 = *pcVar11;
  }
  cVar3 = *pcVar10;
  *pcVar10 = '\0';
  iVar4 = lstrcmpiA(s_SHARED_10008264,pcVar7);
  *pcVar10 = cVar3;
  if (iVar4 != 0) {
    return 0;
  }
  if (*pcVar8 != '\0') {
    if (*pcVar8 == ',') {
      pcVar8 = pcVar8 + 1;
    }
    cVar3 = *pcVar8;
    while ((cVar3 != '\0' && (((cVar3 == ' ' || (cVar3 == '\t')) || (cVar3 == '\n'))))) {
      pcVar7 = pcVar8 + 1;
      pcVar8 = pcVar8 + 1;
      cVar3 = *pcVar7;
    }
  }
  cVar3 = *pcVar8;
  pcVar7 = pcVar8;
  while ((cVar3 != '\0' && (cVar3 != ','))) {
    pcVar10 = pcVar7 + 1;
    pcVar7 = pcVar7 + 1;
    cVar3 = *pcVar10;
  }
  cVar3 = pcVar7[-1];
  pcVar10 = pcVar7;
  while (cVar3 == ' ') {
    pcVar11 = pcVar10 + -2;
    pcVar10 = pcVar10 + -1;
    cVar3 = *pcVar11;
  }
  cVar3 = *pcVar10;
  uVar5 = 0xffffffff;
  *pcVar10 = '\0';
  do {
    pcVar11 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar11 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar11;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar8 = pcVar11 + -uVar5;
  pcVar11 = param_5;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar11 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar5 = lstrlenA(param_5);
  *pcVar10 = cVar3;
  if (param_6 < uVar5) {
    return 0;
  }
  if (*pcVar7 != '\0') {
    if (*pcVar7 == ',') {
      pcVar7 = pcVar7 + 1;
    }
    cVar3 = *pcVar7;
    while ((cVar3 != '\0' && (((cVar3 == ' ' || (cVar3 == '\t')) || (cVar3 == '\n'))))) {
      pcVar8 = pcVar7 + 1;
      pcVar7 = pcVar7 + 1;
      cVar3 = *pcVar8;
    }
  }
  cVar3 = *pcVar7;
  pCVar9 = pcVar7;
  while ((cVar3 != '\0' && (cVar3 != ','))) {
    pcVar8 = pCVar9 + 1;
    pCVar9 = pCVar9 + 1;
    cVar3 = *pcVar8;
  }
  cVar3 = pCVar9[-1];
  while (cVar3 == ' ') {
    pcVar8 = pCVar9 + -2;
    pCVar9 = pCVar9 + -1;
    cVar3 = *pcVar8;
  }
  CVar2 = *pCVar9;
  *pCVar9 = '\0';
  iVar4 = lstrcmpiA(s_SYSTEM_1000825c,pcVar7);
  *pCVar9 = CVar2;
  if (iVar4 == 0) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10001e40 @ 10001e40 ==== 
 * signature: char __cdecl FUN_10001e40(uint * param_1, uint * param_2)
 * body: 10001e40-10001e76
 */

char __cdecl FUN_10001e40(uint *param_1,uint *param_2)

{
  if (*param_2 < *param_1) {
    return '\0';
  }
  if (*param_1 < *param_2) {
    return '\x02';
  }
  if (param_2[1] < param_1[1]) {
    return '\0';
  }
  return (param_1[1] < param_2[1]) + '\x01';
}



/* ==== FUN_10001e80 @ 10001e80 ==== 
 * signature: BOOL __stdcall FUN_10001e80(LPCSTR param_1, LPCSTR param_2, int param_3)
 * body: 10001e80-10001f33
 */

BOOL FUN_10001e80(LPCSTR param_1,LPCSTR param_2,int param_3)

{
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  DWORD local_360;
  CHAR local_35c [260];
  CHAR local_258 [600];
  
  iVar1 = FUN_10001110(param_2);
  if (iVar1 != 0) {
    do {
      BVar2 = CopyFileA(param_1,param_2,0);
      if (param_3 != 0) {
        return BVar2;
      }
      if (BVar2 != 0) {
        return BVar2;
      }
      local_360 = GetLastError();
      if (local_360 == 0x70) {
        uVar3 = 0x13aa;
      }
      else {
        uVar3 = 0x13ab;
      }
      DirectXLoadString(uVar3,local_35c,0x104);
      wsprintfA(local_258,local_35c,param_1,param_2);
      iVar1 = DirectXSetupCallback(0x11,0x15,local_258,param_2,&local_360);
    } while (iVar1 == 4);
  }
  return 0;
}



/* ==== FUN_10001f40 @ 10001f40 ==== 
 * signature: uint __cdecl FUN_10001f40(char * param_1, LPCSTR param_2, uint param_3, undefined4 param_4, char * param_5)
 * body: 10001f40-10002312
 */

/* WARNING: Type propagation algorithm not settling */

uint __cdecl
FUN_10001f40(char *param_1,LPCSTR param_2,uint param_3,undefined4 param_4,char *param_5)

{
  bool bVar1;
  char cVar2;
  char *lpString2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined3 extraout_var;
  HANDLE hFile;
  BOOL BVar6;
  UINT UVar7;
  uint local_3d0;
  int local_3cc [3];
  _SYSTEMTIME local_3c0;
  _FILETIME local_3b0;
  _FILETIME local_3a8;
  CHAR local_3a0 [12];
  CHAR local_394 [260];
  CHAR local_290 [260];
  CHAR local_18c [260];
  _OFSTRUCT local_88;
  
  local_3cc[1] = 0;
  local_3cc[2] = 0;
  local_3d0 = 0;
  local_3cc[0] = 0;
  lpString2 = FUN_10001090(param_1);
  pcVar3 = FUN_100010d0(lpString2);
  lstrcpyA(local_290,&DAT_1000a370);
  lstrcatA(local_290,param_1);
  uVar4 = FUN_10001820(local_290,param_4,param_5);
  if (uVar4 != 0) {
    return uVar4;
  }
  lstrcpyA(local_394,param_2);
  lstrcatA(local_394,lpString2);
  iVar5 = lstrcmpiA(pcVar3,&DAT_100082b8);
  if ((((iVar5 != 0) && (iVar5 = lstrcmpiA(pcVar3,&DAT_100082b4), iVar5 != 0)) &&
      (iVar5 = lstrcmpiA(pcVar3,&DAT_100082b0), iVar5 != 0)) &&
     (((iVar5 = lstrcmpiA(pcVar3,&DAT_100082ac), iVar5 != 0 &&
       (iVar5 = lstrcmpiA(pcVar3,&DAT_100082a8), iVar5 != 0)) &&
      (iVar5 = lstrcmpiA(pcVar3,&DAT_100082a4), iVar5 != 0)))) {
    bVar1 = false;
    iVar5 = lstrcmpiA(pcVar3,&DAT_100082a0);
    if (iVar5 != 0) goto LAB_10002044;
  }
  bVar1 = true;
LAB_10002044:
  if (bVar1) {
    iVar5 = lstrcmpiA(lpString2,s_VMCPD_X86_10008294);
    if ((iVar5 == 0) || (iVar5 = lstrcmpiA(lpString2,s_VMCPD_NEC_10008288), iVar5 == 0)) {
      pcVar3 = FUN_100010d0(local_394);
      lstrcpyA(pcVar3,&DAT_100082a0);
      iVar5 = DirectXSetupIsJapanNec();
      if (iVar5 == 0) {
        iVar5 = lstrcmpiA(lpString2,s_VMCPD_NEC_10008288);
        if (iVar5 == 0) {
          return 0;
        }
      }
      else {
        iVar5 = lstrcmpiA(lpString2,s_VMCPD_X86_10008294);
        if (iVar5 == 0) {
          return 0;
        }
      }
      local_3cc[1] = 4;
      local_3cc[2] = 4;
      iVar5 = FUN_100035b1();
      if (iVar5 == 0) {
        return 0;
      }
    }
    else {
      iVar5 = DirectXSetupGetFileVersion(local_290,local_3cc + 1,local_3cc + 2);
      if (iVar5 == 0) {
        return 0;
      }
      DirectXSetupGetFileVersion(local_394,&local_3d0,local_3cc);
    }
    iVar5 = lstrcmpiA(lpString2,s_msanalog_vxd_10008278);
    if (((iVar5 == 0) && (local_3d0 == 0x4000a)) && (local_3cc[0] == 0x58a)) {
      iVar5 = 2;
    }
    else {
      cVar2 = FUN_10001e40(&local_3d0,(uint *)(local_3cc + 1));
      iVar5 = CONCAT31(extraout_var,cVar2);
    }
    if (iVar5 == 0) {
      if ((param_3 & 0x40000000) == 0) {
        return 0;
      }
    }
    else if ((iVar5 == 1) && ((param_3 & 0x40000080) == 0)) {
      return 0;
    }
  }
  else {
    hFile = (HANDLE)OpenFile(local_394,&local_88,0);
    if (hFile != (HANDLE)0xffffffff) {
      BVar6 = GetFileTime(hFile,(LPFILETIME)0x0,(LPFILETIME)0x0,&local_3b0);
      if (BVar6 == 0) {
        CloseHandle(hFile);
        return 0xfffffffc;
      }
      CloseHandle(hFile);
      FileTimeToLocalFileTime(&local_3b0,&local_3a8);
      FileTimeToSystemTime(&local_3a8,&local_3c0);
      wsprintfA(local_3a0,s__d__02d__02d_100081fc,local_3c0._0_4_ & 0xffff,
                (uint)local_3c0._0_4_ >> 0x10,(uint)local_3c0.wDay);
    }
  }
  UVar7 = GetTempFileNameA(param_2,&DAT_10008274,0,local_18c);
  if (UVar7 != 0) {
    FUN_10001e80(local_290,local_18c,0);
    SetFileAttributesA(local_18c,0x80);
    SetFileAttributesA(local_394,0x80);
    WritePrivateProfileStringA(s_rename_1000826c,local_394,local_18c,&DAT_100095c0);
    WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,&DAT_100095c0);
    DirectXSetupCallback(0,0,0,0,0);
    return (uint)bVar1;
  }
  return 0xfffffff8;
}



/* ==== FUN_10002320 @ 10002320 ==== 
 * signature: int __cdecl FUN_10002320(uint param_1, LPCSTR param_2, FILE * param_3)
 * body: 10002320-1000245a
 */

int __cdecl FUN_10002320(uint param_1,LPCSTR param_2,FILE *param_3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  CHAR local_220 [12];
  CHAR local_214 [12];
  char local_208 [260];
  char local_104 [260];
  
  iVar5 = 0;
  pcVar2 = FUN_100049d0(local_104,0x104,param_3);
  while( true ) {
    if (pcVar2 == (char *)0x0) {
      return iVar5;
    }
    if (local_104[0] == '\n') break;
    iVar3 = FUN_10001a10(local_104,local_208,local_214,0xb,local_220,0xb);
    if (iVar3 != 0) {
      if (iVar3 < 0) {
        return iVar5;
      }
      bVar1 = false;
      DirectXSetupCallback(0,0,0,0,0);
      iVar3 = lstrcmpiA(local_208,s_vjoyd_vxd_100082e8);
      if (((((iVar3 != 0) && (iVar3 = lstrcmpiA(local_208,s_directx_vjoyd_vxd_100082d4), iVar3 != 0)
            ) && (iVar3 = lstrcmpiA(local_208,s_msanalog_vxd_10008278), iVar3 != 0)) &&
          (iVar3 = lstrcmpiA(local_208,s_directx_msanalog_vxd_100082bc), iVar3 != 0)) ||
         ((iVar3 = DirectXSetupIsJapanNec(), iVar3 == 0 && (iVar3 = FUN_10001900(), iVar3 == 0)))) {
        bVar1 = true;
      }
      if ((bVar1) &&
         (uVar4 = FUN_10001f40(local_208,param_2,param_1,local_214,local_220), -1 < (int)uVar4)) {
        iVar5 = iVar5 + uVar4;
      }
    }
    pcVar2 = FUN_100049d0(local_104,0x104,param_3);
  }
  return iVar5;
}



/* ==== FUN_10002460 @ 10002460 ==== 
 * signature: undefined4 __stdcall FUN_10002460(void)
 * body: 10002460-100025e8
 */

undefined4 FUN_10002460(void)

{
  LSTATUS LVar1;
  int iVar2;
  HKEY local_10;
  HKEY local_c;
  HKEY local_8;
  DWORD local_4;
  
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_Windows_Curre_1000833c,&local_10);
  if ((((LVar1 == 0) ||
       (LVar1 = RegCreateKeyA((HKEY)0x80000002,s_Software_Microsoft_Windows_Curre_1000833c,&local_10
                             ), LVar1 == 0)) &&
      (LVar1 = RegCreateKeyA(local_10,s_DirectXDrivers_1000832c,&local_c), LVar1 == 0)) &&
     (((iVar2 = DirectXLoadString(0x3e9,&DAT_1000a058,0x104), iVar2 != 0 &&
       (LVar1 = RegSetValueExA(local_c,s_DisplayName_10008320,0,1,&DAT_1000a058,0x104), LVar1 == 0))
      && (LVar1 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_Windows_Curre_10008134,&local_8)
         , LVar1 == 0)))) {
    local_4 = 0x104;
    LVar1 = RegQueryValueExA(local_8,s_ProgramFilesDir_10008124,(LPDWORD)0x0,(LPDWORD)0x0,
                             &DAT_1000a058,&local_4);
    if (LVar1 == 0) {
      lstrcatA(&DAT_1000a058,s__directx_setup_dxsetup_exe_10008304);
      LVar1 = RegSetValueExA(local_c,s_UninstallString_100082f4,0,1,&DAT_1000a058,0x104);
      if (LVar1 == 0) {
        if (local_8 != (HKEY)0x0) {
          RegCloseKey(local_8);
        }
        if (local_10 != (HKEY)0x0) {
          RegCloseKey(local_10);
        }
        if (local_c != (HKEY)0x0) {
          RegCloseKey(local_c);
        }
        return 1;
      }
    }
  }
  if (local_8 != (HKEY)0x0) {
    RegCloseKey(local_8);
  }
  if (local_10 != (HKEY)0x0) {
    RegCloseKey(local_10);
  }
  if (local_c != (HKEY)0x0) {
    RegCloseKey(local_c);
  }
  return 0;
}



/* ==== FUN_100025f0 @ 100025f0 ==== 
 * signature: uint __cdecl FUN_100025f0(uint param_1)
 * body: 100025f0-10002811
 */

uint __cdecl FUN_100025f0(uint param_1)

{
  LPCSTR pCVar1;
  char cVar2;
  CHAR CVar3;
  bool bVar4;
  int iVar5;
  undefined *puVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  LPCSTR pCVar10;
  LPCSTR lpString1;
  undefined *puVar11;
  FILE *local_110;
  undefined4 local_108;
  undefined4 local_104;
  
  local_108 = 0;
  puVar11 = &DAT_100084ac;
  puVar6 = FUN_100012c0();
  wsprintfA(DAT_1000a264,s__s_s_s_100084a0,&DAT_100084a8,puVar6,puVar11);
  local_110 = FID_conflict___wfopen(&DAT_1000a160,&DAT_1000849c);
  if (local_110 == (FILE *)0x0) {
    lstrcpyA(DAT_1000a264,s_directx_inf_10008490);
    local_110 = FID_conflict___wfopen(&DAT_1000a160,&DAT_1000849c);
  }
  if (local_110 == (FILE *)0x0) {
    return 0xfffffff9;
  }
  pcVar7 = FUN_100049d0((char *)&local_104,0x104,local_110);
  pCVar10 = local_104;
  do {
    if (pcVar7 == (char *)0x0) {
      _fclose(local_110);
      return (uint)(0 < local_108);
    }
    DirectXSetupCallback(0,0,0,0,0);
    iVar8 = lstrlenA((LPCSTR)&local_104);
    cVar2 = *(char *)((int)&local_104 + iVar8);
    while (cVar2 != ']') {
      if (iVar8 == 0) goto LAB_100027d0;
      iVar5 = iVar8 + 3;
      iVar8 = iVar8 + -1;
      cVar2 = *(char *)((int)&local_108 + iVar5);
    }
    if (iVar8 != 0) {
      *(undefined1 *)((int)&local_104 + iVar8 + 1) = 0;
      lpString1 = (LPCSTR)&local_104;
      CVar3 = (char)local_104;
      while ((CVar3 != '\0' && (((CVar3 == ' ' || (CVar3 == '\t')) || (CVar3 == '\n'))))) {
        pCVar1 = lpString1 + 1;
        lpString1 = lpString1 + 1;
        CVar3 = *pCVar1;
      }
      bVar4 = false;
      iVar8 = lstrcmpA(lpString1,s__DirectX_Subsection__10008478);
      if ((((iVar8 == 0) ||
           (iVar8 = lstrcmpA(lpString1,s__DirectX_Direct3D_Subsection__10008458), iVar8 == 0)) ||
          ((iVar8 = lstrcmpA(lpString1,s__DirectX_DirectDraw_Subsection__10008438), iVar8 == 0 ||
           ((iVar8 = lstrcmpA(lpString1,s__DirectX_DirectSound_Subsection__10008414), iVar8 == 0 ||
            (iVar8 = lstrcmpA(lpString1,s__DirectX_DirectPlay_Subsection__100083f4), iVar8 == 0)))))
          ) || (iVar8 = lstrcmpA(lpString1,s__DirectX_DirectInput_Subsection__100083d0), iVar8 == 0)
         ) {
        pCVar10 = &DAT_100097d0;
LAB_100027a2:
        bVar4 = true;
      }
      else {
        iVar8 = lstrcmpA(lpString1,s__DirectX_Help_Subsection__100083b4);
        if (iVar8 == 0) {
          pCVar10 = &DAT_1000a268;
          goto LAB_100027a2;
        }
        iVar8 = lstrcmpA(lpString1,s__DirectX_DirectSound_VMM_Subsect_1000838c);
        if (iVar8 == 0) {
          iVar8 = FUN_100014d0();
          if (iVar8 != 0) {
            pCVar10 = &DAT_10009d40;
            goto LAB_100027a2;
          }
        }
        else {
          iVar8 = lstrcmpA(lpString1,s__DirectX_Setup_Subsection__10008370);
          if (iVar8 == 0) {
            pCVar10 = &DAT_100098d8;
            goto LAB_100027a2;
          }
        }
      }
      if (bVar4) {
        uVar9 = FUN_10002320(param_1,pCVar10,local_110);
        if ((int)uVar9 < 0) {
          return uVar9;
        }
        local_108 = local_108 + uVar9;
      }
    }
LAB_100027d0:
    pcVar7 = FUN_100049d0((char *)&local_104,0x104,local_110);
  } while( true );
}



/* ==== FUN_10002820 @ 10002820 ==== 
 * signature: undefined4 __stdcall FUN_10002820(void)
 * body: 10002820-100028ca
 */

undefined4 FUN_10002820(void)

{
  MMRESULT MVar1;
  UINT uDeviceID;
  HWAVEOUT local_18;
  WAVEFORMATEX local_14;
  
  DAT_100080d0 = waveOutGetNumDevs();
  DAT_100080d4 = LocalAlloc(0x40,DAT_100080d0 << 2);
  if (DAT_100080d4 != (HLOCAL)0x0) {
    uDeviceID = 0;
    if (0 < (int)DAT_100080d0) {
      do {
        local_14.wFormatTag = 1;
        local_14.nChannels = 1;
        local_14.nBlockAlign = 1;
        local_14.nSamplesPerSec = 0x2b11;
        local_14.nAvgBytesPerSec = 0x2b11;
        local_14.wBitsPerSample = 8;
        local_14.cbSize = 0;
        MVar1 = waveOutOpen(&local_18,uDeviceID,&local_14,0,0,0);
        if (MVar1 == 0) {
          *(HWAVEOUT *)((int)DAT_100080d4 + uDeviceID * 4) = local_18;
        }
        uDeviceID = uDeviceID + 1;
      } while ((int)uDeviceID < (int)DAT_100080d0);
    }
    return 0;
  }
  return 0xffffffff;
}



/* ==== FUN_100028d0 @ 100028d0 ==== 
 * signature: undefined4 __stdcall FUN_100028d0(void)
 * body: 100028d0-10002912
 */

undefined4 FUN_100028d0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (0 < DAT_100080d0) {
    iVar2 = 0;
    do {
      if (*(HWAVEOUT *)((int)DAT_100080d4 + iVar2) != (HWAVEOUT)0x0) {
        waveOutClose(*(HWAVEOUT *)((int)DAT_100080d4 + iVar2));
      }
      iVar2 = iVar2 + 4;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_100080d0);
  }
  LocalFree(DAT_100080d4);
  return 0;
}



/* ==== FUN_10002920 @ 10002920 ==== 
 * signature: undefined __cdecl FUN_10002920(LPCSTR param_1, undefined4 * param_2, int param_3)
 * body: 10002920-100029a5
 */

void __cdecl FUN_10002920(LPCSTR param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *lpString2;
  CHAR local_800 [1024];
  CHAR local_400 [1024];
  
  iVar2 = lstrlenA(param_1);
  if (param_1[iVar2 + -1] == '\\') {
    lpString2 = &DAT_100084b4;
  }
  else {
    lpString2 = s__s__s_100084bc;
  }
  lstrcpyA(local_800,lpString2);
  if (0 < param_3) {
    do {
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      wsprintfA(local_400,local_800,param_1,uVar1);
      DeleteFileA(local_400);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



/* ==== FUN_100029b0 @ 100029b0 ==== 
 * signature: undefined4 __stdcall FUN_100029b0(void)
 * body: 100029b0-100029e4
 */

undefined4 FUN_100029b0(void)

{
  CHAR local_400 [1024];
  
  GetSystemDirectoryA(local_400,0x400);
  FUN_10002920(local_400,&PTR_s_d3d40f_dll_100080d8,8);
  return 0;
}



/* ==== FUN_100029f0 @ 100029f0 ==== 
 * signature: undefined4 __stdcall FUN_100029f0(void)
 * body: 100029f0-10002a7a
 */

undefined4 FUN_100029f0(void)

{
  undefined *puVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  
  ppuVar3 = &PTR_s_dxver_100080f8;
  while( true ) {
    DirectXSetupCallback(0,0,0,0,0);
    puVar4 = &DAT_100084ac;
    puVar1 = FUN_100012c0();
    wsprintfA(DAT_1000a264,s__s_s_s_100084a0,*ppuVar3,puVar1,puVar4);
    iVar2 = FUN_10003592();
    if (iVar2 == 0) {
      wsprintfA(DAT_1000a264,&DAT_100084b4,*ppuVar3,&DAT_100084ac);
      iVar2 = FUN_10003592();
    }
    if (iVar2 == 0) break;
    ppuVar3 = ppuVar3 + 1;
    if ((undefined **)((int)&PTR_s_dplaydx2_10008110 + 3) < ppuVar3) {
      return 1;
    }
  }
  return 0xfffffff9;
}



/* ==== FUN_10002a80 @ 10002a80 ==== 
 * signature: undefined4 __stdcall FUN_10002a80(void)
 * body: 10002a80-10002bb3
 */

undefined4 FUN_10002a80(void)

{
  int iVar1;
  short local_808 [2];
  undefined1 local_804 [4];
  CHAR local_800 [1024];
  CHAR local_400 [1024];
  
  GetSystemDirectoryA(local_400,0x400);
  wsprintfA(local_800,s__s__s_100084bc,local_400,s_dplay_dll_100084e0);
  iVar1 = DirectXSetupGetFileVersion(local_800,local_808,local_804);
  if (((iVar1 == 1) && (local_808[1] == 4)) && (local_808[0] == 4)) {
    DeleteFileA(local_800);
  }
  wsprintfA(local_800,s__s__s_100084bc,local_400,s_dpwsock_dll_100084d4);
  iVar1 = DirectXSetupGetFileVersion(local_800,local_808,local_804);
  if (((iVar1 == 1) && (local_808[1] == 4)) && (local_808[0] == 4)) {
    DeleteFileA(local_800);
  }
  wsprintfA(local_800,s__s__s_100084bc,local_400,s_dpserial_dll_100084c4);
  iVar1 = DirectXSetupGetFileVersion(local_800,local_808,local_804);
  if (((iVar1 == 1) && (local_808[1] == 4)) && (local_808[0] == 4)) {
    DeleteFileA(local_800);
  }
  return 0;
}



/* ==== iDirectXSetup @ 10002bc0 ==== 
 * signature: uint __stdcall iDirectXSetup(LPCSTR param_1, uint param_2)
 * body: 10002bc0-10002dfb
 */

uint iDirectXSetup(LPCSTR param_1,uint param_2)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
                    /* 0x2bc0  3  iDirectXSetup */
  DirectXSetupCallback(0,0,0,0,0);
  GetWindowsDirectoryA(&DAT_10009f50,0x104);
  FUN_100017e0(&DAT_10009f50);
  FUN_100017a0(&DAT_10009f50);
  lstrcpyA(&DAT_100095c0,&DAT_10009f50);
  lstrcatA(&DAT_100095c0,s_wininit_ini_10008504);
  DVar1 = GetFileAttributesA(&DAT_100095c0);
  if (DVar1 != 0xffffffff) {
    GetTempFileNameA(&DAT_10009f50,s_WININIT_100084fc,0,&DAT_10009e48);
    FUN_10001e80(&DAT_100095c0,&DAT_10009e48,0);
  }
  uVar4 = 0;
  if (((param_2 & 0x10018) != 0) && ((param_2 & 0x20000000) == 0)) {
    uVar2 = FUN_10001530(param_1,param_2);
    if ((int)uVar2 < 0) goto LAB_10002dbf;
    DirectXSetupCallback(0,0,0,0,0);
  }
  if (((param_2 & 0x10000) != 0) && ((param_2 & 0x20000) == 0)) {
    iVar3 = FUN_10003060();
    if (iVar3 != 0) {
      DirectXLoadString(0x139d,&DAT_10009ae8,600);
      DirectXSetupCallback(0xe,0,&DAT_10009ae8,0,0);
      uVar4 = FUN_100025f0(param_2);
      uVar2 = uVar4;
      if ((int)uVar4 < 0) goto LAB_10002dbf;
      DirectXSetupCallback(0,0,0,0,0);
      if (uVar4 != 0) {
        FUN_10002460();
        uVar2 = FUN_100029b0();
        if ((int)uVar2 < 0) goto LAB_10002dbf;
        DirectXSetupCallback(0,0,0,0,0);
        uVar2 = FUN_100029f0();
        if ((int)uVar2 < 0) goto LAB_10002dbf;
        DirectXSetupCallback(0,0,0,0,0);
        uVar2 = FUN_10002a80();
        if ((int)uVar2 < 0) goto LAB_10002dbf;
        DirectXSetupCallback(0,0,0,0,0);
      }
    }
  }
  if ((param_2 & 8) != 0) {
    uVar2 = iDirectXDeviceDriverSetup(s_Display_100084f4,&DAT_100096c8,param_2);
    if ((int)uVar2 < 0) goto LAB_10002dbf;
    uVar4 = uVar4 | uVar2;
  }
  DirectXSetupCallback(0,0,0,0,0);
  if ((param_2 & 0x10) != 0) {
    uVar2 = iDirectXDeviceDriverSetup(s_MEDIA_100084ec,&DAT_100096c8,param_2);
    if ((int)uVar2 < 0) {
LAB_10002dbf:
      if (DVar1 != 0xffffffff) {
        FUN_10001e80(&DAT_10009e48,&DAT_100095c0,0);
        DeleteFileA(&DAT_10009e48);
        return uVar2;
      }
      DeleteFileA(&DAT_100095c0);
      return uVar2;
    }
    uVar4 = uVar4 | uVar2;
  }
  return (uint)(uVar4 != 0);
}



/* ==== FUN_10002e00 @ 10002e00 ==== 
 * signature: undefined4 __cdecl FUN_10002e00(LPCSTR param_1)
 * body: 10002e00-10002f60
 */

undefined4 __cdecl FUN_10002e00(LPCSTR param_1)

{
  ushort uVar1;
  int iVar2;
  LCID LVar3;
  LCID LVar4;
  UINT UVar5;
  LPCSTR lpString2;
  CHAR local_460 [260];
  char local_35c [260];
  undefined1 local_258 [600];
  
  lstrcpyA(local_460,param_1);
  lstrcatA(local_460,&DAT_1000824c);
  lstrcatA(local_460,s_drivers_ddb_10008530);
  lpString2 = &DAT_10008160;
  iVar2 = DirectXSetupIsJapanNec();
  if (iVar2 == 0) {
    lpString2 = &DAT_1000852c;
  }
  GetPrivateProfileStringA
            (s_version_1000853c,s_platform_1000851c,&DAT_10008528,local_35c,0x104,local_460);
  if (local_35c[0] == '\0') {
    return 0;
  }
  iVar2 = lstrcmpiA(local_35c,lpString2);
  if (iVar2 != 0) {
    DirectXLoadString(0x138d,local_258,600);
    DirectXSetupCallback(6,0x10,local_258,0,0);
    return 0xffffffff;
  }
  LVar3 = GetUserDefaultLCID();
  LVar4 = GetSystemDefaultLCID();
  UVar5 = GetPrivateProfileIntA(s_version_1000853c,s_language_10008510,0,local_460);
  uVar1 = (ushort)UVar5 & 0x3ff;
  if ((((ushort)LVar3 & 0x3ff) != uVar1) && (uVar1 != ((ushort)LVar4 & 0x3ff))) {
    DirectXLoadString(0x138c,local_258,600);
    DirectXSetupCallback(5,0x10,local_258,0,0);
    return 0xffffffff;
  }
  return 1;
}



/* ==== FUN_10002f70 @ 10002f70 ==== 
 * signature: undefined __cdecl FUN_10002f70(char * param_1, uint * param_2)
 * body: 10002f70-1000305e
 */

void __cdecl FUN_10002f70(char *param_1,uint *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int local_10c;
  int local_108;
  char local_104 [260];
  
  uVar5 = 0;
  uVar6 = 0;
  uVar3 = 0xffffffff;
  local_10c = 0;
  local_108 = 0;
  do {
    pcVar2 = param_1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar2 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar2;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar2 = pcVar2 + -uVar3;
  pcVar7 = local_104;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar7 = pcVar7 + 1;
  }
  pcVar2 = _strtok(local_104,". ");
  if (pcVar2 != (char *)0x0) {
    local_10c = _atoi(pcVar2);
    pcVar2 = _strtok((char *)0x0,". ");
    if (pcVar2 != (char *)0x0) {
      uVar6 = _atoi(pcVar2);
      pcVar2 = _strtok((char *)0x0,". ");
      if (pcVar2 != (char *)0x0) {
        local_108 = _atoi(pcVar2);
        pcVar2 = _strtok((char *)0x0,". ");
        if (pcVar2 != (char *)0x0) {
          uVar5 = _atoi(pcVar2);
        }
      }
    }
  }
  *param_2 = local_10c << 0x10 | uVar6 & 0xffff;
  param_2[1] = local_108 << 0x10 | uVar5 & 0xffff;
  return;
}



/* ==== FUN_10003060 @ 10003060 ==== 
 * signature: undefined4 __stdcall FUN_10003060(void)
 * body: 10003060-10003121
 */

undefined4 FUN_10003060(void)

{
  char cVar1;
  LSTATUS LVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  HKEY local_11c;
  DWORD local_118;
  uint local_114 [2];
  uint local_10c [2];
  BYTE local_104 [260];
  
  local_11c = (HKEY)0x0;
  uVar3 = 1;
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,s_software_microsoft_directx_1000855c,0,0xf003f,&local_11c)
  ;
  if (LVar2 == 0) {
    local_118 = 0x104;
    LVar2 = RegQueryValueExA(local_11c,s_Version_10008554,(LPDWORD)0x0,(LPDWORD)0x0,local_104,
                             &local_118);
    if (LVar2 == 0) {
      FUN_10002f70((char *)local_104,local_10c);
      FUN_10002f70(s_4_05_00_0155_10008544,local_114);
      cVar1 = FUN_10001e40(local_10c,local_114);
      if ((CONCAT31(extraout_var,cVar1) == 2) || (uVar3 = 0, CONCAT31(extraout_var,cVar1) == 1)) {
        uVar3 = 1;
      }
    }
  }
  if (local_11c != (HKEY)0x0) {
    RegCloseKey(local_11c);
  }
  return uVar3;
}



/* ==== FUN_10003130 @ 10003130 ==== 
 * signature: undefined4 __cdecl FUN_10003130(LPCSTR param_1, uint * param_2)
 * body: 10003130-1000318c
 */

undefined4 __cdecl FUN_10003130(LPCSTR param_1,uint *param_2)

{
  CHAR local_50 [80];
  
  WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,param_1);
  GetPrivateProfileStringA
            (s_Version_10008554,s_verinfo_10008578,&DAT_10008528,local_50,0x50,param_1);
  WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,param_1);
  FUN_10002f70(local_50,param_2);
  return 1;
}



/* ==== FUN_10003190 @ 10003190 ==== 
 * signature: undefined4 __cdecl FUN_10003190(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 10003190-10003258
 */

undefined4 __cdecl FUN_10003190(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  char cVar1;
  undefined3 extraout_var;
  uint local_218 [2];
  uint local_210 [2];
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  lstrcpyA(local_208,param_2);
  lstrcatA(local_208,&DAT_1000824c);
  lstrcatA(local_208,param_3);
  FUN_10003130(local_208,local_218);
  lstrcpyA(local_104,param_1);
  lstrcatA(local_104,param_3);
  FUN_10003130(local_104,local_210);
  cVar1 = FUN_10001e40(local_210,local_218);
  if (CONCAT31(extraout_var,cVar1) == 2) {
    FUN_10001e80(local_208,local_104,0);
    return 1;
  }
  return 1;
}



/* ==== iDirectXDeviceDriverSetup @ 10003260 ==== 
 * signature: int __stdcall iDirectXDeviceDriverSetup(LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 10003260-1000348c
 */

int iDirectXDeviceDriverSetup(LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  DWORD DVar1;
  int iVar2;
  char *pcVar3;
  int local_460 [65];
  CHAR local_35c [260];
  undefined1 local_258 [600];
  
                    /* 0x3260  2  iDirectXDeviceDriverSetup */
  GetWindowsDirectoryA(local_35c,0x104);
  FUN_100017e0(local_35c);
  lstrcatA(local_35c,s__INF__100085d4);
  if ((param_3 & 0x20000000) == 0) {
    iVar2 = FUN_10003060();
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_10002e00(param_2);
    if (iVar2 < 1) {
      return iVar2;
    }
    DirectXLoadString(0x139e,local_258,600);
    DirectXSetupCallback(0xf,0,local_258,0,0);
    iVar2 = lstrcmpiA(param_1,s_Display_100084f4);
    if ((iVar2 == 0) &&
       (DVar1 = GetPrivateProfileStringA
                          (s_system_100085b4,s_DisplChar_100085bc,&DAT_10008528,(LPSTR)local_460,
                           0x104,s_msbatch_inf_100085c8), DVar1 != 0)) {
      WritePrivateProfileStringA
                (s_system_100085b4,s_DisplChar_100085bc,(LPCSTR)0x0,s_msbatch_inf_100085c8);
    }
  }
  else {
    DirectXLoadString(0x139f,local_258,600);
    DirectXSetupCallback(0x10,0,local_258,0,0);
  }
  iVar2 = lstrcmpiA(param_1,s_MEDIA_100084ec);
  if (iVar2 == 0) {
    lstrcpyA((LPSTR)local_460,local_35c);
    lstrcatA((LPSTR)local_460,s_drvidx_bin_100085a8);
    DeleteFileA((LPCSTR)local_460);
    lstrcpyA((LPSTR)local_460,local_35c);
    lstrcatA((LPSTR)local_460,s_drvdata_bin_1000859c);
    DeleteFileA((LPCSTR)local_460);
    FUN_10002820();
  }
  local_460[0] = FUN_10003565(param_1,param_2,param_3);
  iVar2 = lstrcmpiA(param_1,s_MEDIA_100084ec);
  if (iVar2 == 0) {
    FUN_100028d0();
  }
  if (((param_3 & 0x20000000) == 0) && ((param_3 & 0x20000) == 0)) {
    iVar2 = lstrcmpiA(param_1,s_Display_100084f4);
    if (iVar2 == 0) {
      pcVar3 = s_msddraw_inf_10008590;
    }
    else {
      iVar2 = lstrcmpiA(param_1,s_MEDIA_100084ec);
      if (iVar2 != 0) {
        return local_460[0];
      }
      pcVar3 = s_msdsound_inf_10008580;
    }
    FUN_10003190(local_35c,param_2,pcVar3);
  }
  return local_460[0];
}



/* ==== FUN_10003490 @ 10003490 ==== 
 * signature: undefined __stdcall FUN_10003490(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 10003490-100034b0
 */

void FUN_10003490(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  DirectXSetupCallback(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_100034c0 @ 100034c0 ==== 
 * signature: undefined __stdcall FUN_100034c0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100034c0-100034d6
 */

void FUN_100034c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DirectXLoadString(param_1,param_2,param_3);
  return;
}



/* ==== DllMain @ 100034e0 ==== 
 * signature: undefined4 __stdcall DllMain(HMODULE param_1, int param_2)
 * body: 100034e0-10003537
 */

undefined4 DllMain(HMODULE param_1,int param_2)

{
  int iVar1;
  
                    /* 0x34e0  1  DllMain */
  iVar1 = FUN_10003538();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_10003600();
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 == 1) {
    DisableThreadLibraryCalls(param_1);
  }
  return 1;
}



/* ==== FUN_10003538 @ 10003538 ==== 
 * signature: undefined __stdcall FUN_10003538(void)
 * body: 10003538-10003548
 */

void FUN_10003538(void)

{
  ThunkConnect32(&thk3216_ThunkData32);
  return;
}



/* ==== FUN_10003565 @ 10003565 ==== 
 * signature: undefined __stdcall FUN_10003565(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003565-10003591
 */

void FUN_10003565(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_8();
  uVar1 = SMapLS_IP_EBP_12(uVar1);
  (*(code *)&SUB_10008620)(param_3,uVar1);
  SUnMapLS_IP_EBP_8();
  SUnMapLS_IP_EBP_12();
  return;
}



/* ==== FUN_10003592 @ 10003592 ==== 
 * signature: undefined __stdcall FUN_10003592(void)
 * body: 10003592-100035b0
 */

void FUN_10003592(void)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_8();
  (*(code *)&SUB_10008620)(uVar1);
  SUnMapLS_IP_EBP_8();
  return;
}



/* ==== FUN_100035b1 @ 100035b1 ==== 
 * signature: undefined __stdcall FUN_100035b1(void)
 * body: 100035b1-100035da
 */

void FUN_100035b1(void)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_8();
  uVar1 = SMapLS_IP_EBP_12(uVar1);
  (*(code *)&SUB_10008620)(uVar1);
  SUnMapLS_IP_EBP_8();
  SUnMapLS_IP_EBP_12();
  return;
}



/* ==== FUN_10003600 @ 10003600 ==== 
 * signature: undefined __stdcall FUN_10003600(void)
 * body: 10003600-10003610
 */

void FUN_10003600(void)

{
  ThunkConnect32(&thk1632_ThunkData32);
  return;
}



/* ==== FUN_10003611 @ 10003611 ==== 
 * signature: undefined __stdcall FUN_10003611(void)
 * body: 10003611-10003613
 */

void FUN_10003611(void)

{
  return;
}



/* ==== FUN_10003614 @ 10003614 ==== 
 * signature: undefined __stdcall FUN_10003614(void)
 * body: 10003614-10003618
 */

void FUN_10003614(void)

{
  return;
}



/* ==== FUN_10003619 @ 10003619 ==== 
 * signature: undefined __stdcall FUN_10003619(void)
 * body: 10003619-1000361b
 */

void FUN_10003619(void)

{
  return;
}



/* ==== FUN_1000361c @ 1000361c ==== 
 * signature: undefined __stdcall FUN_1000361c(void)
 * body: 1000361c-10003620
 */

void FUN_1000361c(void)

{
  return;
}



/* ==== FUN_10003621 @ 10003621 ==== 
 * signature: undefined __stdcall FUN_10003621(void)
 * body: 10003621-10003623
 */

void FUN_10003621(void)

{
  return;
}



/* ==== FUN_10003624 @ 10003624 ==== 
 * signature: undefined __stdcall FUN_10003624(void)
 * body: 10003624-10003628
 */

void FUN_10003624(void)

{
  return;
}



/* ==== FUN_10003629 @ 10003629 ==== 
 * signature: undefined __stdcall FUN_10003629(void)
 * body: 10003629-1000362b
 */

void FUN_10003629(void)

{
  return;
}



/* ==== FUN_1000362c @ 1000362c ==== 
 * signature: undefined __stdcall FUN_1000362c(void)
 * body: 1000362c-10003630
 */

void FUN_1000362c(void)

{
  return;
}



/* ==== FUN_10003631 @ 10003631 ==== 
 * signature: undefined __stdcall FUN_10003631(void)
 * body: 10003631-1000365f
 */

void FUN_10003631(void)

{
  LPCSTR pCVar1;
  int unaff_EBX;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  local_4 = uStack_8;
  pCVar1 = (LPCSTR)MapSLFix();
  K32Thk1632Prolog();
  FUN_10004600(pCVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_10003614();
  return;
}



/* ==== FUN_10003660 @ 10003660 ==== 
 * signature: undefined __stdcall FUN_10003660(void)
 * body: 10003660-100036a6
 */

void FUN_10003660(void)

{
  int iVar1;
  LPCSTR pCVar2;
  int unaff_EBX;
  LPCSTR pCVar3;
  undefined4 uStack_10;
  int iStack_c;
  LPCSTR local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  iStack_c = (int)*(short *)(unaff_EBX + 0x16);
  uStack_10 = *(undefined4 *)(unaff_EBX + 0x18);
  local_8 = (LPCSTR)uStack_10;
  iVar1 = MapSLFix();
  pCVar3 = *(LPCSTR *)(unaff_EBX + 0x1c);
  local_8 = pCVar3;
  pCVar2 = (LPCSTR)MapSLFix();
  K32Thk1632Prolog();
  FUN_10001e80(pCVar2,pCVar3,iVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(2,&uStack_10);
  FUN_1000361c();
  return;
}



/* ==== FUN_100036a7 @ 100036a7 ==== 
 * signature: undefined __stdcall FUN_100036a7(void)
 * body: 100036a7-100036df
 */

void FUN_100036a7(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  uVar3 = *(undefined4 *)(unaff_EBX + 0x1a);
  local_4 = uVar3;
  uVar1 = MapSLFix();
  uVar2 = *(undefined4 *)(unaff_EBX + 0x1e);
  K32Thk1632Prolog();
  FUN_100034c0(uVar2,uVar1,uVar3);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_10003624();
  return;
}



/* ==== FUN_100036e0 @ 100036e0 ==== 
 * signature: undefined __stdcall FUN_100036e0(void)
 * body: 100036e0-10003735
 */

void FUN_100036e0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_EBX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_8 = 0;
  uStack_10 = *(undefined4 *)(unaff_EBX + 0x16);
  uStack_14 = 0x100036f1;
  local_c = uStack_10;
  uStack_14 = MapSLFix();
  uStack_18 = *(undefined4 *)(unaff_EBX + 0x1a);
  local_c = uStack_18;
  uVar1 = MapSLFix();
  uVar5 = *(undefined4 *)(unaff_EBX + 0x1e);
  local_c = uVar5;
  uVar2 = MapSLFix();
  uVar4 = *(undefined4 *)(unaff_EBX + 0x22);
  uVar3 = *(undefined4 *)(unaff_EBX + 0x26);
  K32Thk1632Prolog();
  FUN_10003490(uVar3,uVar4,uVar2,uVar5,uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(3,&uStack_18);
  FUN_1000362c();
  return;
}



/* ==== FUN_10003740 @ 10003740 ==== 
 * signature: undefined __cdecl FUN_10003740(undefined4 * param_1)
 * body: 10003740-10003767
 */

void __cdecl FUN_10003740(undefined4 *param_1)

{
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  *param_1 = 0x67452301;
  return;
}



/* ==== FUN_10003770 @ 10003770 ==== 
 * signature: undefined __cdecl FUN_10003770(int * param_1, int param_2, uint param_3)
 * body: 10003770-10003818
 */

void __cdecl FUN_10003770(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1[4];
  uVar3 = param_3 * 8;
  uVar1 = uVar2 + uVar3;
  param_1[4] = uVar1;
  uVar2 = (uVar2 & 0x1f8) >> 3;
  if (uVar1 <= uVar3 && uVar3 - uVar1 != 0) {
    param_1[5] = param_1[5] + 1;
  }
  uVar3 = -uVar2 + 0x40;
  param_1[5] = param_1[5] + (param_3 >> 0x1d);
  if (param_3 < uVar3) {
    uVar1 = 0;
  }
  else {
    FUN_100042a0((int)param_1 + uVar2 + 0x18,param_2,uVar3);
    FUN_100038a0(param_1,(int)(param_1 + 6));
    uVar2 = -uVar2;
    while (uVar1 = uVar3, uVar2 + 0x7f < param_3) {
      FUN_100038a0(param_1,param_2 + uVar1);
      uVar3 = uVar1 + 0x40;
      uVar2 = uVar1;
    }
    uVar2 = 0;
  }
  FUN_100042a0((int)param_1 + uVar2 + 0x18,param_2 + uVar1,param_3 - uVar1);
  return;
}



/* ==== FUN_10003820 @ 10003820 ==== 
 * signature: undefined __cdecl FUN_10003820(int param_1, int * param_2)
 * body: 10003820-1000389a
 */

void __cdecl FUN_10003820(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_8 [8];
  
  FUN_10004200((int)local_8,param_2 + 4,8);
  uVar1 = (param_2[4] & 0x1f8U) >> 3;
  if (uVar1 < 0x38) {
    iVar2 = 0x38;
  }
  else {
    iVar2 = 0x78;
  }
  FUN_10003770(param_2,0x10008688,iVar2 - uVar1);
  FUN_10003770(param_2,(int)local_8,8);
  FUN_10004200(param_1,param_2,0x10);
  FUN_100042d0(param_2,0,0x58);
  return;
}



/* ==== FUN_100038a0 @ 100038a0 ==== 
 * signature: undefined __cdecl FUN_100038a0(int * param_1, int param_2)
 * body: 100038a0-100041f3
 */

void __cdecl FUN_100038a0(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  uVar5 = param_1[1];
  uVar3 = param_1[2];
  iVar1 = *param_1;
  uVar7 = param_1[3];
  FUN_10004250(&local_44,param_2,0x40);
  uVar4 = iVar1 + (~uVar5 & uVar7 | uVar3 & uVar5) + local_44 + -0x28955b88;
  uVar4 = uVar5 + (uVar4 * 0x80 | uVar4 >> 0x19);
  uVar7 = uVar7 + (~uVar4 & uVar3 | uVar5 & uVar4) + local_40 + -0x173848aa;
  uVar7 = uVar4 + (uVar7 * 0x1000 | uVar7 >> 0x14);
  uVar3 = uVar3 + (~uVar7 & uVar5 | uVar7 & uVar4) + local_3c + 0x242070db;
  uVar3 = uVar7 + (uVar3 >> 0xf | uVar3 * 0x20000);
  uVar5 = uVar5 + (~uVar3 & uVar4 | uVar7 & uVar3) + local_38 + -0x3e423112;
  uVar5 = uVar3 + (uVar5 >> 10 | uVar5 * 0x400000);
  uVar4 = uVar4 + (~uVar5 & uVar7 | uVar3 & uVar5) + local_34 + -0xa83f051;
  uVar4 = uVar5 + (uVar4 * 0x80 | uVar4 >> 0x19);
  uVar7 = uVar7 + (~uVar4 & uVar3 | uVar5 & uVar4) + local_30 + 0x4787c62a;
  uVar7 = uVar4 + (uVar7 * 0x1000 | uVar7 >> 0x14);
  uVar3 = uVar3 + (~uVar7 & uVar5 | uVar7 & uVar4) + local_2c + -0x57cfb9ed;
  uVar3 = uVar7 + (uVar3 >> 0xf | uVar3 * 0x20000);
  uVar5 = uVar5 + (~uVar3 & uVar4 | uVar7 & uVar3) + local_28 + -0x2b96aff;
  uVar5 = (uVar5 >> 10 | uVar5 * 0x400000) + uVar3;
  uVar4 = uVar4 + (~uVar5 & uVar7 | uVar3 & uVar5) + local_24 + 0x698098d8;
  uVar4 = uVar5 + (uVar4 * 0x80 | uVar4 >> 0x19);
  uVar7 = uVar7 + (~uVar4 & uVar3 | uVar5 & uVar4) + local_20 + -0x74bb0851;
  uVar7 = uVar4 + (uVar7 * 0x1000 | uVar7 >> 0x14);
  uVar3 = uVar3 + (~uVar7 & uVar5 | uVar7 & uVar4) + local_1c + -0xa44f;
  uVar3 = uVar7 + (uVar3 >> 0xf | uVar3 * 0x20000);
  uVar5 = uVar5 + (~uVar3 & uVar4 | uVar7 & uVar3) + local_18 + -0x76a32842;
  uVar5 = uVar3 + (uVar5 >> 10 | uVar5 * 0x400000);
  uVar4 = uVar4 + (~uVar5 & uVar7 | uVar3 & uVar5) + local_14 + 0x6b901122;
  uVar2 = (uVar4 * 0x80 | uVar4 >> 0x19) + uVar5;
  uVar7 = uVar7 + (~uVar2 & uVar3 | uVar5 & uVar2) + local_10 + -0x2678e6d;
  uVar4 = uVar2 + (uVar7 * 0x1000 | uVar7 >> 0x14);
  uVar3 = uVar3 + (uVar5 & ~uVar4 | uVar4 & uVar2) + local_c + -0x5986bc72;
  uVar3 = uVar4 + (uVar3 >> 0xf | uVar3 * 0x20000);
  local_4 = ~uVar3;
  uVar5 = uVar5 + (uVar4 & uVar3 | uVar2 & local_4) + local_8 + 0x49b40821;
  uVar5 = (uVar5 >> 10 | uVar5 * 0x400000) + uVar3;
  uVar2 = uVar2 + (uVar3 & ~uVar4 | uVar4 & uVar5) + local_40 + -0x9e1da9e;
  uVar7 = uVar5 + (uVar2 * 0x20 | uVar2 >> 0x1b);
  uVar4 = uVar4 + (uVar3 & uVar7 | uVar5 & local_4) + local_2c + -0x3fbf4cc0;
  uVar4 = uVar7 + (uVar4 * 0x200 | uVar4 >> 0x17);
  uVar3 = uVar3 + (~uVar5 & uVar7 | uVar4 & uVar5) + local_18 + 0x265e5a51;
  uVar3 = uVar4 + (uVar3 * 0x4000 | uVar3 >> 0x12);
  uVar5 = uVar5 + (~uVar7 & uVar4 | uVar3 & uVar7) + local_44 + -0x16493856;
  uVar5 = uVar3 + (uVar5 >> 0xc | uVar5 * 0x100000);
  uVar7 = uVar7 + (~uVar4 & uVar3 | uVar4 & uVar5) + local_30 + -0x29d0efa3;
  uVar7 = uVar5 + (uVar7 * 0x20 | uVar7 >> 0x1b);
  uVar4 = uVar4 + (~uVar3 & uVar5 | uVar3 & uVar7) + local_1c + 0x2441453;
  uVar4 = uVar7 + (uVar4 * 0x200 | uVar4 >> 0x17);
  uVar3 = uVar3 + (~uVar5 & uVar7 | uVar4 & uVar5) + local_8 + -0x275e197f;
  uVar3 = uVar4 + (uVar3 * 0x4000 | uVar3 >> 0x12);
  uVar5 = uVar5 + (~uVar7 & uVar4 | uVar3 & uVar7) + local_34 + -0x182c0438;
  uVar5 = uVar3 + (uVar5 >> 0xc | uVar5 * 0x100000);
  uVar7 = uVar7 + (~uVar4 & uVar3 | uVar4 & uVar5) + local_20 + 0x21e1cde6;
  uVar7 = uVar5 + (uVar7 * 0x20 | uVar7 >> 0x1b);
  uVar4 = uVar4 + (~uVar3 & uVar5 | uVar3 & uVar7) + local_c + -0x3cc8f82a;
  uVar2 = (uVar4 * 0x200 | uVar4 >> 0x17) + uVar7;
  uVar3 = uVar3 + (~uVar5 & uVar7 | uVar2 & uVar5) + local_38 + -0xb2af279;
  uVar4 = uVar2 + (uVar3 * 0x4000 | uVar3 >> 0x12);
  uVar5 = uVar5 + (~uVar7 & uVar2 | uVar4 & uVar7) + local_24 + 0x455a14ed;
  uVar3 = uVar4 + (uVar5 >> 0xc | uVar5 * 0x100000);
  uVar7 = uVar7 + (~uVar2 & uVar4 | uVar2 & uVar3) + local_10 + -0x561c16fb;
  uVar5 = (uVar7 * 0x20 | uVar7 >> 0x1b) + uVar3;
  uVar2 = uVar2 + (~uVar4 & uVar3 | uVar4 & uVar5) + local_3c + -0x3105c08;
  uVar2 = (uVar2 * 0x200 | uVar2 >> 0x17) + uVar5;
  uVar4 = uVar4 + (~uVar3 & uVar5 | uVar2 & uVar3) + local_28 + 0x676f02d9;
  uVar4 = uVar2 + (uVar4 * 0x4000 | uVar4 >> 0x12);
  uVar3 = uVar3 + (~uVar5 & uVar2 | uVar4 & uVar5) + local_14 + -0x72d5b376;
  uVar7 = (uVar3 >> 0xc | uVar3 * 0x100000) + uVar4;
  uVar5 = uVar5 + (uVar2 ^ uVar4 ^ uVar7) + local_30 + -0x5c6be;
  uVar5 = (uVar5 >> 0x1c | uVar5 * 0x10) + uVar7;
  uVar2 = uVar2 + (uVar4 ^ uVar7 ^ uVar5) + local_24 + -0x788e097f;
  uVar3 = (uVar2 * 0x800 | uVar2 >> 0x15) + uVar5;
  uVar4 = uVar4 + (uVar3 ^ uVar7 ^ uVar5) + local_18 + 0x6d9d6122;
  uVar2 = (uVar4 * 0x10000 | uVar4 >> 0x10) + uVar3;
  uVar7 = uVar7 + (uVar5 ^ uVar3 ^ uVar2) + local_c + -0x21ac7f4;
  uVar6 = (uVar7 * 0x800000 | uVar7 >> 9) + uVar2;
  uVar5 = uVar5 + (uVar6 ^ uVar3 ^ uVar2) + local_40 + -0x5b4115bc;
  uVar4 = uVar6 + (uVar5 >> 0x1c | uVar5 * 0x10);
  uVar3 = uVar3 + (uVar2 ^ uVar6 ^ uVar4) + local_34 + 0x4bdecfa9;
  uVar5 = (uVar3 * 0x800 | uVar3 >> 0x15) + uVar4;
  uVar2 = uVar2 + (uVar5 ^ uVar6 ^ uVar4) + local_28 + -0x944b4a0;
  uVar7 = uVar5 + (uVar2 * 0x10000 | uVar2 >> 0x10);
  uVar6 = uVar6 + (uVar4 ^ uVar5 ^ uVar7) + local_1c + -0x41404390;
  uVar3 = uVar7 + (uVar6 * 0x800000 | uVar6 >> 9);
  uVar4 = uVar4 + (uVar3 ^ uVar5 ^ uVar7) + local_10 + 0x289b7ec6;
  uVar2 = (uVar4 >> 0x1c | uVar4 * 0x10) + uVar3;
  uVar5 = uVar5 + (uVar7 ^ uVar3 ^ uVar2) + local_44 + -0x155ed806;
  uVar6 = (uVar5 * 0x800 | uVar5 >> 0x15) + uVar2;
  uVar7 = uVar7 + (uVar6 ^ uVar3 ^ uVar2) + local_38 + -0x2b10cf7b;
  uVar4 = uVar6 + (uVar7 * 0x10000 | uVar7 >> 0x10);
  uVar3 = uVar3 + (uVar2 ^ uVar6 ^ uVar4) + local_2c + 0x4881d05;
  uVar7 = uVar4 + (uVar3 * 0x800000 | uVar3 >> 9);
  uVar2 = uVar2 + (uVar7 ^ uVar6 ^ uVar4) + local_20 + -0x262b2fc7;
  uVar5 = (uVar2 >> 0x1c | uVar2 * 0x10) + uVar7;
  uVar6 = uVar6 + (uVar4 ^ uVar7 ^ uVar5) + local_14 + -0x1924661b;
  uVar3 = uVar5 + (uVar6 * 0x800 | uVar6 >> 0x15);
  uVar4 = uVar4 + (uVar3 ^ uVar7 ^ uVar5) + local_8 + 0x1fa27cf8;
  uVar4 = uVar3 + (uVar4 * 0x10000 | uVar4 >> 0x10);
  uVar7 = uVar7 + (uVar3 ^ uVar4 ^ uVar5) + local_3c + -0x3b53a99b;
  uVar2 = (uVar7 * 0x800000 | uVar7 >> 9) + uVar4;
  uVar5 = uVar5 + ((~uVar3 | uVar2) ^ uVar4) + local_44 + -0xbd6ddbc;
  uVar5 = (uVar5 * 0x40 | uVar5 >> 0x1a) + uVar2;
  uVar3 = uVar3 + ((~uVar4 | uVar5) ^ uVar2) + local_28 + 0x432aff97;
  uVar7 = uVar5 + (uVar3 * 0x400 | uVar3 >> 0x16);
  uVar4 = uVar4 + ((~uVar2 | uVar7) ^ uVar5) + local_c + -0x546bdc59;
  uVar4 = uVar7 + (uVar4 * 0x8000 | uVar4 >> 0x11);
  uVar2 = uVar2 + ((~uVar5 | uVar4) ^ uVar7) + local_30 + -0x36c5fc7;
  uVar3 = uVar4 + (uVar2 >> 0xb | uVar2 * 0x200000);
  uVar5 = uVar5 + ((~uVar7 | uVar3) ^ uVar4) + local_14 + 0x655b59c3;
  uVar5 = (uVar5 * 0x40 | uVar5 >> 0x1a) + uVar3;
  uVar7 = uVar7 + ((~uVar4 | uVar5) ^ uVar3) + local_38 + -0x70f3336e;
  uVar2 = (uVar7 * 0x400 | uVar7 >> 0x16) + uVar5;
  uVar4 = uVar4 + ((~uVar3 | uVar2) ^ uVar5) + local_1c + -0x100b83;
  uVar4 = uVar2 + (uVar4 * 0x8000 | uVar4 >> 0x11);
  uVar3 = uVar3 + ((~uVar5 | uVar4) ^ uVar2) + local_40 + -0x7a7ba22f;
  uVar6 = (uVar3 >> 0xb | uVar3 * 0x200000) + uVar4;
  uVar5 = uVar5 + ((~uVar2 | uVar6) ^ uVar4) + local_24 + 0x6fa87e4f;
  uVar7 = uVar6 + (uVar5 * 0x40 | uVar5 >> 0x1a);
  uVar2 = uVar2 + ((~uVar4 | uVar7) ^ uVar6) + local_8 + -0x1d31920;
  uVar3 = uVar7 + (uVar2 * 0x400 | uVar2 >> 0x16);
  uVar4 = uVar4 + ((~uVar6 | uVar3) ^ uVar7) + local_2c + -0x5cfebcec;
  uVar4 = uVar3 + (uVar4 * 0x8000 | uVar4 >> 0x11);
  uVar6 = uVar6 + ((~uVar7 | uVar4) ^ uVar3) + local_10 + 0x4e0811a1;
  uVar5 = uVar4 + (uVar6 >> 0xb | uVar6 * 0x200000);
  uVar7 = uVar7 + ((~uVar3 | uVar5) ^ uVar4) + local_34 + -0x8ac817e;
  uVar2 = (uVar7 * 0x40 | uVar7 >> 0x1a) + uVar5;
  uVar3 = uVar3 + ((~uVar4 | uVar2) ^ uVar5) + local_18 + -0x42c50dcb;
  uVar7 = uVar2 + (uVar3 * 0x400 | uVar3 >> 0x16);
  uVar4 = uVar4 + ((~uVar5 | uVar7) ^ uVar2) + local_3c + 0x2ad7d2bb;
  uVar4 = uVar7 + (uVar4 * 0x8000 | uVar4 >> 0x11);
  uVar5 = uVar5 + ((~uVar2 | uVar4) ^ uVar7) + local_20 + -0x14792c6f;
  *param_1 = *param_1 + uVar2;
  param_1[1] = param_1[1] + (uVar5 >> 0xb | uVar5 * 0x200000) + uVar4;
  param_1[2] = param_1[2] + uVar4;
  param_1[3] = param_1[3] + uVar7;
  FUN_100042d0(&local_44,0,0x40);
  return;
}



/* ==== FUN_10004200 @ 10004200 ==== 
 * signature: undefined __cdecl FUN_10004200(int param_1, undefined4 * param_2, uint param_3)
 * body: 10004200-10004240
 */

void __cdecl FUN_10004200(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_3 != 0) {
    do {
      *(undefined1 *)(param_1 + uVar1) = *(undefined1 *)param_2;
      uVar1 = uVar1 + 4;
      *(char *)(param_1 + -3 + uVar1) = (char)((uint)*param_2 >> 8);
      *(char *)(param_1 + -2 + uVar1) = (char)((uint)*param_2 >> 0x10);
      *(char *)(param_1 + -1 + uVar1) = (char)((uint)*param_2 >> 0x18);
      param_2 = param_2 + 1;
    } while (uVar1 < param_3);
  }
  return;
}



/* ==== FUN_10004250 @ 10004250 ==== 
 * signature: undefined __cdecl FUN_10004250(uint * param_1, int param_2, uint param_3)
 * body: 10004250-1000429c
 */

void __cdecl FUN_10004250(uint *param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      pbVar1 = (byte *)(param_2 + 3 + uVar3);
      pbVar2 = (byte *)(param_2 + 1 + uVar3);
      uVar3 = uVar3 + 4;
      *param_1 = ((uint)*pbVar1 << 0x10 | (uint)*pbVar2) << 8 |
                 (uint)*(byte *)(param_2 + -2 + uVar3) << 0x10 |
                 (uint)*(byte *)(param_2 + -4 + uVar3);
      param_1 = param_1 + 1;
    } while (uVar3 < param_3);
  }
  return;
}



/* ==== FUN_100042a0 @ 100042a0 ==== 
 * signature: undefined __cdecl FUN_100042a0(int param_1, int param_2, uint param_3)
 * body: 100042a0-100042c3
 */

void __cdecl FUN_100042a0(int param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      puVar1 = (undefined1 *)(param_2 + uVar2);
      uVar2 = uVar2 + 1;
      *(undefined1 *)(param_1 + -1 + uVar2) = *puVar1;
    } while (uVar2 < param_3);
  }
  return;
}



/* ==== FUN_100042d0 @ 100042d0 ==== 
 * signature: undefined __cdecl FUN_100042d0(undefined4 * param_1, undefined1 param_2, uint param_3)
 * body: 100042d0-100042ff
 */

void __cdecl FUN_100042d0(undefined4 *param_1,undefined1 param_2,uint param_3)

{
  uint uVar1;
  
  if (param_3 != 0) {
    for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      param_1 = param_1 + 1;
    }
    for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)param_1 = param_2;
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
  }
  return;
}



/* ==== FUN_10004300 @ 10004300 ==== 
 * signature: bool __stdcall FUN_10004300(LPCSTR param_1, int * param_2)
 * body: 10004300-1000438d
 */

bool FUN_10004300(LPCSTR param_1,int *param_2)

{
  HANDLE hFile;
  DWORD DVar1;
  HANDLE hFileMappingObject;
  LPVOID pvVar2;
  
  *param_2 = 0;
  hFile = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000000,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    return false;
  }
  DVar1 = GetFileSize(hFile,(LPDWORD)0x0);
  param_2[1] = DVar1;
  if (DVar1 != 0xffffffff) {
    hFileMappingObject = CreateFileMappingA(hFile,(LPSECURITY_ATTRIBUTES)0x0,2,0,0,(LPCSTR)0x0);
    if (hFileMappingObject != (HANDLE)0x0) {
      pvVar2 = MapViewOfFile(hFileMappingObject,4,0,0,0);
      *param_2 = (int)pvVar2;
      CloseHandle(hFileMappingObject);
    }
  }
  CloseHandle(hFile);
  return (bool)('\x01' - (*param_2 == 0));
}



/* ==== FUN_10004390 @ 10004390 ==== 
 * signature: undefined __stdcall FUN_10004390(undefined4 * param_1)
 * body: 10004390-100043a8
 */

void FUN_10004390(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    UnmapViewOfFile((LPCVOID)*param_1);
  }
  return;
}



/* ==== FUN_100043b0 @ 100043b0 ==== 
 * signature: undefined4 __stdcall FUN_100043b0(int * param_1)
 * body: 100043b0-10004427
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100043b0(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  bVar6 = param_1[1] == 0x82;
  if (param_1[1] < 0x82) {
    return 0;
  }
  iVar2 = *param_1;
  _DAT_100086ca = *(undefined2 *)(iVar2 + 2);
  iVar3 = 0x4e;
  _DAT_100086cc = *(undefined2 *)(iVar2 + 4);
  pcVar4 = (char *)*param_1;
  pcVar5 = &DAT_100086c8;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar6 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (((bVar6) && (*(char *)(*param_1 + 0x78) == '$')) &&
     ((sVar1 = *(short *)(iVar2 + 0x80), sVar1 == 0x454e || ((sVar1 == 0x454c || (sVar1 == 0x4550)))
      ))) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10004430 @ 10004430 ==== 
 * signature: undefined __stdcall FUN_10004430(int param_1, int * param_2)
 * body: 10004430-100044bb
 */

void FUN_10004430(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  CHAR *pCVar3;
  CHAR *pCVar4;
  CHAR local_80 [40];
  int local_58 [22];
  
  pCVar3 = (CHAR *)&DAT_10008718;
  pCVar4 = local_80;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pCVar4 = *(undefined4 *)pCVar3;
    pCVar3 = pCVar3 + 4;
    pCVar4 = pCVar4 + 4;
  }
  *pCVar4 = *pCVar3;
  FUN_10003740(local_58);
  uVar1 = lstrlenA(local_80);
  FUN_10003770(local_58,(int)local_80,uVar1);
  FUN_10003770(local_58,*param_2 + 0x80,param_2[1] - 0x80);
  FUN_10003820(param_1,local_58);
  return;
}



/* ==== FUN_100044c0 @ 100044c0 ==== 
 * signature: int __stdcall FUN_100044c0(char param_1)
 * body: 100044c0-100044ed
 */

int FUN_100044c0(char param_1)

{
  if (('/' < param_1) && (param_1 < ':')) {
    return param_1 + -0x30;
  }
  if (('@' < param_1) && (param_1 < 'G')) {
    return param_1 + -0x37;
  }
  return 0xffff;
}



/* ==== FUN_100044f0 @ 100044f0 ==== 
 * signature: int __stdcall FUN_100044f0(char * param_1)
 * body: 100044f0-10004512
 */

int FUN_100044f0(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_100044c0(*param_1);
  iVar2 = FUN_100044c0(param_1[1]);
  return iVar2 + iVar1 * 0x10;
}



/* ==== FUN_10004520 @ 10004520 ==== 
 * signature: undefined4 __stdcall FUN_10004520(int param_1, char * param_2)
 * body: 10004520-10004558
 */

undefined4 FUN_10004520(int param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = FUN_100044f0(param_2);
    if (0xff < uVar1) {
      return 0;
    }
    *(char *)(param_1 + iVar2) = (char)uVar1;
    param_2 = param_2 + 2;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return 1;
}



/* ==== FUN_10004560 @ 10004560 ==== 
 * signature: undefined4 __stdcall FUN_10004560(int * param_1)
 * body: 10004560-100045f9
 */

undefined4 FUN_10004560(int *param_1)

{
  int iVar1;
  char unaff_BL;
  LPSTR unaff_retaddr;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 local_2c [29];
  char cStack_f;
  char cStack_e;
  int iStack_4;
  
  uStack_34 = 0x2b;
  iStack_38 = *param_1 + 0x4e;
  RtlMoveMemory(local_2c);
  if (((((char)uStack_34 == ' ') && (unaff_BL == ' ')) && (cStack_f == '\n')) && (cStack_e == '$'))
  {
    uStack_34 = uStack_34 & 0xffffff00;
    lstrcpyA(unaff_retaddr,(LPCSTR)((int)&uStack_34 + 1));
    iVar1 = lstrcmpA((LPCSTR)&iStack_38,&DAT_10008740);
    if (iVar1 == 0) {
      iVar1 = FUN_10004520(iStack_4,&stack0xffffffd1);
      if (iVar1 != 0) {
        return 1;
      }
    }
    return 0;
  }
  return 0;
}



/* ==== FUN_10004600 @ 10004600 ==== 
 * signature: undefined4 __stdcall FUN_10004600(LPCSTR param_1)
 * body: 10004600-10004685
 */

undefined4 FUN_10004600(LPCSTR param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 uVar6;
  int local_2c [3];
  char local_20 [16];
  char local_10 [16];
  
  bVar1 = FUN_10004300(param_1,local_2c);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return 0;
  }
  uVar3 = 0;
  iVar2 = FUN_100043b0(local_2c);
  if (iVar2 != 0) {
    iVar2 = FUN_10004560(local_2c);
    uVar6 = iVar2 == 0;
    if (!(bool)uVar6) {
      FUN_10004430((int)local_20,local_2c);
      iVar2 = 0x10;
      pcVar4 = local_20;
      pcVar5 = local_10;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        uVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while ((bool)uVar6);
      if ((bool)uVar6) {
        uVar3 = 1;
      }
    }
  }
  FUN_10004390(local_2c);
  return uVar3;
}



/* ==== FUN_10004690 @ 10004690 ==== 
 * signature: undefined4 __stdcall FUN_10004690(undefined4 param_1, int param_2)
 * body: 10004690-100047dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10004690(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1000877c = GetVersion();
    if (DAT_1000875c == 0) {
      if (((char)DAT_1000877c == '\x03') && ((DAT_1000877c & 0x80000000) != 0)) {
        FUN_100059c0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_10008768);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_10008760);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_100059c0(1);
        }
      }
    }
    FUN_10004f30();
    _DAT_10008788 = DAT_1000877c >> 8 & 0xff;
    _DAT_10008784 = DAT_1000877c & 0xff;
    DAT_10008748 = DAT_10008748 + 1;
    DAT_1000877c = DAT_1000877c >> 0x10;
    _DAT_10008780 = _DAT_10008784 * 0x100 + _DAT_10008788;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10004f50();
      return 0;
    }
    DAT_1000b710 = GetCommandLineA();
    DAT_1000874c = FUN_10005820();
    if ((DAT_1000b710 != (LPSTR)0x0) && (DAT_1000874c != (LPSTR)0x0)) {
      FUN_10004f60();
      FUN_10005810();
      __setargv();
      FUN_100051a0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10004f50();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10008748) {
    DAT_10008748 = DAT_10008748 + -1;
    if (DAT_100087b4 == 0) {
      FUN_10004c80();
    }
    __ioterm();
    __mtterm();
    FUN_10004f50();
    return 1;
  }
  return 0;
}



/* ==== entry @ 100047e0 ==== 
 * signature: int __stdcall entry(HMODULE param_1, int param_2, undefined4 param_3)
 * body: 100047e0-100048ad
 */

int entry(HMODULE param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10008748 = DAT_10008748 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10008748 < 1) {
      return 0;
    }
    DAT_10008748 = DAT_10008748 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1000b714 != (code *)0x0) {
      iVar2 = (*DAT_1000b714)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10004690(param_1,param_2);
      goto LAB_10004859;
    }
LAB_10004867:
    if (iVar1 != 0) goto LAB_1000487a;
  }
  else {
LAB_10004859:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = DllMain(param_1,param_2);
      goto LAB_10004867;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10004f50();
  }
LAB_1000487a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10004690(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1000b714 != (code *)0x0)) {
      iVar1 = (*DAT_1000b714)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 100048b0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 100048b0-100048e3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10008758 == 1) || ((DAT_10008758 == 0 && (DAT_1000875c == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10005a10(param_1);
  (*(code *)PTR___exit_10008754)(0xff);
  return;
}



/* ==== FUN_100048f0 @ 100048f0 ==== 
 * signature: char * __cdecl FUN_100048f0(char * param_1, char param_2)
 * body: 100048f0-10004907
 */

char * __cdecl FUN_100048f0(char *param_1,char param_2)

{
  while( true ) {
    if (param_2 == *param_1) {
      return param_1;
    }
    if (*param_1 == '\0') break;
    param_1 = param_1 + 1;
  }
  return (char *)0x0;
}



/* ==== _atol @ 10004910 ==== 
 * signature: long __cdecl _atol(char * _Str)
 * body: 10004910-100049b3
 * note: Library Function - Single Match  _atol  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _atol
   
   Library: Visual Studio 1998 Release */

long __cdecl _atol(char *_Str)

{
  uint uVar1;
  uint uVar2;
  uint _C;
  int iVar3;
  byte *pbVar4;
  
  while( true ) {
    if (DAT_10008f6c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10008d60 + (uint)(byte)*_Str * 2) & 8;
    }
    else {
      uVar1 = __isctype((uint)(byte)*_Str,8);
    }
    if (uVar1 == 0) break;
    _Str = _Str + 1;
  }
  uVar1 = (uint)(byte)*_Str;
  pbVar4 = (byte *)(_Str + 1);
  if ((uVar1 == 0x2d) || (_C = uVar1, uVar1 == 0x2b)) {
    _C = (uint)*pbVar4;
    pbVar4 = (byte *)(_Str + 2);
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_10008f6c < 2) {
      uVar2 = *(ushort *)(PTR_DAT_10008d60 + _C * 2) & 4;
    }
    else {
      uVar2 = __isctype(_C,4);
    }
    if (uVar2 == 0) break;
    iVar3 = (_C - 0x30) + iVar3 * 10;
    _C = (uint)*pbVar4;
    pbVar4 = pbVar4 + 1;
  }
  if (uVar1 == 0x2d) {
    return -iVar3;
  }
  return iVar3;
}



/* ==== _atoi @ 100049c0 ==== 
 * signature: int __cdecl _atoi(char * _Str)
 * body: 100049c0-100049cd
 * note: Library Function - Single Match  _atoi  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _atoi
   
   Library: Visual Studio 1998 Release */

int __cdecl _atoi(char *_Str)

{
  long lVar1;
  
  lVar1 = _atol(_Str);
  return lVar1;
}



/* ==== FUN_100049d0 @ 100049d0 ==== 
 * signature: char * __cdecl FUN_100049d0(char * param_1, int param_2, FILE * param_3)
 * body: 100049d0-10004a40
 */

char * __cdecl FUN_100049d0(char *param_1,int param_2,FILE *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 < 1) {
    return (char *)0x0;
  }
  __lock_file(param_3);
  pcVar3 = param_1;
  do {
    param_2 = param_2 + -1;
    if (param_2 == 0) break;
    iVar1 = param_3->_cnt + -1;
    param_3->_cnt = iVar1;
    if (iVar1 < 0) {
      uVar2 = __filbuf(param_3);
    }
    else {
      uVar2 = (uint)(byte)*param_3->_ptr;
      param_3->_ptr = param_3->_ptr + 1;
    }
    if (uVar2 == 0xffffffff) {
      if (pcVar3 == param_1) {
        param_1 = (char *)0x0;
        goto LAB_10004a29;
      }
      break;
    }
    *pcVar3 = (char)uVar2;
    pcVar3 = pcVar3 + 1;
  } while ((char)uVar2 != '\n');
  *pcVar3 = '\0';
LAB_10004a29:
  __unlock_file(param_3);
  return param_1;
}



/* ==== _fclose @ 10004a50 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 10004a50-10004a8e
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  __lock_file(_File);
  iVar1 = __fclose_lk(_File);
  __unlock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 10004a90 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 10004a90-10004aee
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      FUN_10005fb0(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __fsopen @ 10004af0 ==== 
 * signature: FILE * __cdecl __fsopen(char * _Filename, char * _Mode, int _ShFlag)
 * body: 10004af0-10004b29
 * note: Library Function - Single Match  __fsopen  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fsopen
   
   Library: Visual Studio 1998 Release */

FILE * __cdecl __fsopen(char *_Filename,char *_Mode,int _ShFlag)

{
  FILE *_File;
  FILE *pFVar1;
  
  _File = __getstream();
  if (_File == (FILE *)0x0) {
    return (FILE *)0x0;
  }
  pFVar1 = __openfile(_Filename,_Mode,_ShFlag,_File);
  __unlock_file(_File);
  return pFVar1;
}



/* ==== FID_conflict:__wfopen @ 10004b30 ==== 
 * signature: FILE * __cdecl FID_conflict:__wfopen(char * _Filename, char * _Mode)
 * body: 10004b30-10004b44
 * note: Library Function - Multiple Matches With Different Base Names  __wfopen  _fopen  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __wfopen
    _fopen
   
   Library: Visual Studio 1998 Release */

FILE * __cdecl FID_conflict___wfopen(char *_Filename,char *_Mode)

{
  FILE *pFVar1;
  
  pFVar1 = __fsopen(_Filename,_Mode,0x40);
  return pFVar1;
}



/* ==== _strtok @ 10004b50 ==== 
 * signature: char * __cdecl _strtok(char * _Str, char * _Delim)
 * body: 10004b50-10004c27
 * note: Library Function - Single Match  _strtok  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strtok
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strtok(char *_Str,char *_Delim)

{
  byte bVar1;
  uint uVar2;
  _ptiddata p_Var3;
  byte *pbVar4;
  int iVar5;
  byte local_20 [32];
  
  p_Var3 = __getptd();
  pbVar4 = local_20;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4 = pbVar4 + 4;
  }
  do {
    bVar1 = *_Delim;
    _Delim = _Delim + 1;
    local_20[bVar1 >> 3] = local_20[bVar1 >> 3] | '\x01' << (bVar1 & 7);
  } while (bVar1 != 0);
  if (_Str == (char *)0x0) {
    _Str = p_Var3->_token;
  }
  uVar2 = 1 << (*_Str & 7U) & (uint)local_20[(byte)*_Str >> 3];
  for (; (uVar2 != 0 && (*_Str != 0)); _Str = _Str + 1) {
    uVar2 = 1 << (_Str[1] & 7U) & (uint)local_20[(byte)_Str[1] >> 3];
  }
  bVar1 = *_Str;
  pbVar4 = (byte *)_Str;
  do {
    if (bVar1 == 0) {
LAB_10004c0e:
      p_Var3->_token = (char *)pbVar4;
      return (char *)((pbVar4 == (byte *)_Str) - 1 & (uint)_Str);
    }
    if ((1 << (*pbVar4 & 7) & (uint)local_20[*pbVar4 >> 3]) != 0) {
      *pbVar4 = 0;
      pbVar4 = pbVar4 + 1;
      goto LAB_10004c0e;
    }
    pbVar4 = pbVar4 + 1;
    bVar1 = *pbVar4;
  } while( true );
}



/* ==== __cinit @ 10004c30 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10004c30-10004c5f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_1000b708 != (code *)0x0) {
    (*DAT_1000b708)();
  }
  __initterm((undefined4 *)&DAT_10008008,(undefined4 *)&DAT_10008010);
  iVar1 = __initterm((undefined4 *)&DAT_10008000,(undefined4 *)&DAT_10008004);
  return iVar1;
}



/* ==== __exit @ 10004c60 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10004c60-10004c71
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_10004c90(_Code,1,0);
  return;
}



/* ==== FUN_10004c80 @ 10004c80 ==== 
 * signature: undefined __stdcall FUN_10004c80(void)
 * body: 10004c80-10004c8e
 */

void FUN_10004c80(void)

{
  FUN_10004c90(0,0,1);
  return;
}



/* ==== FUN_10004c90 @ 10004c90 ==== 
 * signature: undefined __cdecl FUN_10004c90(UINT param_1, int param_2, int param_3)
 * body: 10004c90-10004d19
 */

void __cdecl FUN_10004c90(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_10004d20();
  DAT_100087b4 = 1;
  DAT_100087b0 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000b70c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1000b704 + -4), DAT_1000b70c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1000b70c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10008014,(undefined4 *)&DAT_1000801c);
  }
  __initterm((undefined4 *)&DAT_10008020,(undefined4 *)&DAT_10008024);
  if (param_3 != 0) {
    FUN_10004d30();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_10004d20 @ 10004d20 ==== 
 * signature: undefined __stdcall FUN_10004d20(void)
 * body: 10004d20-10004d2a
 */

void FUN_10004d20(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_10004d30 @ 10004d30 ==== 
 * signature: undefined __stdcall FUN_10004d30(void)
 * body: 10004d30-10004d3a
 */

void FUN_10004d30(void)

{
  FUN_10005db0(0xd);
  return;
}



/* ==== __initterm @ 10004d40 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10004d40-10004d5f
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== __mtinit @ 10004d60 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 10004d60-10004dbf
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_100087b8 = TlsAlloc();
  if (DAT_100087b8 == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_10006590(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_100087b8,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __mtterm @ 10004dc0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10004dc0-10004de0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_100087b8 != 0xffffffff) {
    TlsFree(DAT_100087b8);
    DAT_100087b8 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 10004df0 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 10004df0-10004e02
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_10009038;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 10004e10 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10004e10-10004e7e
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_100087b8);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_10006590(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_100087b8,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_10004e73;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10004e73:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 10004e80 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10004e80-10004f20
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_100087b8 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_100087b8), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_10005fb0(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_10005fb0(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_10005fb0(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_10005fb0(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_10005fb0(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_10005fb0(_Ptd->_gmtimebuf);
      }
      FUN_10005fb0(_Ptd);
    }
    TlsSetValue(DAT_100087b8,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_10004f30 @ 10004f30 ==== 
 * signature: undefined __stdcall FUN_10004f30(void)
 * body: 10004f30-10004f44
 */

void FUN_10004f30(void)

{
  DAT_1000b700 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_10004f50 @ 10004f50 ==== 
 * signature: undefined __stdcall FUN_10004f50(void)
 * body: 10004f50-10004f5c
 */

void FUN_10004f50(void)

{
  HeapDestroy(DAT_1000b700);
  return;
}



/* ==== FUN_10004f60 @ 10004f60 ==== 
 * signature: undefined __stdcall FUN_10004f60(void)
 * body: 10004f60-1000513a
 */

void FUN_10004f60(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  UINT *pUVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_100065f0(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_1000b5f0 = 0x20;
  DAT_1000b600 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_1000b600 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)(UVar4 + (int)pUVar10);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_1000b5f0 < (int)UVar4) {
      piVar7 = &DAT_1000b604;
      do {
        puVar1 = (undefined4 *)FUN_100065f0(0x480);
        UVar5 = DAT_1000b5f0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_1000b5f0 = DAT_1000b5f0 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar7 + 0x480));
        }
        piVar7 = piVar7 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_1000b5f0 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_1000b600 + ((int)(uVar8 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar8 = uVar8 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar8 < (int)UVar5);
    }
  }
  iVar9 = 0;
  iVar11 = 0;
  do {
    piVar7 = (int *)((int)DAT_1000b600 + iVar9);
    if (*piVar7 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar7 + 1) = 0x81;
      if (iVar9 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
      }
      else {
        *piVar7 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x80;
    }
    iVar9 = iVar9 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar9 < 0x6c);
  SetHandleCount(DAT_1000b5f0);
  return;
}



/* ==== __ioterm @ 10005140 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10005140-10005194
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_1000b600;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      FUN_10005fb0((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_1000b700);
  return;
}



/* ==== FUN_100051a0 @ 100051a0 ==== 
 * signature: undefined __stdcall FUN_100051a0(void)
 * body: 100051a0-1000527a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100051a0(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar7 = 0;
  cVar1 = *DAT_1000874c;
  pcVar6 = DAT_1000874c;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_100065f0(iVar7 * 4 + 4);
  _DAT_10008798 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_1000874c;
  pcVar6 = DAT_1000874c;
  do {
    if (cVar1 == '\0') {
      FUN_10005fb0(DAT_1000874c);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_100065f0(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar6;
      do {
        pcVar8 = pcVar9;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = (char *)*piVar2;
      piVar2 = piVar2 + 1;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== __setargv @ 10005280 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 10005280-1000531a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1000a478,0x104);
  _DAT_100087a8 = &DAT_1000a478;
  pbVar2 = &DAT_1000a478;
  if (*DAT_1000b710 != 0) {
    pbVar2 = DAT_1000b710;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_100065f0(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10008790 = puVar1;
  _DAT_1000878c = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 10005320 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10005320-100054f1
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_100087e8 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_100087e8 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10005390;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10005390:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_100087e8 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_100054c1;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_100087e8 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_100054c1:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_10005500 @ 10005500 ==== 
 * signature: undefined4 __cdecl FUN_10005500(int param_1)
 * body: 10005500-10005722
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10005500(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(param_1);
  if (CodePage == DAT_100088ec) {
    FUN_10005db0(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_10005db0(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_10008910;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_100087e8;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_10008920 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_10008908)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_100087e8 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_100088ec = CodePage;
      _DAT_100088f0 = _CPtoLCID(CodePage);
      DAT_100088fc = *(undefined4 *)(&DAT_10008918 + local_18 * 0x30);
      DAT_100088f8 = *(undefined4 *)(&DAT_10008914 + local_18 * 0x30);
      DAT_10008900 = *(undefined4 *)(local_18 * 0x30 + 0x1000891c);
      FUN_10005db0(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10008a00);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_100087e8;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_100088f0 = 0;
      DAT_100088ec = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_100087e8 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_100087e8 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_100088ec = CodePage;
      _DAT_100088f0 = _CPtoLCID(CodePage);
    }
    DAT_100088f8 = 0;
    DAT_100088fc = 0;
    DAT_10008900 = 0;
    FUN_10005db0(0x19);
    return 0;
  }
  if (DAT_10008904 == 0) {
    FUN_10005db0(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_10005db0(0x19);
  return 0;
}



/* ==== getSystemCP @ 10005730 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 10005730-1000577c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_10008904 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000574d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10008904 = 1;
                    /* WARNING: Could not recover jumptable at 0x10005762. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_100090d8;
  }
  DAT_10008904 = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10005780 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10005780-100057b7
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 100057e0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 100057e0-1000580b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100087e8;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100088f8 = 0;
  DAT_100088ec = 0;
  _DAT_100088f0 = 0;
  DAT_100088fc = 0;
  DAT_10008900 = 0;
  return;
}



/* ==== FUN_10005810 @ 10005810 ==== 
 * signature: undefined __stdcall FUN_10005810(void)
 * body: 10005810-1000581a
 */

void FUN_10005810(void)

{
  FUN_10005500(-3);
  return;
}



/* ==== FUN_10005820 @ 10005820 ==== 
 * signature: LPSTR __stdcall FUN_10005820(void)
 * body: 10005820-100059ba
 */

LPSTR FUN_10005820(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  SIZE_T cbMultiByte;
  LPSTR pCVar4;
  uint uVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  LPSTR pCVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_10008a04 == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_10008a04 = 2;
    }
    else {
      DAT_10008a04 = 1;
    }
  }
  if (DAT_10008a04 != 1) {
    if (DAT_10008a04 != 2) {
      return (LPSTR)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (LPSTR)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    pCVar4 = (LPSTR)FUN_100065f0((SIZE_T)pcVar7);
    if (pCVar4 == (LPSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (LPSTR)0x0;
    }
    pWVar3 = local_4;
    pCVar11 = pCVar4;
    for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pCVar11 = (CHAR)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      pCVar11 = pCVar11 + 1;
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return pCVar4;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_100065f0(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_10005fb0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_100059c0 @ 100059c0 ==== 
 * signature: undefined __cdecl FUN_100059c0(undefined4 param_1)
 * body: 100059c0-100059c9
 */

void __cdecl FUN_100059c0(undefined4 param_1)

{
  DAT_1000875c = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 100059d0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 100059d0-10005a0c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10008758 == 1) || ((DAT_10008758 == 0 && (DAT_1000875c == 1)))) {
    FUN_10005a10(0xfc);
    if (DAT_10008cf8 != (code *)0x0) {
      (*DAT_10008cf8)();
    }
    FUN_10005a10(0xff);
  }
  return;
}



/* ==== FUN_10005a10 @ 10005a10 ==== 
 * signature: undefined __cdecl FUN_10005a10(int param_1)
 * body: 10005a10-10005bfd
 */

void __cdecl FUN_10005a10(int param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  HANDLE hFile;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar2 = 0;
  piVar4 = &DAT_10008c70;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_10008cf8);
  if ((&DAT_10008c70)[iVar2 * 2] == param_1) {
    if ((DAT_10008758 == 1) || ((DAT_10008758 == 0 && (DAT_1000875c == 1)))) {
      hFile = *(HANDLE *)(DAT_1000b600 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x10008c74);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = s_<program_name_unknown>_10008d48;
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        FUN_10006710(pcVar8,&DAT_10008d44,3);
      }
      pcVar9 = s_Runtime_Error__Program__10008d28;
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = (char *)&DAT_10008d24;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar2 * 8 + 0x10008c74);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar2 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_10008cfc,0x12010);
      return;
    }
  }
  return;
}



/* ==== __isctype @ 10005c00 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 10005c00-10005c90
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_10008d60 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_10008d60[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== __mtinitlocks @ 10005ca0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10005ca0-10005cc9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10008fbc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10008fac);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10008f9c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10008f7c);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 10005cd0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10005cd0-10005d33
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10008f78)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10005fb0((LPVOID)(&DAT_10008f78)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10008f9c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10008fac);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10008fbc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10008f7c);
  return;
}



/* ==== __lock @ 10005d40 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 10005d40-10005da7
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10008f78 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_100065f0(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_10005fb0(lpCriticalSection);
    }
    FUN_10005db0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_10005db0 @ 10005db0 ==== 
 * signature: undefined __cdecl FUN_10005db0(int param_1)
 * body: 10005db0-10005dc6
 */

void __cdecl FUN_10005db0(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10008f78)[param_1]);
  return;
}



/* ==== __lock_file @ 10005dd0 ==== 
 * signature: void __cdecl __lock_file(FILE * _File)
 * body: 10005dd0-10005e05
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock_file(FILE *_File)

{
  if (((FILE *)0x10009137 < _File) && (_File < (FILE *)0x10009399)) {
    __lock(((int)&_File[-0x80048a]._base >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10005e10 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10005e10-10005e37
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    __lock(_Index + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== __unlock_file @ 10005e40 ==== 
 * signature: void __cdecl __unlock_file(FILE * _File)
 * body: 10005e40-10005e75
 * note: Library Function - Single Match  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_file(FILE *_File)

{
  if (((FILE *)0x10009137 < _File) && (_File < (FILE *)0x10009399)) {
    FUN_10005db0(((int)&_File[-0x80048a]._base >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10005e80 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10005e80-10005ea7
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_10005db0(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== __filbuf @ 10005eb0 ==== 
 * signature: int __cdecl __filbuf(FILE * _File)
 * body: 10005eb0-10005fa4
 * note: Library Function - Single Match  __filbuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __filbuf
   
   Library: Visual Studio 1998 Release */

int __cdecl __filbuf(FILE *_File)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  undefined *puVar4;
  
  uVar1 = _File->_flag;
  if (((uVar1 & 0x83) == 0) || ((uVar1 & 0x40) != 0)) {
    return -1;
  }
  if ((uVar1 & 2) != 0) {
    _File->_flag = uVar1 | 0x20;
    return -1;
  }
  _File->_flag = uVar1 | 1;
  if ((uVar1 & 0x10c) == 0) {
    __getbuf(_File);
  }
  else {
    _File->_ptr = _File->_base;
  }
  iVar3 = __write(_File->_file,_File->_base,_File->_bufsiz);
  _File->_cnt = iVar3;
  if ((iVar3 != 0) && (iVar3 != -1)) {
    if ((_File->_flag & 0x82U) == 0) {
      uVar1 = _File->_file;
      puVar4 = &DAT_100087c0;
      if (uVar1 != 0xffffffff) {
        puVar4 = (undefined *)
                 (*(int *)((int)&DAT_1000b600 + ((int)(uVar1 & 0xffffffe7) >> 3)) +
                 (uVar1 & 0x1f) * 0x24);
      }
      if ((puVar4[4] & 0x82) == 0x82) {
        _File->_flag = _File->_flag | 0x2000;
      }
    }
    if (((_File->_bufsiz == 0x200) && ((_File->_flag & 8U) != 0)) && ((_File->_flag & 0x400U) == 0))
    {
      _File->_bufsiz = 0x1000;
    }
    _File->_cnt = _File->_cnt + -1;
    pbVar2 = (byte *)_File->_ptr;
    _File->_ptr = (char *)(pbVar2 + 1);
    return (uint)*pbVar2;
  }
  _File->_flag = _File->_flag | (-(uint)(iVar3 == 0) & 0xfffffff0) + 0x20;
  _File->_cnt = 0;
  return -1;
}



/* ==== FUN_10005fb0 @ 10005fb0 ==== 
 * signature: undefined __cdecl FUN_10005fb0(LPVOID param_1)
 * body: 10005fb0-10005fc7
 */

void __cdecl FUN_10005fb0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_1000b700,0,param_1);
  }
  return;
}



/* ==== __close @ 10005fd0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 10005fd0-1000603d
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1000b5f0) &&
     ((*(byte *)(*(int *)((int)&DAT_1000b600 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10006ce0();
  *piVar2 = 9;
  puVar3 = FUN_10006cf0();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 10006040 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 10006040-100060c8
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_10006fa0(2);
    iVar2 = FUN_10006fa0(1);
    if (iVar1 != iVar2) goto LAB_1000606a;
  }
  else {
LAB_1000606a:
    hObject = (HANDLE)FUN_10006fa0(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1000608a;
    }
  }
  DVar4 = 0;
LAB_1000608a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_1000b600 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 100060d0 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 100060d0-10006108
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_10005fb0(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __fflush_lk @ 10006110 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 10006110-1000614b
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = FUN_10007090(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 10006150 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 10006150-100061b3
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_100061c0 @ 100061c0 ==== 
 * signature: undefined __stdcall FUN_100061c0(void)
 * body: 100061c0-100061ca
 */

void FUN_100061c0(void)

{
  FUN_100061d0(1);
  return;
}



/* ==== __break @ 100061cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100061cb-100061cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100061cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100061cc-100061cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100061cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100061cd-100061cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100061ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100061ce-100061ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100061cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100061cf-100061cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100061d0 @ 100061d0 ==== 
 * signature: int __cdecl FUN_100061d0(int param_1)
 * body: 100061d0-10006288
 */

int __cdecl FUN_100061d0(int param_1)

{
  void *_File;
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int _Index;
  int iVar4;
  int local_4;
  
  iVar4 = 0;
  _Index = 0;
  iVar3 = 0;
  local_4 = 0;
  __lock(2);
  do {
    _File = *(void **)(DAT_1000a5e8 + iVar3);
    if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
      FID_conflict___lock_file2(_Index,_File);
      pFVar1 = *(FILE **)(DAT_1000a5e8 + iVar3);
      if ((pFVar1->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        else if ((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 == -1) {
            local_4 = -1;
          }
        }
      }
      FID_conflict___lock_file2(_Index,*(void **)(DAT_1000a5e8 + iVar3));
    }
    iVar3 = iVar3 + 4;
    _Index = _Index + 1;
  } while (iVar3 < 0x800);
  FUN_10005db0(2);
  if (param_1 != 1) {
    iVar4 = local_4;
  }
  return iVar4;
}



/* ==== __openfile @ 10006290 ==== 
 * signature: FILE * __cdecl __openfile(char * _Filename, char * _Mode, int _ShFlag, FILE * _File)
 * body: 10006290-1000642a
 * note: Library Function - Single Match  __openfile  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __openfile
   
   Library: Visual Studio 1998 Release */

FILE * __cdecl __openfile(char *_Filename,char *_Mode,int _ShFlag,FILE *_File)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  
  bVar3 = false;
  cVar1 = *_Mode;
  bVar4 = false;
  if (cVar1 == 'a') {
    uVar6 = 0x109;
  }
  else {
    if (cVar1 == 'r') {
      uVar6 = 0;
      uVar7 = DAT_10009528 | 1;
      goto LAB_100062dd;
    }
    if (cVar1 != 'w') {
      return (FILE *)0x0;
    }
    uVar6 = 0x301;
  }
  uVar7 = DAT_10009528 | 2;
LAB_100062dd:
  bVar2 = true;
  pcVar5 = _Mode + 1;
  cVar1 = *pcVar5;
  while ((cVar1 != '\0' && (bVar2))) {
    switch(*pcVar5) {
    case '+':
      if ((uVar6 & 2) == 0) {
        uVar6 = uVar6 & 0xfffffffe | 2;
        uVar7 = uVar7 & 0xfffffffc | 0x80;
      }
      else {
        bVar2 = false;
      }
      break;
    default:
      bVar2 = false;
      break;
    case 'D':
      if ((uVar6 & 0x40) == 0) {
        uVar6 = uVar6 | 0x40;
      }
      else {
        bVar2 = false;
      }
      break;
    case 'R':
      if (bVar3) {
        bVar2 = false;
      }
      else {
        bVar3 = true;
        uVar6 = uVar6 | 0x10;
      }
      break;
    case 'S':
      if (bVar3) {
        bVar2 = false;
      }
      else {
        bVar3 = true;
        uVar6 = uVar6 | 0x20;
      }
      break;
    case 'T':
      if ((uVar6 & 0x1000) == 0) {
        uVar6 = uVar6 | 0x1000;
      }
      else {
        bVar2 = false;
      }
      break;
    case 'b':
      if ((uVar6 & 0xc000) == 0) {
        uVar6 = uVar6 | 0x8000;
      }
      else {
        bVar2 = false;
      }
      break;
    case 'c':
      if (bVar4) {
        bVar2 = false;
      }
      else {
        bVar4 = true;
        uVar7 = uVar7 | 0x4000;
      }
      break;
    case 'n':
      if (bVar4) {
        bVar2 = false;
      }
      else {
        bVar4 = true;
        uVar7 = uVar7 & 0xffffbfff;
      }
      break;
    case 't':
      if ((uVar6 & 0xc000) == 0) {
        uVar6 = uVar6 | 0x4000;
      }
      else {
        bVar2 = false;
      }
    }
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  uVar6 = FUN_100073c0(_Filename,uVar6,_ShFlag,0x1a4);
  if (-1 < (int)uVar6) {
    _DAT_100093b8 = _DAT_100093b8 + 1;
    _File->_flag = uVar7;
    _File->_cnt = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_tmpfname = (char *)0x0;
    _File->_file = uVar6;
    return _File;
  }
  return (FILE *)0x0;
}



/* ==== __getstream @ 100064a0 ==== 
 * signature: FILE * __cdecl __getstream(void)
 * body: 100064a0-10006580
 * note: Library Function - Single Match  __getstream  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getstream
   
   Library: Visual Studio 1998 Release */

FILE * __cdecl __getstream(void)

{
  void *_File;
  undefined4 uVar1;
  int iVar2;
  int _Index;
  FILE *pFVar3;
  
  _Index = 0;
  pFVar3 = (FILE *)0x0;
  __lock(2);
  if (0 < DAT_1000a5e4) {
    iVar2 = 0;
    do {
      _File = *(void **)(DAT_1000a5e8 + iVar2);
      if (_File == (void *)0x0) {
        uVar1 = FUN_100065f0(0x38);
        *(undefined4 *)(DAT_1000a5e8 + _Index * 4) = uVar1;
        iVar2 = *(int *)(DAT_1000a5e8 + _Index * 4);
        if (iVar2 != 0) {
          InitializeCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x20));
          EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1000a5e8 + _Index * 4) + 0x20));
          pFVar3 = *(FILE **)(DAT_1000a5e8 + _Index * 4);
        }
        break;
      }
      if ((*(uint *)((int)_File + 0xc) & 0x83) == 0) {
        FID_conflict___lock_file2(_Index,_File);
        if ((*(uint *)((int)*(void **)(DAT_1000a5e8 + iVar2) + 0xc) & 0x83) == 0) {
          pFVar3 = *(FILE **)(DAT_1000a5e8 + _Index * 4);
          break;
        }
        FID_conflict___lock_file2(_Index,*(void **)(DAT_1000a5e8 + iVar2));
      }
      iVar2 = iVar2 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_1000a5e4);
  }
  if (pFVar3 != (FILE *)0x0) {
    pFVar3->_cnt = 0;
    pFVar3->_flag = 0;
    pFVar3->_base = (char *)0x0;
    pFVar3->_ptr = (char *)0x0;
    pFVar3->_tmpfname = (char *)0x0;
    pFVar3->_file = -1;
  }
  FUN_10005db0(2);
  return pFVar3;
}



/* ==== FUN_10006590 @ 10006590 ==== 
 * signature: LPVOID __cdecl FUN_10006590(int param_1, int param_2)
 * body: 10006590-100065e1
 */

LPVOID __cdecl FUN_10006590(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_1000b700,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_1000952c == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_100065f0 @ 100065f0 ==== 
 * signature: undefined __cdecl FUN_100065f0(SIZE_T param_1)
 * body: 100065f0-10006603
 */

void __cdecl FUN_100065f0(SIZE_T param_1)

{
  FUN_10006610(param_1,DAT_1000952c);
  return;
}



/* ==== FUN_10006610 @ 10006610 ==== 
 * signature: int __cdecl FUN_10006610(SIZE_T param_1, int param_2)
 * body: 10006610-1000664f
 */

int __cdecl FUN_10006610(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_10006650(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = __callnewh(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_10006650 @ 10006650 ==== 
 * signature: undefined __cdecl FUN_10006650(SIZE_T param_1)
 * body: 10006650-10006664
 */

void __cdecl FUN_10006650(SIZE_T param_1)

{
  HeapAlloc(DAT_1000b700,0,param_1);
  return;
}



/* ==== ___crtMessageBoxA @ 10006670 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10006670-10006701
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_100090dc != (FARPROC)0x0) {
LAB_100066bf:
    if (DAT_100090e0 != (FARPROC)0x0) {
      iVar1 = (*DAT_100090e0)();
    }
    if ((iVar1 != 0) && (DAT_100090e4 != (FARPROC)0x0)) {
      iVar1 = (*DAT_100090e4)(iVar1);
    }
    iVar1 = (*DAT_100090dc)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_10009118);
  if (hModule != (HMODULE)0x0) {
    DAT_100090dc = GetProcAddress(hModule,s_MessageBoxA_1000910c);
    if (DAT_100090dc != (FARPROC)0x0) {
      DAT_100090e0 = GetProcAddress(hModule,s_GetActiveWindow_100090fc);
      DAT_100090e4 = GetProcAddress(hModule,s_GetLastActivePopup_100090e8);
      goto LAB_100066bf;
    }
  }
  return 0;
}



/* ==== FUN_10006710 @ 10006710 ==== 
 * signature: char * __cdecl FUN_10006710(char * param_1, char * param_2, int param_3)
 * body: 10006710-10006733
 */

char * __cdecl FUN_10006710(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_3 != 0) {
    do {
      pcVar2 = pcVar1;
      if (*param_2 == '\0') break;
      pcVar2 = pcVar1 + 1;
      *pcVar1 = *param_2;
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      pcVar1 = pcVar2;
    } while (param_3 != 0);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
  }
  return param_1;
}



/* ==== ___crtGetStringTypeA @ 10006740 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 10006740-10006862
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar3 = DAT_10009128;
  if (DAT_10009128 == 0) {
    BVar1 = GetStringTypeA(0,1,&DAT_1000912c,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,(LPCWSTR)&DAT_10009130,1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_10009128 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_100090d8;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_10006590(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_10005fb0(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_100090c8;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== FUN_10006870 @ 10006870 ==== 
 * signature: undefined __stdcall FUN_10006870(void)
 * body: 10006870-10006936
 */

void FUN_10006870(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_1000a5e4 == 0) {
    DAT_1000a5e4 = 0x200;
  }
  else if (DAT_1000a5e4 < 0x14) {
    DAT_1000a5e4 = 0x14;
  }
  DAT_1000a5e8 = FUN_10006590(DAT_1000a5e4,4);
  if (DAT_1000a5e8 == (LPVOID)0x0) {
    DAT_1000a5e4 = 0x14;
    DAT_1000a5e8 = FUN_10006590(0x14,4);
    if (DAT_1000a5e8 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10009138;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1000a5e8 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_10009148;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_1000b600 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_100091a8);
  return;
}



/* ==== __break @ 10006937 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006937-10006937
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10006938 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006938-10006938
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10006939 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006939-10006939
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000693a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000693a-1000693a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000693b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000693b-1000693b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000693c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000693c-1000693c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000693d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000693d-1000693d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000693e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000693e-1000693e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000693f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000693f-1000693f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006940 @ 10006940 ==== 
 * signature: undefined __stdcall FUN_10006940(void)
 * body: 10006940-10006953
 */

void FUN_10006940(void)

{
  FUN_100061c0();
  if (DAT_100087b0 != '\0') {
    FUN_100079b0();
    return;
  }
  return;
}



/* ==== __break @ 10006954 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006954-10006954
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10006955 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006955-10006955
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10006956 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006956-10006956
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10006957 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006957-10006957
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10006958 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006958-10006958
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10006959 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006959-10006959
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000695a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000695a-1000695a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000695b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000695b-1000695b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000695c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000695c-1000695c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000695d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000695d-1000695d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000695e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000695e-1000695e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000695f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000695f-1000695f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __write @ 10006960 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 10006960-100069d7
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1000b5f0) &&
     ((*(byte *)(*(int *)((int)&DAT_1000b600 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = FUN_100069e0(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10006ce0();
  *piVar2 = 9;
  puVar3 = FUN_10006cf0();
  *puVar3 = 0;
  return -1;
}



/* ==== FUN_100069e0 @ 100069e0 ==== 
 * signature: int __cdecl FUN_100069e0(uint param_1, char * param_2, DWORD param_3)
 * body: 100069e0-10006c0b
 */

int __cdecl FUN_100069e0(uint param_1,char *param_2,DWORD param_3)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  BOOL BVar5;
  DWORD DVar6;
  int *piVar7;
  ulong *puVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char local_d;
  DWORD local_c;
  DWORD local_8;
  char *local_4;
  
  local_c = 0;
  if (param_3 != 0) {
    piVar7 = (int *)((int)&DAT_1000b600 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar3 = (param_1 & 0x1f) * 0x24;
    bVar4 = *(byte *)(*piVar7 + iVar3 + 4);
    if ((bVar4 & 2) == 0) {
      pcVar9 = param_2;
      if (((bVar4 & 0x48) != 0) && (cVar2 = *(char *)(*piVar7 + iVar3 + 5), cVar2 != '\n')) {
        *param_2 = cVar2;
        pcVar9 = param_2 + 1;
        param_3 = param_3 - 1;
        local_c = 1;
        *(undefined1 *)(*piVar7 + 5 + iVar3) = 10;
      }
      BVar5 = ReadFile(*(HANDLE *)(*piVar7 + iVar3),pcVar9,param_3,&local_8,(LPOVERLAPPED)0x0);
      if (BVar5 == 0) {
        DVar6 = GetLastError();
        if (DVar6 == 5) {
          piVar7 = FUN_10006ce0();
          *piVar7 = 9;
          puVar8 = FUN_10006cf0();
          *puVar8 = 5;
          return -1;
        }
        if (DVar6 != 0x6d) {
          __dosmaperr(DVar6);
          return -1;
        }
        return 0;
      }
      local_c = local_c + local_8;
      pbVar1 = (byte *)(*piVar7 + 4 + iVar3);
      bVar4 = *pbVar1;
      if ((bVar4 & 0x80) != 0) {
        if ((local_8 == 0) || (*param_2 != '\n')) {
          bVar4 = bVar4 & 0xfb;
        }
        else {
          bVar4 = bVar4 | 4;
        }
        *pbVar1 = bVar4;
        local_4 = param_2 + local_c;
        pcVar9 = param_2;
        pcVar10 = param_2;
        if (param_2 < local_4) {
          do {
            cVar2 = *pcVar10;
            if (cVar2 == '\x1a') {
              pbVar1 = (byte *)(*piVar7 + 4 + iVar3);
              bVar4 = *pbVar1;
              if ((bVar4 & 0x40) == 0) {
                *pbVar1 = bVar4 | 2;
              }
              break;
            }
            if (cVar2 == '\r') {
              if (pcVar10 < local_4 + -1) {
                pcVar11 = pcVar10 + 1;
                if (*pcVar11 == '\n') {
                  pcVar11 = pcVar10 + 2;
                  *pcVar9 = '\n';
                }
                else {
                  *pcVar9 = '\r';
                }
                goto LAB_10006bce;
              }
              pcVar11 = pcVar10 + 1;
              local_c = 0;
              BVar5 = ReadFile(*(HANDLE *)(*piVar7 + iVar3),&local_d,1,&local_8,(LPOVERLAPPED)0x0);
              if (BVar5 == 0) {
                local_c = GetLastError();
              }
              if ((local_c != 0) || (local_8 == 0)) {
LAB_10006bcb:
                *pcVar9 = '\r';
                goto LAB_10006bce;
              }
              if ((*(byte *)(*piVar7 + 4 + iVar3) & 0x48) == 0) {
                if ((pcVar9 == param_2) && (local_d == '\n')) {
                  *pcVar9 = '\n';
                  goto LAB_10006bce;
                }
                __lseek_lk(param_1,-1,1);
                if (local_d != '\n') goto LAB_10006bcb;
              }
              else {
                if (local_d == '\n') {
                  *pcVar9 = '\n';
                  goto LAB_10006bce;
                }
                *pcVar9 = '\r';
                pcVar9 = pcVar9 + 1;
                *(char *)(*piVar7 + 5 + iVar3) = local_d;
              }
            }
            else {
              pcVar11 = pcVar10 + 1;
              *pcVar9 = cVar2;
LAB_10006bce:
              pcVar9 = pcVar9 + 1;
            }
            pcVar10 = pcVar11;
          } while (pcVar11 < local_4);
        }
        local_c = (int)pcVar9 - (int)param_2;
      }
      return local_c;
    }
  }
  return 0;
}



/* ==== __getbuf @ 10006c10 ==== 
 * signature: void __cdecl __getbuf(FILE * _File)
 * body: 10006c10-10006c5a
 * note: Library Function - Single Match  __getbuf  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_100093b8 = _DAT_100093b8 + 1;
  pcVar1 = (char *)FUN_100065f0(0x1000);
  _File->_base = pcVar1;
  if (pcVar1 == (char *)0x0) {
    _File->_flag = _File->_flag | 4;
    _File->_base = (char *)&_File->_charbuf;
    _File->_bufsiz = 2;
  }
  else {
    _File->_flag = _File->_flag | 8;
    _File->_bufsiz = 0x1000;
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return;
}



/* ==== __dosmaperr @ 10006c60 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10006c60-10006cd2
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_10006cf0();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_100093c0;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_10006ce0();
      *piVar2 = *(int *)(iVar3 * 8 + 0x100093c4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_10009528);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_10006ce0();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_10006ce0();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_10006ce0();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_10006ce0 @ 10006ce0 ==== 
 * signature: int * __stdcall FUN_10006ce0(void)
 * body: 10006ce0-10006ce8
 */

int * FUN_10006ce0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_10006cf0 @ 10006cf0 ==== 
 * signature: ulong * __stdcall FUN_10006cf0(void)
 * body: 10006cf0-10006cf8
 */

ulong * FUN_10006cf0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_10006d00 @ 10006d00 ==== 
 * signature: int __stdcall FUN_10006d00(void)
 * body: 10006d00-10006e45
 */

int FUN_10006d00(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = -1;
  piVar3 = &DAT_1000b600;
  iVar4 = 0;
  __lock(0x12);
  local_4 = 0;
  do {
    puVar1 = (undefined4 *)*piVar3;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_100065f0(0x480);
      if (puVar1 != (undefined4 *)0x0) {
        DAT_1000b5f0 = DAT_1000b5f0 + 0x20;
        (&DAT_1000b600)[local_4] = puVar1;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar2 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar2;
          } while (puVar2 < (undefined4 *)((&DAT_1000b600)[local_4] + 0x480));
        }
        __lock_fhandle(local_4);
        iVar5 = local_4 << 5;
      }
      break;
    }
    if (puVar1 < puVar1 + 0x120) {
      do {
        if ((*(byte *)(puVar1 + 1) & 1) == 0) {
          if (puVar1[2] == 0) {
            __lock(0x11);
            if (puVar1[2] == 0) {
              InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
              puVar1[2] = puVar1[2] + 1;
            }
            FUN_10005db0(0x11);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
          if ((*(byte *)(puVar1 + 1) & 1) == 0) {
            *puVar1 = 0xffffffff;
            iVar5 = iVar4 + ((int)puVar1 - *piVar3) / 0x24;
            break;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
        }
        puVar1 = puVar1 + 9;
      } while (puVar1 < (undefined4 *)(*piVar3 + 0x480));
    }
    if (iVar5 != -1) break;
    iVar4 = iVar4 + 0x20;
    piVar3 = piVar3 + 1;
    local_4 = local_4 + 1;
  } while (piVar3 < &DAT_1000b700);
  FUN_10005db0(0x12);
  return iVar5;
}



/* ==== __set_osfhnd @ 10006e50 ==== 
 * signature: int __cdecl __set_osfhnd(int param_1, intptr_t param_2)
 * body: 10006e50-10006ef3
 * note: Library Function - Single Match  __set_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((uint)param_1 < DAT_1000b5f0) {
    piVar2 = (int *)((int)&DAT_1000b600 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    if (*(int *)(*piVar2 + iVar1) == -1) {
      if (DAT_1000875c == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,(HANDLE)param_2);
        }
        else if (param_1 == 1) {
          SetStdHandle(0xfffffff5,(HANDLE)param_2);
        }
        else if (param_1 == 2) {
          SetStdHandle(0xfffffff4,(HANDLE)param_2);
        }
      }
      *(intptr_t *)(*piVar2 + iVar1) = param_2;
      return 0;
    }
  }
  piVar2 = FUN_10006ce0();
  *piVar2 = 9;
  puVar3 = FUN_10006cf0();
  *puVar3 = 0;
  return -1;
}



/* ==== __free_osfhnd @ 10006f00 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 10006f00-10006f90
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_1000b5f0) {
    piVar3 = (int *)((int)&DAT_1000b600 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_1000875c == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10006f65;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10006f65:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_10006ce0();
  *piVar3 = 9;
  puVar4 = FUN_10006cf0();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_10006fa0 @ 10006fa0 ==== 
 * signature: undefined4 __cdecl FUN_10006fa0(uint param_1)
 * body: 10006fa0-10006fe9
 */

undefined4 __cdecl FUN_10006fa0(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_1000b5f0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_1000b600 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_10006ce0();
  *piVar2 = 9;
  puVar3 = FUN_10006cf0();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 10006ff0 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 10006ff0-10007050
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_1000b600 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_10005db0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 10007060 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 10007060-10007087
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_1000b600 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== FUN_10007090 @ 10007090 ==== 
 * signature: undefined4 __cdecl FUN_10007090(uint param_1)
 * body: 10007090-10007131
 */

undefined4 __cdecl FUN_10007090(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_1000b5f0 <= param_1) {
LAB_1000711e:
    piVar4 = FUN_10006ce0();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_1000b600 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_1000711e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_10006fa0(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_1000710f;
    puVar3 = FUN_10006cf0();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_10006ce0();
  *piVar4 = 9;
LAB_1000710f:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 10007140 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 10007140-100071b7
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1000b5f0) &&
     ((*(byte *)(*(int *)((int)&DAT_1000b600 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10006ce0();
  *piVar2 = 9;
  puVar3 = FUN_10006cf0();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 100071c0 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 100071c0-100073ba
 * note: Library Function - Single Match  __write_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __write_lk(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar7 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_1000b600 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_100072f4:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar5 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar7 = iVar7 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_100072f4;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_10006ce0();
    *piVar3 = 0x1c;
    puVar4 = FUN_10006cf0();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_10006ce0();
  *piVar3 = 9;
  puVar4 = FUN_10006cf0();
  *puVar4 = 5;
  return -1;
}



/* ==== FUN_100073c0 @ 100073c0 ==== 
 * signature: uint __cdecl FUN_100073c0(LPCSTR param_1, uint param_2, undefined4 param_3, uint param_4)
 * body: 100073c0-100077d6
 */

uint __cdecl FUN_100073c0(LPCSTR param_1,uint param_2,undefined4 param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  ulong *puVar4;
  HANDLE hFile;
  int iVar5;
  byte bVar6;
  DWORD DVar7;
  char local_19;
  DWORD local_18;
  uint local_14;
  DWORD local_10;
  _SECURITY_ATTRIBUTES local_c;
  
  local_c.lpSecurityDescriptor = (LPVOID)0x0;
  local_c.nLength = 0xc;
  local_c.bInheritHandle = (BOOL)((param_2 & 0x80) == 0);
  if ((param_2 & 0x8000) == 0) {
    bVar6 = 0x80;
    if ((param_2 & 0x4000) == 0) {
      bVar6 = (DAT_10009530 == 0x8000) - 1U & 0x80;
    }
  }
  else {
    bVar6 = 0;
  }
  uVar2 = param_2 & 3;
  if (uVar2 == 0) {
    local_14 = 0x80000000;
  }
  else if (uVar2 == 1) {
    local_14 = 0x40000000;
  }
  else {
    if (uVar2 != 2) {
      piVar3 = FUN_10006ce0();
      *piVar3 = 0x16;
      puVar4 = FUN_10006cf0();
      *puVar4 = 0;
      return 0xffffffff;
    }
    local_14 = 0xc0000000;
  }
  switch(param_3) {
  case 0x10:
    local_18 = 0;
    break;
  default:
    piVar3 = FUN_10006ce0();
    *piVar3 = 0x16;
    puVar4 = FUN_10006cf0();
    *puVar4 = 0;
    return 0xffffffff;
  case 0x20:
    local_18 = 1;
    break;
  case 0x30:
    local_18 = 2;
    break;
  case 0x40:
    local_18 = 3;
  }
  uVar2 = param_2 & 0x700;
  if (uVar2 < 0x101) {
    if (uVar2 == 0x100) {
      local_10 = 4;
      goto LAB_10007567;
    }
    if (uVar2 != 0) goto LAB_10007514;
LAB_10007537:
    local_10 = 3;
    goto LAB_10007567;
  }
  if (uVar2 < 0x301) {
    if (uVar2 == 0x300) {
      local_10 = 2;
      goto LAB_10007567;
    }
    if (uVar2 != 0x200) goto LAB_10007514;
LAB_1000754b:
    local_10 = 5;
  }
  else {
    if (uVar2 < 0x501) {
      if (uVar2 != 0x500) {
        if (uVar2 != 0x400) {
LAB_10007514:
          piVar3 = FUN_10006ce0();
          *piVar3 = 0x16;
          puVar4 = FUN_10006cf0();
          *puVar4 = 0;
          return 0xffffffff;
        }
        goto LAB_10007537;
      }
    }
    else {
      if (uVar2 == 0x600) goto LAB_1000754b;
      if (uVar2 != 0x700) goto LAB_10007514;
    }
    local_10 = 1;
  }
LAB_10007567:
  DVar7 = 0x80;
  if (((param_2 & 0x100) != 0) && ((~DAT_10008778 & param_4 & 0x80) == 0)) {
    DVar7 = 1;
  }
  if ((param_2 & 0x40) != 0) {
    local_14 = local_14 | 0x10000;
    DVar7 = DVar7 | 0x4000000;
  }
  if ((param_2 & 0x1000) != 0) {
    DVar7 = DVar7 | 0x100;
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x10) != 0) {
      DVar7 = DVar7 | 0x10000000;
    }
  }
  else {
    DVar7 = DVar7 | 0x8000000;
  }
  uVar2 = FUN_10006d00();
  if (uVar2 == 0xffffffff) {
    piVar3 = FUN_10006ce0();
    *piVar3 = 0x18;
    puVar4 = FUN_10006cf0();
    *puVar4 = 0;
    return 0xffffffff;
  }
  hFile = CreateFileA(param_1,local_14,local_18,&local_c,local_10,DVar7,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    DVar7 = GetLastError();
    __dosmaperr(DVar7);
    __unlock_fhandle(uVar2);
    return 0xffffffff;
  }
  DVar7 = GetFileType(hFile);
  if (DVar7 == 0) {
    CloseHandle(hFile);
    DVar7 = GetLastError();
    __dosmaperr(DVar7);
    __unlock_fhandle(uVar2);
    return 0xffffffff;
  }
  if (DVar7 == 2) {
    bVar6 = bVar6 | 0x40;
  }
  else if (DVar7 == 3) {
    bVar6 = bVar6 | 8;
  }
  __set_osfhnd(uVar2,(intptr_t)hFile);
  piVar3 = (int *)((int)&DAT_1000b600 + ((int)(uVar2 & 0xffffffe7) >> 3));
  local_14 = (uVar2 & 0x1f) * 0x24;
  *(byte *)(*piVar3 + 4 + local_14) = bVar6 | 1;
  local_18 = CONCAT31(local_18._1_3_,bVar6) & 0xffffff48;
  if ((((bVar6 & 0x48) == 0) && ((bVar6 & 0x80) != 0)) && ((param_2 & 2) != 0)) {
    DVar7 = __lseek_lk(uVar2,-1,2);
    if (DVar7 == 0xffffffff) {
      puVar4 = FUN_10006cf0();
      if (*puVar4 != 0x83) {
        __close(uVar2);
        __unlock_fhandle(uVar2);
        return 0xffffffff;
      }
    }
    else {
      local_19 = '\0';
      iVar5 = FUN_100069e0(uVar2,&local_19,1);
      if (((iVar5 == 0) && (local_19 == '\x1a')) && (iVar5 = __chsize_lk(), iVar5 == -1)) {
        __close(uVar2);
        __unlock_fhandle(uVar2);
        return 0xffffffff;
      }
      DVar7 = __lseek_lk(uVar2,0,0);
      if (DVar7 == 0xffffffff) {
        __close(uVar2);
        __unlock_fhandle(uVar2);
        return 0xffffffff;
      }
    }
  }
  if (((char)local_18 == '\0') && ((param_2 & 8) != 0)) {
    pbVar1 = (byte *)(*piVar3 + 4 + local_14);
    *pbVar1 = *pbVar1 | 0x20;
  }
  __unlock_fhandle(uVar2);
  return uVar2;
}



/* ==== __callnewh @ 10007820 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10007820-1000785d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1000a5e0 != (code *)0x0) {
    iVar1 = (*DAT_1000a5e0)(_Size);
    if (iVar1 != 0) {
      FUN_10005db0(9);
      return 1;
    }
  }
  FUN_10005db0(9);
  return 0;
}



/* ==== FID_conflict:_memcpy @ 10007860 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10007860-10007896;100078a8-100078ba;100078bc-100078c8;100078d8-100078fc
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_10007929_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10007929_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10007929_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_10007929_caseD_1;
      case 2:
        goto switchD_10007929_caseD_2;
      case 3:
        goto switchD_10007929_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_10007890_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10007890_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10007890_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_10007890_caseD_1;
    case 2:
      goto switchD_10007890_caseD_2;
    case 3:
      goto switchD_10007890_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_100078c9 @ 100078c9 ==== 
 * signature: undefined4 __stdcall FUN_100078c9(void)
 * body: 100078c9-100078d6
 */

undefined4 FUN_100078c9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100078fd @ 100078fd ==== 
 * signature: undefined4 __fastcall FUN_100078fd(int param_1)
 * body: 100078fd-10007908
 */

undefined4 __fastcall FUN_100078fd(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10007909 @ 10007909 ==== 
 * signature: undefined4 __fastcall FUN_10007909(uint param_1, int param_2)
 * body: 10007909-1000792f;10007940-10007955;10007968-10007975
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10007909(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_10007929_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10007929_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10007929_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_10007929_caseD_0;
    case 2:
      goto switchD_10007929_caseD_2;
    case 3:
      goto switchD_10007929_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_10007929_caseD_0;
}



/* ==== FUN_10007956 @ 10007956 ==== 
 * signature: undefined4 __stdcall FUN_10007956(void)
 * body: 10007956-10007967
 */

undefined4 FUN_10007956(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10007976 @ 10007976 ==== 
 * signature: undefined4 __fastcall FUN_10007976(uint param_1, int param_2)
 * body: 10007976-100079a2;100079a4-100079ad
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10007976(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100079b0 @ 100079b0 ==== 
 * signature: int __stdcall FUN_100079b0(void)
 * body: 100079b0-10007a47
 */

int FUN_100079b0(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_1000a5e4) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_1000a5e8 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1000a5e8 + iVar2) + 0x20));
          FUN_10005fb0(*(LPVOID *)(DAT_1000a5e8 + iVar2));
          *(undefined4 *)(DAT_1000a5e8 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_1000a5e4);
  }
  FUN_10005db0(2);
  return iVar3;
}



/* ==== __lseek_lk @ 10007a50 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 10007a50-10007ad1
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)FUN_10006fa0(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_10006ce0();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_1000b600 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== __chsize_lk @ 10007ae0 ==== 
 * signature: int __stdcall __chsize_lk(void)
 * body: 10007ae0-10007c11
 * note: Library Function - Single Match  __chsize_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __chsize_lk
   
   Library: Visual Studio 1998 Release */

int __chsize_lk(void)

{
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  ulong *puVar5;
  int *piVar6;
  HANDLE hFile;
  BOOL BVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint in_stack_0000100c;
  int in_stack_00001010;
  
  FUN_10007c90();
  iVar9 = 0;
  DVar1 = __lseek_lk(in_stack_0000100c,0,1);
  if ((DVar1 == 0xffffffff) || (DVar2 = __lseek_lk(in_stack_0000100c,0,2), DVar2 == 0xffffffff)) {
    return -1;
  }
  uVar10 = in_stack_00001010 - DVar2;
  if ((int)uVar10 < 1) {
    if ((int)uVar10 < 0) {
      __lseek_lk(in_stack_0000100c,in_stack_00001010,0);
      hFile = (HANDLE)FUN_10006fa0(in_stack_0000100c);
      BVar7 = SetEndOfFile(hFile);
      iVar9 = -(uint)(BVar7 == 0);
      if (iVar9 == -1) {
        piVar6 = FUN_10006ce0();
        *piVar6 = 0xd;
        puVar5 = FUN_10006cf0();
        DVar2 = GetLastError();
        *puVar5 = DVar2;
      }
    }
  }
  else {
    puVar11 = (undefined4 *)&stack0x00000008;
    for (iVar8 = 0x400; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
    iVar8 = FUN_10007c20(in_stack_0000100c,0x8000);
    do {
      uVar3 = 0x1000;
      if ((int)uVar10 < 0x1000) {
        uVar3 = uVar10;
      }
      iVar4 = __write_lk(in_stack_0000100c,&stack0x00000008,uVar3);
      if (iVar4 == -1) {
        puVar5 = FUN_10006cf0();
        if (*puVar5 == 5) {
          piVar6 = FUN_10006ce0();
          *piVar6 = 0xd;
        }
        iVar9 = -1;
        break;
      }
      uVar10 = uVar10 - iVar4;
    } while (0 < (int)uVar10);
    FUN_10007c20(in_stack_0000100c,iVar8);
  }
  __lseek_lk(in_stack_0000100c,DVar1,0);
  return iVar9;
}



/* ==== FUN_10007c20 @ 10007c20 ==== 
 * signature: int __cdecl FUN_10007c20(uint param_1, int param_2)
 * body: 10007c20-10007c8b
 */

int __cdecl FUN_10007c20(uint param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  byte bVar4;
  
  pbVar1 = (byte *)(*(int *)((int)&DAT_1000b600 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  bVar2 = *pbVar1;
  if (param_2 == 0x8000) {
    bVar4 = bVar2 & 0x7f;
  }
  else {
    if (param_2 != 0x4000) {
      piVar3 = FUN_10006ce0();
      *piVar3 = 0x16;
      return -1;
    }
    bVar4 = bVar2 | 0x80;
  }
  *pbVar1 = bVar4;
  return (-(uint)((bVar2 & 0x80) == 0) & 0x4000) + 0x4000;
}



/* ==== FUN_10007c90 @ 10007c90 ==== 
 * signature: undefined __stdcall FUN_10007c90(void)
 * body: 10007c90-10007cbe
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10007c90(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== FUN_10007cc0 @ 10007cc0 ==== 
 * signature: char * __cdecl FUN_10007cc0(char * param_1, char * param_2, int param_3)
 * body: 10007cc0-10007cf0
 */

char * __cdecl FUN_10007cc0(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = -1;
  pcVar4 = param_1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while (cVar1 != '\0');
  bVar5 = pcVar3 + -1 == (char *)0x0;
  iVar2 = param_3;
  pcVar4 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar4 == '\0';
    pcVar4 = pcVar4 + 1;
  } while (!bVar5);
  if (bVar5) {
    iVar2 = iVar2 + 1;
  }
  pcVar4 = pcVar3 + -1;
  for (iVar2 = -(iVar2 - param_3); iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar4 = *param_2;
    param_2 = param_2 + 1;
    pcVar4 = pcVar4 + 1;
  }
  *pcVar4 = '\0';
  return param_1;
}



/* ==== FUN_10007d00 @ 10007d00 ==== 
 * signature: undefined8 __stdcall FUN_10007d00(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10007d00-10007d67
 */

undefined8 FUN_10007d00(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== __break @ 10007d68 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007d68-10007d68
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007d69 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007d69-10007d69
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007d6a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007d6a-10007d6a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007d6b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007d6b-10007d6b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007d6c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007d6c-10007d6c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007d6d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007d6d-10007d6d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007d6e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007d6e-10007d6e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007d6f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007d6f-10007d6f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007d70 @ 10007d70 ==== 
 * signature: undefined8 __stdcall FUN_10007d70(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10007d70-10007d90
 */

undefined8 FUN_10007d70(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_10007d91 @ 10007d91 ==== 
 * signature: undefined8 __stdcall FUN_10007d91(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 10007d91-10007de4
 */

undefined8 FUN_10007d91(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = param_2;
  uVar5 = param_3;
  uVar3 = param_4;
  do {
    uVar6 = in_EAX & 1;
    in_EAX = in_EAX >> 1;
    uVar3 = (uint)(CONCAT14(uVar6 != 0,uVar3) >> 1);
    uVar6 = uVar5 & 1;
    uVar5 = uVar5 >> 1;
    uVar4 = (uint)(CONCAT14(uVar6 != 0,uVar4) >> 1);
  } while (in_EAX != 0);
  uVar1 = CONCAT44(uVar5,uVar4) / (ulonglong)uVar3;
  uVar3 = (int)uVar1 * param_5;
  lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_4;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)lVar2;
  uVar6 = uVar5 + uVar3;
  if (((CARRY4(uVar5,uVar3)) || (param_3 < uVar6)) || ((param_3 <= uVar6 && (param_2 < uVar4)))) {
    bVar7 = uVar4 < param_4;
    uVar4 = uVar4 - param_4;
    uVar6 = (uVar6 - param_5) - (uint)bVar7;
  }
  return CONCAT44(-(uint)(uVar4 - param_2 != 0) - ((uVar6 - param_3) - (uint)(uVar4 < param_2)),
                  -(uVar4 - param_2));
}



/* ==== __break @ 10007de5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007de5-10007de5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007de6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007de6-10007de6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007de7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007de7-10007de7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007de8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007de8-10007de8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007de9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007de9-10007de9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007dea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007dea-10007dea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007deb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007deb-10007deb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007dec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007dec-10007dec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007ded ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007ded-10007ded
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007dee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007dee-10007dee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007def ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007def-10007def
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007df0 @ 10007df0 ==== 
 * signature: undefined __stdcall FUN_10007df0(void)
 * body: 10007df0-10007dfa
 */

void FUN_10007df0(void)

{
  __amsg_exit(2);
  return;
}



/* ==== KERNEL32.DLL::SMapLS_IP_EBP_8 @ 10007dfc ==== 
 * signature: undefined SMapLS_IP_EBP_8(void)
 * body: 10007dfc-10007e01
 * thunk to: KERNEL32.DLL::SMapLS_IP_EBP_8
 */

void SMapLS_IP_EBP_8(void)

{
                    /* WARNING: Could not recover jumptable at 0x10007dfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SMapLS_IP_EBP_8();
  return;
}



/* ==== KERNEL32.DLL::SUnMapLS_IP_EBP_8 @ 10007e02 ==== 
 * signature: undefined SUnMapLS_IP_EBP_8(void)
 * body: 10007e02-10007e07
 * thunk to: KERNEL32.DLL::SUnMapLS_IP_EBP_8
 */

void SUnMapLS_IP_EBP_8(void)

{
                    /* WARNING: Could not recover jumptable at 0x10007e02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SUnMapLS_IP_EBP_8();
  return;
}



/* ==== KERNEL32.DLL::SMapLS_IP_EBP_12 @ 10007e08 ==== 
 * signature: undefined SMapLS_IP_EBP_12(void)
 * body: 10007e08-10007e0d
 * thunk to: KERNEL32.DLL::SMapLS_IP_EBP_12
 */

void SMapLS_IP_EBP_12(void)

{
                    /* WARNING: Could not recover jumptable at 0x10007e08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SMapLS_IP_EBP_12();
  return;
}



/* ==== KERNEL32.DLL::SUnMapLS_IP_EBP_12 @ 10007e0e ==== 
 * signature: undefined SUnMapLS_IP_EBP_12(void)
 * body: 10007e0e-10007e13
 * thunk to: KERNEL32.DLL::SUnMapLS_IP_EBP_12
 */

void SUnMapLS_IP_EBP_12(void)

{
                    /* WARNING: Could not recover jumptable at 0x10007e0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SUnMapLS_IP_EBP_12();
  return;
}



/* ==== KERNEL32.DLL::ThunkConnect32 @ 10007e14 ==== 
 * signature: undefined ThunkConnect32(void)
 * body: 10007e14-10007e19
 * thunk to: KERNEL32.DLL::ThunkConnect32
 */

void ThunkConnect32(void)

{
                    /* WARNING: Could not recover jumptable at 0x10007e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ThunkConnect32();
  return;
}



/* ==== KERNEL32.DLL::K32Thk1632Prolog @ 10007e1a ==== 
 * signature: undefined K32Thk1632Prolog(void)
 * body: 10007e1a-10007e1f
 * thunk to: KERNEL32.DLL::K32Thk1632Prolog
 */

void K32Thk1632Prolog(void)

{
                    /* WARNING: Could not recover jumptable at 0x10007e1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  K32Thk1632Prolog();
  return;
}



/* ==== KERNEL32.DLL::K32Thk1632Epilog @ 10007e20 ==== 
 * signature: undefined K32Thk1632Epilog(void)
 * body: 10007e20-10007e25
 * thunk to: KERNEL32.DLL::K32Thk1632Epilog
 */

void K32Thk1632Epilog(void)

{
                    /* WARNING: Could not recover jumptable at 0x10007e20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  K32Thk1632Epilog();
  return;
}



/* ==== KERNEL32.DLL::MapSLFix @ 10007e26 ==== 
 * signature: undefined MapSLFix(void)
 * body: 10007e26-10007e2b
 * thunk to: KERNEL32.DLL::MapSLFix
 */

void MapSLFix(void)

{
                    /* WARNING: Could not recover jumptable at 0x10007e26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MapSLFix();
  return;
}



/* ==== KERNEL32.DLL::UnMapSLFixArray @ 10007e2c ==== 
 * signature: undefined UnMapSLFixArray(void)
 * body: 10007e2c-10007e31
 * thunk to: KERNEL32.DLL::UnMapSLFixArray
 */

void UnMapSLFixArray(void)

{
                    /* WARNING: Could not recover jumptable at 0x10007e2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UnMapSLFixArray();
  return;
}



/* ==== VERSION.DLL::VerQueryValueA @ 10007e32 ==== 
 * signature: BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID * lplpBuffer, PUINT puLen)
 * body: 10007e32-10007e37
 * thunk to: VERSION.DLL::VerQueryValueA
 */

BOOL VerQueryValueA(LPCVOID pBlock,LPCSTR lpSubBlock,LPVOID *lplpBuffer,PUINT puLen)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10007e32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VerQueryValueA(pBlock,lpSubBlock,lplpBuffer,puLen);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoA @ 10007e38 ==== 
 * signature: BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
 * body: 10007e38-10007e3d
 * thunk to: VERSION.DLL::GetFileVersionInfoA
 */

BOOL GetFileVersionInfoA(LPCSTR lptstrFilename,DWORD dwHandle,DWORD dwLen,LPVOID lpData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10007e38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetFileVersionInfoA(lptstrFilename,dwHandle,dwLen,lpData);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoSizeA @ 10007e3e ==== 
 * signature: DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
 * body: 10007e3e-10007e43
 * thunk to: VERSION.DLL::GetFileVersionInfoSizeA
 */

DWORD GetFileVersionInfoSizeA(LPCSTR lptstrFilename,LPDWORD lpdwHandle)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10007e3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileVersionInfoSizeA(lptstrFilename,lpdwHandle);
  return DVar1;
}



/* ==== DSETUP.DLL::DirectXSetupIsJapanNec @ 10007e44 ==== 
 * signature: undefined DirectXSetupIsJapanNec(void)
 * body: 10007e44-10007e49
 * thunk to: DSETUP.DLL::DirectXSetupIsJapanNec
 */

void DirectXSetupIsJapanNec(void)

{
                    /* WARNING: Could not recover jumptable at 0x10007e44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectXSetupIsJapanNec();
  return;
}



/* ==== DSETUP.DLL::DirectXSetupCallback @ 10007e4a ==== 
 * signature: undefined DirectXSetupCallback(void)
 * body: 10007e4a-10007e4f
 * thunk to: DSETUP.DLL::DirectXSetupCallback
 */

void DirectXSetupCallback(void)

{
                    /* WARNING: Could not recover jumptable at 0x10007e4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectXSetupCallback();
  return;
}



/* ==== DSETUP.DLL::DirectXLoadString @ 10007e50 ==== 
 * signature: undefined DirectXLoadString(void)
 * body: 10007e50-10007e55
 * thunk to: DSETUP.DLL::DirectXLoadString
 */

void DirectXLoadString(void)

{
                    /* WARNING: Could not recover jumptable at 0x10007e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectXLoadString();
  return;
}



/* ==== DSETUP.DLL::DirectXSetupGetFileVersion @ 10007e56 ==== 
 * signature: undefined DirectXSetupGetFileVersion(void)
 * body: 10007e56-10007e5b
 * thunk to: DSETUP.DLL::DirectXSetupGetFileVersion
 */

void DirectXSetupGetFileVersion(void)

{
                    /* WARNING: Could not recover jumptable at 0x10007e56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectXSetupGetFileVersion();
  return;
}


