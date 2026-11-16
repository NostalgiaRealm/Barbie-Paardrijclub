/* Ghidra 12.1.4 generated C-like pseudocode for Autorun.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: BOOL __cdecl FUN_00401000(LPCSTR param_1, FILETIME * param_2, FILETIME * param_3, FILETIME * param_4)
 * body: 00401000-0040103b
 */

BOOL __cdecl FUN_00401000(LPCSTR param_1,FILETIME *param_2,FILETIME *param_3,FILETIME *param_4)

{
  HANDLE hFile;
  BOOL BVar1;
  
  BVar1 = 0;
  hFile = (HANDLE)_lopen(param_1,1);
  if (hFile != (HANDLE)0xffffffff) {
    BVar1 = SetFileTime(hFile,param_2,param_3,param_4);
    _lclose((HFILE)hFile);
  }
  return BVar1;
}



/* ==== FUN_00401040 @ 00401040 ==== 
 * signature: undefined __cdecl FUN_00401040(HFILE param_1)
 * body: 00401040-004010bf
 */

void __cdecl FUN_00401040(HFILE param_1)

{
  uint uVar1;
  uint local_104;
  undefined1 local_100 [256];
  
  _lread(param_1,&local_104,1);
  _lread(param_1,local_100,local_104 & 0xff);
  _lread(param_1,&local_104,1);
  uVar1 = local_104;
  local_104 = local_104 & 0xffffff3f;
  _lread(param_1,local_100,uVar1 & 0x3f);
  _lread(param_1,&local_104,1);
  _lread(param_1,local_100,local_104 & 0xff);
  return;
}



/* ==== FUN_004010c0 @ 004010c0 ==== 
 * signature: undefined4 __cdecl FUN_004010c0(LPCSTR param_1)
 * body: 004010c0-004010fb
 */

undefined4 __cdecl FUN_004010c0(LPCSTR param_1)

{
  HANDLE hFindFile;
  _WIN32_FIND_DATAA local_140;
  
  hFindFile = FindFirstFileA(param_1,&local_140);
  if (hFindFile != (HANDLE)0xffffffff) {
    FindClose(hFindFile);
    return 1;
  }
  return 0;
}



/* ==== FUN_00401100 @ 00401100 ==== 
 * signature: undefined4 __cdecl FUN_00401100(LPCSTR param_1)
 * body: 00401100-00401172
 */

undefined4 __cdecl FUN_00401100(LPCSTR param_1)

{
  int iVar1;
  HANDLE hFindFile;
  CHAR local_244 [260];
  _WIN32_FIND_DATAA local_140;
  
  lstrcpyA(local_244,param_1);
  iVar1 = lstrlenA(local_244);
  if (local_244[iVar1 + -1] == '\\') {
    iVar1 = lstrlenA(local_244);
    local_244[iVar1 + -1] = '\0';
  }
  hFindFile = FindFirstFileA(local_244,&local_140);
  if ((hFindFile != (HANDLE)0xffffffff) &&
     (FindClose(hFindFile), ((byte)local_140.dwFileAttributes & 0x10) != 0)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_00401180 @ 00401180 ==== 
 * signature: bool __cdecl FUN_00401180(LPCSTR param_1)
 * body: 00401180-004011d0
 */

bool __cdecl FUN_00401180(LPCSTR param_1)

{
  int iVar1;
  CHAR local_104 [260];
  
  lstrcpyA(local_104,param_1);
  iVar1 = lstrlenA(local_104);
  if (local_104[iVar1 + -1] == '\\') {
    iVar1 = lstrlenA(local_104);
    local_104[iVar1 + -1] = '\0';
  }
  iVar1 = FUN_00406980(local_104);
  return (bool)('\x01' - (iVar1 != 0));
}



/* ==== FUN_004011e0 @ 004011e0 ==== 
 * signature: undefined __cdecl FUN_004011e0(byte * param_1)
 * body: 004011e0-00401267
 */

void __cdecl FUN_004011e0(byte *param_1)

{
  LPCSTR lpString2;
  byte local_108 [4];
  byte local_104 [260];
  
  lpString2 = (LPCSTR)FUN_00406b84(&DAT_0040e040);
  if (lpString2 == (LPCSTR)0x0) {
    lpString2 = (LPCSTR)FUN_00406b84(&DAT_0040e038);
    if (lpString2 == (LPCSTR)0x0) {
      GetWindowsDirectoryA((LPSTR)local_104,0x104);
      FUN_00406a3d(local_104,local_108,(byte *)0x0,(byte *)0x0,(byte *)0x0);
      FUN_004069ac(param_1,local_108,(byte *)s__TEMP_0040e030,(byte *)0x0,(byte *)0x0);
      return;
    }
  }
  lstrcpyA((LPSTR)param_1,lpString2);
  return;
}



/* ==== FUN_00401270 @ 00401270 ==== 
 * signature: undefined __cdecl FUN_00401270(LPSTR param_1)
 * body: 00401270-004013bb
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_00401270(LPSTR param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char local_228 [31];
  char acStack_209 [261];
  CHAR local_104 [260];
  
  FUN_004011e0(&DAT_0040efac);
  lstrcpyA(acStack_209 + 1,&DAT_0040efac);
  iVar1 = lstrlenA(acStack_209 + 1);
  if (acStack_209[iVar1] != '\\') {
    lstrcatA(acStack_209 + 1,&DAT_0040e080);
  }
  iVar1 = FUN_00401100(&DAT_0040efac);
  if (iVar1 == 0) {
    FUN_00401180(&DAT_0040efac);
  }
  else {
    lstrcpyA(&DAT_0040efac,&DAT_0040f1b8);
  }
  uVar2 = 0;
  do {
    FUN_0040ce50(uVar2,local_228,10);
    iVar1 = lstrlenA(local_228);
    if (iVar1 == 1) {
      pcVar3 = s__s_vis000_s_0040e074;
    }
    else if (iVar1 == 2) {
      pcVar3 = s__s_vis00_s_0040e068;
    }
    else if (iVar1 == 3) {
      pcVar3 = s__s_vis0_s_0040e05c;
    }
    else {
      if (iVar1 != 4) {
        wsprintfA(local_104,s__s_visxxxx_0040e044,acStack_209 + 1);
        break;
      }
      pcVar3 = s__s_vis_s_0040e050;
    }
    wsprintfA(local_104,pcVar3,acStack_209 + 1,local_228);
    iVar1 = FUN_004010c0(local_104);
    uVar2 = uVar2 + 1;
  } while (iVar1 != 0);
  lstrcpyA(param_1,local_104);
  return;
}



/* ==== FUN_004013c0 @ 004013c0 ==== 
 * signature: undefined __cdecl FUN_004013c0(LPCSTR param_1)
 * body: 004013c0-004014f6
 */

void __cdecl FUN_004013c0(LPCSTR param_1)

{
  HANDLE hFindFile;
  int iVar1;
  BOOL BVar2;
  CHAR local_244 [260];
  _WIN32_FIND_DATAA local_140;
  
  lstrcpyA(local_244,param_1);
  lstrcatA(local_244,&DAT_0040e08c);
  hFindFile = FindFirstFileA(local_244,&local_140);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      iVar1 = lstrcmpA(local_140.cFileName,&DAT_0040e088);
      if ((iVar1 != 0) && (iVar1 = lstrcmpA(local_140.cFileName,&DAT_0040e084), iVar1 != 0)) {
        if (((byte)local_140.dwFileAttributes & 0x10) == 0) {
          lstrcpyA(local_244,param_1);
          lstrcatA(local_244,&DAT_0040e080);
          lstrcatA(local_244,local_140.cFileName);
          SetFileAttributesA(local_244,0x80);
          DeleteFileA(local_244);
        }
        else {
          lstrcpyA(local_244,param_1);
          lstrcatA(local_244,&DAT_0040e080);
          lstrcatA(local_244,local_140.cFileName);
          FUN_004013c0(local_244);
        }
      }
      BVar2 = FindNextFileA(hFindFile,&local_140);
    } while (BVar2 != 0);
    FindClose(hFindFile);
  }
  RemoveDirectoryA(param_1);
  return;
}



/* ==== FUN_00401500 @ 00401500 ==== 
 * signature: undefined4 __cdecl FUN_00401500(byte * param_1)
 * body: 00401500-0040154b
 */

undefined4 __cdecl FUN_00401500(byte *param_1)

{
  int iVar1;
  float10 fVar2;
  int local_24 [8];
  int local_4;
  
  iVar1 = FUN_00406da6(param_1,local_24);
  if (iVar1 == 0) {
    iVar1 = FUN_00406c12((int *)0x0);
    fVar2 = FUN_00406c01(iVar1,local_4);
    if ((float10)86400.0 < fVar2) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_00401550 @ 00401550 ==== 
 * signature: undefined __stdcall FUN_00401550(void)
 * body: 00401550-00401631
 */

void FUN_00401550(void)

{
  int iVar1;
  HANDLE hFindFile;
  BOOL BVar2;
  byte local_44c [260];
  _WIN32_FIND_DATAA local_348;
  byte local_208 [260];
  CHAR local_104 [260];
  
  FUN_004011e0(local_44c);
  iVar1 = lstrlenA((LPCSTR)local_44c);
  if (local_44c[iVar1 + -1] != 0x5c) {
    lstrcatA((LPSTR)local_44c,&DAT_0040e080);
  }
  wsprintfA(local_104,s__s_vis__0040e09c,local_44c);
  hFindFile = FindFirstFileA(local_104,&local_348);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      if (((byte)local_348.dwFileAttributes & 0x10) != 0) {
        wsprintfA((LPSTR)local_208,&DAT_0040e094,local_44c,local_348.cFileName);
        iVar1 = FUN_00401500(local_208);
        if (iVar1 != 0) {
          FUN_004013c0((LPCSTR)local_208);
        }
      }
      BVar2 = FindNextFileA(hFindFile,&local_348);
    } while (BVar2 != 0);
    FindClose(hFindFile);
  }
  return;
}



/* ==== FUN_00401640 @ 00401640 ==== 
 * signature: undefined __stdcall FUN_00401640(void)
 * body: 00401640-00401657
 */

void FUN_00401640(void)

{
  FUN_00401270(&DAT_0040eea4);
  FUN_00401180(&DAT_0040eea4);
  return;
}



/* ==== FUN_00401660 @ 00401660 ==== 
 * signature: undefined __stdcall FUN_00401660(void)
 * body: 00401660-00401698
 */

void FUN_00401660(void)

{
  int iVar1;
  
  iVar1 = FUN_00401100(&DAT_0040eea4);
  if (iVar1 != 0) {
    FUN_004013c0(&DAT_0040eea4);
  }
  iVar1 = lstrlenA(&DAT_0040efac);
  if (0 < iVar1) {
    RemoveDirectoryA(&DAT_0040efac);
  }
  return;
}



/* ==== FUN_004016a0 @ 004016a0 ==== 
 * signature: undefined4 __cdecl FUN_004016a0(HFILE param_1)
 * body: 004016a0-004018ca
 */

undefined4 __cdecl FUN_004016a0(HFILE param_1)

{
  int iVar1;
  HFILE hFile;
  short local_26e;
  undefined4 local_26c;
  uint local_268;
  int local_264;
  undefined1 local_260 [4];
  undefined4 local_25c;
  undefined1 local_258 [4];
  int local_254 [5];
  undefined2 local_240;
  undefined2 local_23e;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  _FILETIME local_21c;
  undefined1 local_214 [4];
  undefined1 local_210 [4];
  _FILETIME local_20c;
  CHAR local_204 [260];
  CHAR local_100 [256];
  
  local_26c = 1;
  local_254[0] = 1;
  local_238 = 2;
  iVar1 = FUN_00401ee0(local_254);
  if ((short)iVar1 != 0) {
    return 0;
  }
  _lread(param_1,&local_26e,2);
  local_264 = 0;
  if (0 < local_26e) {
    do {
      _lread(param_1,&local_268,1);
      _lread(param_1,local_100,local_268 & 0xff);
      local_100[local_268 & 0xff] = '\0';
      _lread(param_1,local_260,2);
      _lread(param_1,local_258,2);
      _lread(param_1,local_210,4);
      _lread(param_1,local_214,4);
      lstrcpyA(local_204,&DAT_0040eea4);
      lstrcatA(local_204,&DAT_0040e080);
      lstrcatA(local_204,local_100);
      _lread(param_1,&local_25c,4);
      hFile = _lcreat(local_204,0);
      if (hFile == -1) {
        local_26c = 0;
        break;
      }
      local_254[0] = 3;
      local_254[1] = 0;
      local_254[2] = 0;
      local_254[3] = local_25c;
      local_240 = (undefined2)param_1;
      local_23e = (undefined2)hFile;
      local_23c = 9;
      local_238 = 0;
      local_234 = 0;
      local_230 = 0x10000;
      local_22c = 0;
      local_228 = 0;
      iVar1 = FUN_00401ee0(local_254);
      if ((short)iVar1 != 0) {
        local_26c = 0;
        _lclose(hFile);
        break;
      }
      _lclose(hFile);
      DosDateTimeToFileTime(local_260._0_2_,local_258._0_2_,&local_21c);
      LocalFileTimeToFileTime(&local_21c,&local_20c);
      FUN_00401000(local_204,(FILETIME *)0x0,(FILETIME *)0x0,&local_20c);
      iVar1 = local_264;
      if (local_264 == 0) {
        lstrcpyA(&DAT_0040f0b0,local_204);
      }
      local_264 = iVar1 + 1;
    } while (local_264 < local_26e);
  }
  local_254[0] = 4;
  iVar1 = FUN_00401ee0(local_254);
  if ((short)iVar1 != 0) {
    local_26c = 0;
  }
  return local_26c;
}



/* ==== FUN_004018d0 @ 004018d0 ==== 
 * signature: undefined __stdcall FUN_004018d0(void)
 * body: 004018d0-004018e0
 */

void FUN_004018d0(void)

{
  DAT_0040efa8 = LoadLibraryA(&DAT_0040f0b0);
  return;
}



/* ==== FUN_004018f0 @ 004018f0 ==== 
 * signature: undefined __cdecl FUN_004018f0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 004018f0-0040193c
 */

void __cdecl
FUN_004018f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FARPROC pFVar1;
  HICON pHVar2;
  undefined4 uVar3;
  
  pFVar1 = GetProcAddress(DAT_0040efa8,s_ViseMain_0040e0a4);
  uVar3 = DAT_0040f1b4;
  pHVar2 = LoadIconA(DAT_0040eea0,(LPCSTR)0x66);
  (*pFVar1)(param_1,param_2,param_3,param_4,param_5,param_6,pHVar2,uVar3);
  return;
}



/* ==== FUN_00401940 @ 00401940 ==== 
 * signature: undefined __stdcall FUN_00401940(void)
 * body: 00401940-00401950
 */

void FUN_00401940(void)

{
  if (DAT_0040efa8 != (HMODULE)0x0) {
    FreeLibrary(DAT_0040efa8);
  }
  return;
}



/* ==== FUN_00401960 @ 00401960 ==== 
 * signature: bool __stdcall FUN_00401960(void)
 * body: 00401960-0040199d
 */

bool FUN_00401960(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_94);
  if (BVar1 != 0) {
    return local_94.dwPlatformId == 2;
  }
  return false;
}



/* ==== FUN_004019a0 @ 004019a0 ==== 
 * signature: BOOL __stdcall FUN_004019a0(void)
 * body: 004019a0-00401a1f
 */

BOOL FUN_004019a0(void)

{
  bool bVar1;
  undefined3 extraout_var;
  HANDLE ProcessHandle;
  BOOL BVar2;
  DWORD DVar3;
  HANDLE *TokenHandle;
  HANDLE local_14;
  _TOKEN_PRIVILEGES local_10;
  
  bVar1 = FUN_00401960();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    TokenHandle = &local_14;
    DVar3 = 0x28;
    ProcessHandle = GetCurrentProcess();
    BVar2 = OpenProcessToken(ProcessHandle,DVar3,TokenHandle);
    if (BVar2 != 0) {
      BVar2 = LookupPrivilegeValueA
                        ((LPCSTR)0x0,s_SeShutdownPrivilege_0040e0b0,&local_10.Privileges[0].Luid);
      if (BVar2 != 0) {
        local_10.PrivilegeCount = 1;
        local_10.Privileges[0].Attributes = 2;
        AdjustTokenPrivileges(local_14,0,&local_10,0,(PTOKEN_PRIVILEGES)0x0,(PDWORD)0x0);
        DVar3 = GetLastError();
        if (DVar3 == 0) goto LAB_00401a0a;
      }
    }
    return 0;
  }
LAB_00401a0a:
  BVar2 = ExitWindowsEx(2,0);
  return BVar2;
}



/* ==== FUN_00401a20 @ 00401a20 ==== 
 * signature: undefined4 __cdecl FUN_00401a20(undefined4 param_1)
 * body: 00401a20-00401a43
 */

undefined4 __cdecl FUN_00401a20(undefined4 param_1)

{
  if (((((char)param_1 == 'E') && ((char)((uint)param_1 >> 8) == 'S')) &&
      ((char)((uint)param_1 >> 0x10) == 'I')) && ((char)((uint)param_1 >> 0x18) == 'V')) {
    return 1;
  }
  return 0;
}



/* ==== FUN_00401a50 @ 00401a50 ==== 
 * signature: HFILE __cdecl FUN_00401a50(HFILE param_1)
 * body: 00401a50-00401a7b
 */

HFILE __cdecl FUN_00401a50(HFILE param_1)

{
  HFILE HVar1;
  int iVar2;
  
  HVar1 = param_1;
  _llseek(param_1,0,0);
  iVar2 = FUN_00401da0(HVar1,&param_1);
  if (iVar2 != 0) {
    param_1 = 0;
  }
  return param_1;
}



/* ==== FUN_00401a80 @ 00401a80 ==== 
 * signature: undefined4 __stdcall FUN_00401a80(HMODULE param_1, undefined4 param_2, uint * param_3)
 * body: 00401a80-00401d90
 */

undefined4 FUN_00401a80(HMODULE param_1,undefined4 param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  HFILE hFile;
  LONG LVar4;
  int iVar5;
  undefined4 local_314;
  undefined4 local_310;
  CHAR local_30c;
  char local_30b [259];
  CHAR local_208;
  char local_207 [259];
  CHAR local_104 [260];
  
  local_314 = 0;
  lstrcpyA(&local_208,&DAT_0040f1b8);
  lstrcpyA(&local_30c,&DAT_0040f1b8);
  puVar1 = FUN_00407120(param_3,&DAT_0040e0f0);
  if ((((puVar1 != (uint *)0x0) ||
       (puVar1 = FUN_00407120(param_3,&DAT_0040e0ec), puVar1 != (uint *)0x0)) ||
      (puVar1 = FUN_00407120(param_3,&DAT_0040e0e8), puVar1 != (uint *)0x0)) ||
     (puVar1 = FUN_00407120(param_3,&DAT_0040e0e4), puVar1 != (uint *)0x0)) {
    local_314 = 1;
  }
  puVar1 = FUN_00407120(param_3,&DAT_0040e0e0);
  if (((puVar1 != (uint *)0x0) ||
      (puVar1 = FUN_00407120(param_3,&DAT_0040e0dc), puVar1 != (uint *)0x0)) ||
     ((puVar1 = FUN_00407120(param_3,&DAT_0040e0d8), puVar1 != (uint *)0x0 ||
      (puVar1 = FUN_00407120(param_3,&DAT_0040e0d4), puVar1 != (uint *)0x0)))) {
    puVar2 = (uint *)((int)puVar1 + 3);
    if (*(char *)((int)puVar1 + 3) == '\"') {
      puVar2 = puVar1 + 1;
    }
    lstrcpyA(&local_208,(LPCSTR)puVar2);
    iVar3 = lstrlenA(&local_208);
    iVar5 = 0;
    if (0 < iVar3) {
      do {
        if (((&local_208)[iVar5] == '\"') ||
           (((&local_208)[iVar5] == ' ' && ((local_207[iVar5] == '-' || (local_207[iVar5] == '\\')))
            ))) {
          (&local_208)[iVar5] = '\0';
          break;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
  }
  puVar1 = FUN_00407120(param_3,&DAT_0040e0d0);
  if ((((puVar1 != (uint *)0x0) ||
       (puVar1 = FUN_00407120(param_3,&DAT_0040e0cc), puVar1 != (uint *)0x0)) ||
      (puVar1 = FUN_00407120(param_3,&DAT_0040e0c8), puVar1 != (uint *)0x0)) ||
     (puVar1 = FUN_00407120(param_3,&DAT_0040e0c4), puVar1 != (uint *)0x0)) {
    puVar2 = (uint *)((int)puVar1 + 3);
    if (*(char *)((int)puVar1 + 3) == '\"') {
      puVar2 = puVar1 + 1;
    }
    lstrcpyA(&local_30c,(LPCSTR)puVar2);
    iVar3 = lstrlenA(&local_30c);
    iVar5 = 0;
    if (0 < iVar3) {
      do {
        if (((&local_30c)[iVar5] == '\"') ||
           (((&local_30c)[iVar5] == ' ' && ((local_30b[iVar5] == '-' || (local_30b[iVar5] == '\\')))
            ))) {
          (&local_30c)[iVar5] = '\0';
          break;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
  }
  DAT_0040eea0 = param_1;
  GetModuleFileNameA(param_1,local_104,0x104);
  hFile = _lopen(local_104,0);
  if (hFile != -1) {
    _llseek(hFile,-8,2);
    _lread(hFile,&local_310,4);
    iVar3 = FUN_00401a20(local_310);
    if (iVar3 == 0) {
      DAT_0040f1b4 = FUN_00401a50(hFile);
      if (DAT_0040f1b4 == 0) {
        _lclose(hFile);
        return 0;
      }
    }
    else {
      _lread(hFile,&DAT_0040f1b4,4);
    }
    _llseek(hFile,DAT_0040f1b4,0);
    FUN_00401550();
    FUN_00401640();
    _llseek(hFile,4,1);
    _llseek(hFile,4,1);
    _llseek(hFile,4,1);
    _llseek(hFile,4,1);
    FUN_00401040(hFile);
    iVar5 = 0;
    iVar3 = FUN_004016a0(hFile);
    if (iVar3 == 0) {
      _lclose(hFile);
    }
    else {
      LVar4 = _llseek(hFile,0,1);
      _lclose(hFile);
      FUN_004018d0();
      iVar5 = FUN_004018f0(local_104,LVar4,&DAT_0040eea4,local_314,&local_208,&local_30c);
      FUN_00401940();
    }
    FUN_00401660();
    if (iVar5 != 0) {
      FUN_004019a0();
    }
  }
  return 0;
}



/* ==== FUN_00401da0 @ 00401da0 ==== 
 * signature: undefined4 __cdecl FUN_00401da0(HFILE param_1, int * param_2)
 * body: 00401da0-00401ed2
 */

undefined4 __cdecl FUN_00401da0(HFILE param_1,int *param_2)

{
  HGLOBAL hMem;
  UINT UVar1;
  uint lOffset;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  int local_f8;
  uint local_f2;
  uint local_e4;
  uint local_bc;
  
  hMem = GlobalAlloc(0,0x40000);
  if (hMem == (HGLOBAL)0x0) {
    return 1;
  }
  UVar1 = _lread(param_1,&local_f8,0x40);
  if (UVar1 == 0x40) {
    lOffset = ((short)local_f8 != 0x5a4d) - 1 & local_bc;
    _llseek(param_1,lOffset,0);
    UVar1 = _lread(param_1,&local_f8,0xf8);
    if (UVar1 == 0xf8) {
      if (local_f8 == 0x4550) {
        uVar3 = local_f2 & 0xffff;
        _llseek(param_1,(local_e4 & 0xffff) + 0x18 + lOffset,0);
        if (uVar3 == 0) {
LAB_00401ea6:
          uVar4 = 6;
        }
        else {
          do {
            uVar3 = uVar3 - 1;
            UVar1 = _lread(param_1,&local_f8,0x28);
            if (UVar1 != 0x28) goto LAB_00401de7;
            iVar2 = 2;
            bVar7 = true;
            piVar5 = &local_f8;
            piVar6 = &DAT_0040e1e8;
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar7 = *piVar5 == *piVar6;
              piVar5 = piVar5 + 1;
              piVar6 = piVar6 + 1;
            } while (bVar7);
            if (bVar7) {
              if (local_e4 == 0) goto LAB_00401ea6;
              uVar4 = 0;
              *param_2 = local_e4 + 8;
              goto LAB_00401ebb;
            }
          } while (uVar3 != 0);
          uVar4 = 6;
        }
      }
      else {
        uVar4 = 5;
      }
    }
    else {
      uVar4 = 3;
    }
  }
  else {
LAB_00401de7:
    uVar4 = 3;
  }
LAB_00401ebb:
  GlobalFree(hMem);
  return uVar4;
}



/* ==== FUN_00401ee0 @ 00401ee0 ==== 
 * signature: int __cdecl FUN_00401ee0(int * param_1)
 * body: 00401ee0-00401f67
 */

int __cdecl FUN_00401ee0(int *param_1)

{
  int iVar1;
  int iVar2;
  int extraout_EDX;
  void *unaff_EBX;
  undefined4 in_stack_fffffff0;
  
  DAT_0040f5cc = param_1;
  DAT_0040f620 = 0;
  __setjmp3((undefined4 *)&DAT_0040f5e0,0,unaff_EBX,in_stack_fffffff0);
  iVar2 = (int)DAT_0040f620;
  if (iVar2 == 0) {
    FUN_00401f70((int)param_1);
    iVar1 = *param_1;
    if (iVar1 == 1) {
      iVar2 = FUN_00401fa0();
    }
    else if (iVar1 == 2) {
      iVar2 = FUN_004021b0();
    }
    else if (iVar1 == 3) {
      iVar2 = FUN_00402290();
    }
    else {
      iVar2 = extraout_EDX;
      if (iVar1 == 4) {
        iVar2 = FUN_00402350();
      }
    }
  }
  return iVar2;
}



/* ==== FUN_00401f70 @ 00401f70 ==== 
 * signature: undefined __cdecl FUN_00401f70(int param_1)
 * body: 00401f70-00401f91
 */

void __cdecl FUN_00401f70(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != DAT_0040f1c4) {
    DAT_0040f1c4 = *(int *)(param_1 + 0x2c);
    DAT_0040f5c8 = *(int *)(param_1 + 0x2c);
  }
  return;
}



/* ==== FUN_00401fa0 @ 00401fa0 ==== 
 * signature: undefined4 __stdcall FUN_00401fa0(void)
 * body: 00401fa0-004021a3
 */

undefined4 FUN_00401fa0(void)

{
  uint uVar1;
  
  DAT_0040f580 = 0;
  DAT_0040f5a8 = 0;
  DAT_0040f5b0 = 0;
  DAT_0040f5ac = 0;
  DAT_0040f5b4 = 0;
  DAT_0040f5b8 = 0;
  DAT_0040f584 = 0;
  DAT_0040f5a4 = 0;
  DAT_0040f578 = 0;
  DAT_0040f57c = 0;
  DAT_0040f5c0 = 0;
  DAT_0040f5c4 = 0;
  uVar1 = *(uint *)(DAT_0040f5cc + 0x1c);
  if ((uVar1 & 1) != 0) {
    DAT_0040f580 = FUN_004024c0(0x8000);
    if ((((((DAT_0040f580 == 0) || (DAT_0040f5a8 = FUN_004024c0(0x8f4), DAT_0040f5a8 == 0)) ||
          (DAT_0040f5b0 = FUN_004024c0(0xf4), DAT_0040f5b0 == 0)) ||
         ((DAT_0040f5ac = FUN_004024c0(0x8f4), DAT_0040f5ac == 0 ||
          (DAT_0040f5b4 = FUN_004024c0(0xf4), DAT_0040f5b4 == 0)))) ||
        ((DAT_0040f5b8 = FUN_004024c0(0x134), DAT_0040f5b8 == 0 ||
         ((DAT_0040f584 = FUN_004024c0(0x10000), DAT_0040f584 == 0 ||
          (DAT_0040f5a4 = FUN_004024c0(0x1000), DAT_0040f5a4 == 0)))))) ||
       ((DAT_0040f578 = FUN_004024c0(0x10000), DAT_0040f578 == 0 ||
        ((DAT_0040f57c = FUN_004024c0(0x10000), DAT_0040f57c == 0 ||
         (DAT_0040f5bc = FUN_004024c0(0xa6b), DAT_0040f5bc == 0)))))) goto LAB_00402196;
    DAT_0040f5a0 = DAT_0040f5bc + 0xa4b;
    DAT_0040f59c = DAT_0040f5bc + 0xa11;
    DAT_0040f598 = DAT_0040f5bc + 0x9d5;
    DAT_0040f594 = DAT_0040f5bc + 0x8b7;
    DAT_0040f590 = DAT_0040f5bc + 0x6b7;
    DAT_0040f58c = DAT_0040f5bc + 0x47a;
    uVar1 = *(uint *)(DAT_0040f5cc + 0x1c);
    DAT_0040f588 = DAT_0040f5bc;
  }
  if ((uVar1 & 3) == 0) {
    return 0;
  }
  DAT_0040f5c0 = FUN_004024c0(0x10000);
  if ((DAT_0040f5c0 != 0) && (DAT_0040f5c4 = FUN_004024c0(0x10000), DAT_0040f5c4 != 0)) {
    return 0;
  }
LAB_00402196:
  FUN_00402350();
  return 0xfffffffe;
}



/* ==== FUN_004021b0 @ 004021b0 ==== 
 * signature: undefined4 __stdcall FUN_004021b0(void)
 * body: 004021b0-0040228b
 */

undefined4 FUN_004021b0(void)

{
  undefined4 uVar1;
  
  if (DAT_0040f580 == 0) {
    return 0xfffffffd;
  }
  DAT_0040f548 = 0;
  DAT_0040f560 = 0;
  DAT_0040f570 = 0;
  DAT_0040f568 = 0;
  DAT_0040f54c = 0;
  DAT_0040f56c = 0x10000;
  DAT_0040f574 = 0x10000;
  DAT_0040f564 = *(undefined4 *)(DAT_0040f5cc + 0xc);
  FUN_00402550();
  FUN_00402aa0();
  FUN_00402cb0();
  FUN_00402ac0();
  DAT_0040f550 = *(undefined2 *)(&DAT_0040e2a4 + *(int *)(DAT_0040f5cc + 0x18) * 8);
  DAT_0040f554 = *(undefined2 *)(&DAT_0040e2a6 + *(int *)(DAT_0040f5cc + 0x18) * 8);
  DAT_0040f558 = *(undefined2 *)(&DAT_0040e2a8 + *(int *)(DAT_0040f5cc + 0x18) * 8);
  DAT_0040f55c = *(undefined2 *)(&DAT_0040e2aa + *(int *)(DAT_0040f5cc + 0x18) * 8);
  uVar1 = FUN_004033c0();
  if ((short)uVar1 != 0) {
    return uVar1;
  }
  FUN_004030b0();
  *(undefined4 *)(DAT_0040f5cc + 0x10) = DAT_0040f560;
  return 0;
}



/* ==== FUN_0040228c @ 0040228c ==== 
 * signature: int __stdcall FUN_0040228c(void)
 * body: 0040228c-0040228f
 */

int FUN_0040228c(void)

{
  int iVar1;
  
  if (*(int *)(DAT_0040f5cc + 0x20) == 0) {
    if (DAT_0040f5c4 == 0) {
      return -3;
    }
  }
  else {
    if (*(int *)(DAT_0040f5cc + 0x24) < 0x20000) {
      return -2;
    }
    DAT_0040f5c4 = *(int *)(DAT_0040f5cc + 0x20) + 0x10000;
    DAT_0040f5c0 = *(int *)(DAT_0040f5cc + 0x20);
  }
  DAT_0040f574 = 0x10000;
  DAT_0040f56c = 0x8000;
  DAT_0040f570 = 0;
  DAT_0040f568 = 0;
  DAT_0040f564 = *(undefined4 *)(DAT_0040f5cc + 0xc);
  DAT_0040f548 = 0;
  DAT_0040f560 = 0;
  FUN_00402d00();
  iVar1 = FUN_00404e40();
  if ((short)iVar1 != 0) {
    return iVar1;
  }
  FUN_004030f0(1);
  *(undefined4 *)(DAT_0040f5cc + 0x10) = DAT_0040f560;
  return 0;
}



/* ==== FUN_00402290 @ 00402290 ==== 
 * signature: int __stdcall FUN_00402290(void)
 * body: 00402290-00402349
 */

int FUN_00402290(void)

{
  int iVar1;
  
  if (*(int *)(DAT_0040f5cc + 0x20) == 0) {
    if (DAT_0040f5c4 == 0) {
      return -3;
    }
  }
  else {
    if (*(int *)(DAT_0040f5cc + 0x24) < 0x20000) {
      return -2;
    }
    DAT_0040f5c4 = *(int *)(DAT_0040f5cc + 0x20) + 0x10000;
    DAT_0040f5c0 = *(int *)(DAT_0040f5cc + 0x20);
  }
  DAT_0040f574 = 0x10000;
  DAT_0040f56c = 0x8000;
  DAT_0040f570 = 0;
  DAT_0040f568 = 0;
  DAT_0040f564 = *(undefined4 *)(DAT_0040f5cc + 0xc);
  DAT_0040f548 = 0;
  DAT_0040f560 = 0;
  FUN_00402d00();
  iVar1 = FUN_00404e40();
  if ((short)iVar1 != 0) {
    return iVar1;
  }
  FUN_004030f0(1);
  *(undefined4 *)(DAT_0040f5cc + 0x10) = DAT_0040f560;
  return 0;
}



/* ==== FUN_00402350 @ 00402350 ==== 
 * signature: undefined4 __stdcall FUN_00402350(void)
 * body: 00402350-00402435
 */

undefined4 FUN_00402350(void)

{
  if (DAT_0040f580 != (LPVOID)0x0) {
    FUN_004024e0(DAT_0040f580);
  }
  if (DAT_0040f5a8 != (LPVOID)0x0) {
    FUN_004024e0(DAT_0040f5a8);
  }
  if (DAT_0040f5b0 != (LPVOID)0x0) {
    FUN_004024e0(DAT_0040f5b0);
  }
  if (DAT_0040f5ac != (LPVOID)0x0) {
    FUN_004024e0(DAT_0040f5ac);
  }
  if (DAT_0040f5b4 != (LPVOID)0x0) {
    FUN_004024e0(DAT_0040f5b4);
  }
  if (DAT_0040f5b8 != (LPVOID)0x0) {
    FUN_004024e0(DAT_0040f5b8);
  }
  if (DAT_0040f584 != (LPVOID)0x0) {
    FUN_004024e0(DAT_0040f584);
  }
  if (DAT_0040f5a4 != (LPVOID)0x0) {
    FUN_004024e0(DAT_0040f5a4);
  }
  if (DAT_0040f578 != (LPVOID)0x0) {
    FUN_004024e0(DAT_0040f578);
  }
  if (DAT_0040f57c != (LPVOID)0x0) {
    FUN_004024e0(DAT_0040f57c);
  }
  if (DAT_0040f5bc != (LPVOID)0x0) {
    FUN_004024e0(DAT_0040f5bc);
  }
  if (DAT_0040f5c0 != (LPVOID)0x0) {
    FUN_004024e0(DAT_0040f5c0);
  }
  if (DAT_0040f5c4 != (LPVOID)0x0) {
    FUN_004024e0(DAT_0040f5c4);
  }
  return 0;
}



/* ==== FUN_00402440 @ 00402440 ==== 
 * signature: undefined4 __stdcall FUN_00402440(void)
 * body: 00402440-00402480
 */

undefined4 FUN_00402440(void)

{
  undefined4 uVar1;
  
  if (*(int *)(DAT_0040f5cc + 0x2c) != 0) {
    uVar1 = (*DAT_0040f5c8)(DAT_0040f5cc,
                            (*(int *)(DAT_0040f5cc + 0xc) - DAT_0040f564) - DAT_0040f544);
    return uVar1;
  }
  return 0;
}



/* ==== FUN_00402490 @ 00402490 ==== 
 * signature: undefined4 __stdcall FUN_00402490(void)
 * body: 00402490-004024b8
 */

undefined4 FUN_00402490(void)

{
  undefined4 uVar1;
  
  if (*(code **)(DAT_0040f5cc + 0x2c) != (code *)0x0) {
    uVar1 = (**(code **)(DAT_0040f5cc + 0x2c))(DAT_0040f5cc,DAT_0040f560);
    return uVar1;
  }
  return 0;
}



/* ==== FUN_004024c0 @ 004024c0 ==== 
 * signature: undefined __cdecl FUN_004024c0(uint param_1)
 * body: 004024c0-004024d2
 */

void __cdecl FUN_004024c0(uint param_1)

{
  operator_new(param_1);
  return;
}



/* ==== FUN_004024e0 @ 004024e0 ==== 
 * signature: undefined __cdecl FUN_004024e0(LPVOID param_1)
 * body: 004024e0-004024f2
 */

void __cdecl FUN_004024e0(LPVOID param_1)

{
  FUN_00402500(param_1);
  return;
}



/* ==== FUN_00402500 @ 00402500 ==== 
 * signature: undefined __cdecl FUN_00402500(LPVOID param_1)
 * body: 00402500-00402512
 */

void __cdecl FUN_00402500(LPVOID param_1)

{
  FUN_00407369(param_1);
  return;
}



/* ==== FUN_00402520 @ 00402520 ==== 
 * signature: undefined __cdecl FUN_00402520(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00402520-00402542
 */

void __cdecl FUN_00402520(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  FUN_00407380(param_2,param_1,param_3);
  return;
}



/* ==== FUN_00402550 @ 00402550 ==== 
 * signature: undefined __stdcall FUN_00402550(void)
 * body: 00402550-00402a91
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402550(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_94;
  undefined4 local_58 [15];
  int local_1c;
  int local_18;
  
  puVar5 = &DAT_0041003c;
  puVar6 = &local_94;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
  *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar5 + 1);
  puVar5 = &DAT_00410000;
  puVar6 = local_58;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  DAT_0040f4c8 = 0;
  DAT_0040f4c4 = 0;
  DAT_0040f540 = 0;
  iVar2 = 0;
  iVar1 = 0;
  do {
    *(short *)(DAT_0040f59c + iVar2 * 2) = (short)iVar1;
    if (0 < 1 << ((byte)*(undefined2 *)((int)&local_94 + iVar2 * 2) & 0x1f)) {
      local_1c = iVar2;
      uVar3 = 0;
      do {
        *(char *)(iVar1 + DAT_0040f594) = (char)iVar2;
        uVar3 = uVar3 + 1;
        iVar1 = iVar1 + 1;
      } while ((int)(uVar3 & 0xffff) <
               1 << ((byte)*(undefined2 *)((int)&local_94 + iVar2 * 2) & 0x1f));
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x1c);
  *(char *)(DAT_0040f594 + -1 + iVar1) = (char)iVar2;
  iVar1 = 0;
  uVar3 = 0;
  do {
    *(short *)(DAT_0040f598 + iVar1 * 2) = (short)uVar3;
    if (0 < 1 << ((byte)*(undefined2 *)((int)local_58 + iVar1 * 2) & 0x1f)) {
      local_18 = iVar1;
      uVar4 = 0;
      do {
        *(char *)(uVar3 + DAT_0040f590) = (char)iVar1;
        uVar4 = uVar4 + 1;
        uVar3 = uVar3 + 1;
      } while ((int)(uVar4 & 0xffff) <
               1 << ((byte)*(undefined2 *)((int)local_58 + iVar1 * 2) & 0x1f));
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  uVar3 = (uVar3 & 0xffff) >> 7;
  iVar2 = iVar1;
  while (iVar2 < 0x1e) {
    *(short *)(DAT_0040f598 + iVar2 * 2) = (short)((uVar3 & 0xffff) << 7);
    uVar4 = 0;
    if (0 < 1 << ((char)*(undefined2 *)((int)local_58 + iVar2 * 2) - 7U & 0x1f)) {
      local_1c = iVar1;
      do {
        *(char *)(uVar3 + 0x100 + DAT_0040f590) = (char)iVar1;
        uVar4 = uVar4 + 1;
        uVar3 = uVar3 + 1;
      } while ((int)(uVar4 & 0xffff) <
               1 << ((char)*(undefined2 *)((int)local_58 + iVar2 * 2) - 7U & 0x1f));
    }
    iVar1 = iVar1 + 1;
    iVar2 = (int)(short)iVar1;
  }
  *DAT_0040f5a0 = 0;
  DAT_0040f5a0[1] = 0;
  DAT_0040f5a0[2] = 0;
  DAT_0040f5a0[3] = 0;
  DAT_0040f5a0[4] = 0;
  DAT_0040f5a0[5] = 0;
  DAT_0040f5a0[6] = 0;
  DAT_0040f5a0[7] = 0;
  DAT_0040f5a0[8] = 0;
  DAT_0040f5a0[9] = 0;
  DAT_0040f5a0[10] = 0;
  DAT_0040f5a0[0xb] = 0;
  DAT_0040f5a0[0xc] = 0;
  DAT_0040f5a0[0xd] = 0;
  DAT_0040f5a0[0xe] = 0;
  DAT_0040f5a0[0xf] = 0;
  uVar3 = 0;
  do {
    *(undefined2 *)(DAT_0040f5ac + 2 + uVar3 * 4) = 8;
    DAT_0040f5a0[8] = DAT_0040f5a0[8] + 1;
    *(undefined2 *)(DAT_0040f5ac + 6 + uVar3 * 4) = 8;
    uVar3 = uVar3 + 2;
    DAT_0040f5a0[8] = DAT_0040f5a0[8] + 1;
  } while ((int)uVar3 < 0x90);
  if ((int)uVar3 < 0x100) {
    do {
      *(undefined2 *)(DAT_0040f5ac + 2 + uVar3 * 4) = 9;
      uVar3 = uVar3 + 1;
      DAT_0040f5a0[9] = DAT_0040f5a0[9] + 1;
    } while ((uVar3 & 0xffff) < 0x100);
  }
  for (; (uVar3 & 0xffff) < 0x118; uVar3 = uVar3 + 1) {
    *(undefined2 *)(DAT_0040f5ac + 2 + uVar3 * 4) = 7;
    DAT_0040f5a0[7] = DAT_0040f5a0[7] + 1;
  }
  for (; (uVar3 & 0xffff) < 0x120; uVar3 = uVar3 + 1) {
    *(undefined2 *)(DAT_0040f5ac + 2 + uVar3 * 4) = 8;
    DAT_0040f5a0[8] = DAT_0040f5a0[8] + 1;
  }
  FUN_00405bd0(DAT_0040f5ac,0x11f);
  iVar1 = 0;
  do {
    *(undefined2 *)(DAT_0040f5b4 + 2 + iVar1 * 4) = 5;
    iVar2 = FUN_00405b80((ushort)iVar1,5);
    *(short *)(DAT_0040f5b4 + iVar1 * 4) = (short)iVar2;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x1e);
  iVar1 = -0x8000;
  do {
    *(undefined2 *)(DAT_0040f57c + 0x10000 + iVar1 * 2) = 0;
    *(undefined2 *)(DAT_0040f57c + 0x10002 + iVar1 * 2) = 0;
    iVar1 = iVar1 + 2;
  } while (iVar1 != 0);
  iVar1 = -0x8000;
  do {
    *(undefined2 *)(DAT_0040f578 + 0x10000 + iVar1 * 2) = 0;
    *(undefined2 *)(DAT_0040f578 + 0x10002 + iVar1 * 2) = 0;
    iVar1 = iVar1 + 2;
  } while (iVar1 != 0);
  iVar1 = -0x23d;
  do {
    *(undefined2 *)(DAT_0040f588 + 0x47a + iVar1 * 2) = 0;
    *(undefined2 *)(DAT_0040f588 + 0x47c + iVar1 * 2) = 0;
    *(undefined2 *)(DAT_0040f588 + 0x47e + iVar1 * 2) = 0;
    iVar1 = iVar1 + 3;
  } while (iVar1 != 0);
  iVar1 = -0x23d;
  do {
    *(undefined1 *)(iVar1 + 0x23d + DAT_0040f58c) = 0;
    *(undefined1 *)(iVar1 + 0x23e + DAT_0040f58c) = 0;
    *(undefined1 *)(iVar1 + 0x23f + DAT_0040f58c) = 0;
    iVar1 = iVar1 + 3;
  } while (iVar1 != 0);
  DAT_0040f540 = 0;
  _DAT_0040f532 = 0;
  _DAT_0040f52c = 0;
  _DAT_0040f524 = 0;
  DAT_0040f512 = 0;
  _DAT_0040f50c = 0;
  DAT_0040f4f2 = 0;
  DAT_0040f4d4 = 0;
  DAT_0040f4d0 = 0;
  _DAT_0040f4e0 = DAT_0040f5a8;
  _DAT_0040f4e4 = DAT_0040f5ac;
  _DAT_0040f4ec = 0x101;
  _DAT_0040f4ee = 0x11e;
  _DAT_0040f510 = 0xf;
  _DAT_0040f4f0 = 0xf;
  _DAT_0040f500 = DAT_0040f5b0;
  _DAT_0040f504 = DAT_0040f5b4;
  _DAT_0040f50e = 0x1e;
  _DAT_0040f520 = DAT_0040f5b8;
  _DAT_0040f52e = 0x13;
  DAT_0040f4cc = 1;
  _DAT_0040f530 = 7;
  _DAT_0040f4e8 = &DAT_0040e1f0;
  _DAT_0040f508 = &DAT_0040e22c;
  _DAT_0040f528 = &DAT_0040e268;
  return;
}



/* ==== FUN_00402aa0 @ 00402aa0 ==== 
 * signature: undefined __stdcall FUN_00402aa0(void)
 * body: 00402aa0-00402ab6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402aa0(void)

{
  DAT_0040f4bc = 0x20;
  DAT_0040f4b8 = 0;
  _DAT_0040f4c0 = 0;
  return;
}



/* ==== FUN_00402ab7 @ 00402ab7 ==== 
 * signature: undefined __stdcall FUN_00402ab7(void)
 * body: 00402ab7-00402abf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402ab7(void)

{
  int iVar1;
  
  DAT_0040f53c = 0;
  _DAT_0040f4a8 = 0;
  DAT_0040f4b4 = 0;
  iVar1 = -2;
  do {
    DAT_0040f4b4 = (DAT_0040f4b4 << 5 ^ (ushort)*(byte *)(iVar1 + 2 + DAT_0040f5c0)) & 0x7fff;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0);
  FUN_00405110();
  return;
}



/* ==== FUN_00402ac0 @ 00402ac0 ==== 
 * signature: undefined __stdcall FUN_00402ac0(void)
 * body: 00402ac0-00402b05
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402ac0(void)

{
  int iVar1;
  
  DAT_0040f53c = 0;
  _DAT_0040f4a8 = 0;
  DAT_0040f4b4 = 0;
  iVar1 = -2;
  do {
    DAT_0040f4b4 = (DAT_0040f4b4 << 5 ^ (ushort)*(byte *)(iVar1 + 2 + DAT_0040f5c0)) & 0x7fff;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0);
  FUN_00405110();
  return;
}



/* ==== FUN_00402b10 @ 00402b10 ==== 
 * signature: undefined4 __cdecl FUN_00402b10(undefined1 * param_1, uint param_2)
 * body: 00402b10-00402c61;00402c70-00402c7b;00402c8a-00402caf
 */

undefined4 __cdecl FUN_00402b10(undefined1 *param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint local_18;
  
  uVar4 = FUN_00406600();
  if ((short)uVar4 == 0) {
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (char)(param_2 >> 8);
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (char)param_2;
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    DAT_0040f570 = DAT_0040f570 + 1;
    *(char *)(DAT_0040f5c4 + -1 + DAT_0040f570) = (char)((param_2 ^ 0xffffffff) >> 8);
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    DAT_0040f570 = DAT_0040f570 + 1;
    *(char *)(DAT_0040f5c4 + -1 + DAT_0040f570) = (char)(param_2 ^ 0xffffffff);
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    local_18 = param_2;
    do {
      uVar3 = *param_1;
      puVar1 = param_1 + 1;
      param_1 = param_1 + 2;
      puVar2 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
      DAT_0040f570 = DAT_0040f570 + 1;
      *puVar2 = *puVar1;
      if (DAT_0040f570 == 0x10000) {
        FUN_004030b0();
      }
      puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
      DAT_0040f570 = DAT_0040f570 + 1;
      *puVar1 = uVar3;
      if (DAT_0040f570 == 0x10000) {
        FUN_004030b0();
      }
      local_18 = local_18 - 2;
    } while (0 < (int)local_18);
    return 0;
  }
  return uVar4;
}



/* ==== FUN_00402c7c @ 00402c7c ==== 
 * signature: undefined4 __stdcall FUN_00402c7c(void)
 * body: 00402c7c-00402c89
 */

undefined4 FUN_00402c7c(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int unaff_EBX;
  undefined1 *unaff_EBP;
  
  FUN_004030b0();
  do {
    uVar3 = *unaff_EBP;
    puVar1 = unaff_EBP + 1;
    unaff_EBP = unaff_EBP + 2;
    puVar2 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar2 = *puVar1;
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = uVar3;
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    unaff_EBX = unaff_EBX + -2;
  } while (0 < unaff_EBX);
  return 0;
}



/* ==== FUN_00402cb0 @ 00402cb0 ==== 
 * signature: undefined __stdcall FUN_00402cb0(void)
 * body: 00402cb0-00402cfb
 */

void FUN_00402cb0(void)

{
  int local_4;
  
  local_4 = DAT_0040f56c;
  FUN_00402f30(*(short *)(DAT_0040f5cc + 0x14),DAT_0040f5c0,&local_4);
  DAT_0040f568 = 0;
  DAT_0040f544 = local_4;
  DAT_0040f56c = local_4;
  return;
}



/* ==== FUN_00402cfc @ 00402cfc ==== 
 * signature: undefined __stdcall FUN_00402cfc(void)
 * body: 00402cfc-00402cff
 */

void FUN_00402cfc(void)

{
  int iStack_4;
  
  iStack_4 = DAT_0040f56c * 2;
  FUN_00402f30(*(short *)(DAT_0040f5cc + 0x14),DAT_0040f5c0,&iStack_4);
  DAT_0040f568 = 0;
  DAT_0040f544 = iStack_4;
  DAT_0040f56c = iStack_4 >> 1;
  return;
}



/* ==== FUN_00402d00 @ 00402d00 ==== 
 * signature: undefined __stdcall FUN_00402d00(void)
 * body: 00402d00-00402d4f
 */

void FUN_00402d00(void)

{
  int local_4;
  
  local_4 = DAT_0040f56c * 2;
  FUN_00402f30(*(short *)(DAT_0040f5cc + 0x14),DAT_0040f5c0,&local_4);
  DAT_0040f568 = 0;
  DAT_0040f544 = local_4;
  DAT_0040f56c = local_4 >> 1;
  return;
}



/* ==== FUN_00402d50 @ 00402d50 ==== 
 * signature: undefined __stdcall FUN_00402d50(void)
 * body: 00402d50-00402d8e;00402d90-00402e82
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402d50(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int local_14 [2];
  
  if (DAT_0040f548 != 0) {
    return;
  }
  DAT_0040f54c = DAT_0040f54c + -0x8000;
  iVar3 = -0x8000;
  do {
    uVar1 = *(ushort *)(DAT_0040f57c + 0x10000 + iVar3 * 2);
    if (uVar1 < 0x8000) {
      sVar4 = 0;
    }
    else {
      sVar4 = uVar1 + 0x8000;
    }
    *(short *)(DAT_0040f57c + 0x10000 + iVar3 * 2) = sVar4;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0);
  iVar3 = -0x8000;
  do {
    uVar1 = *(ushort *)(DAT_0040f578 + 0x10000 + iVar3 * 2);
    if (uVar1 < 0x8000) {
      sVar4 = 0;
    }
    else {
      sVar4 = uVar1 + 0x8000;
    }
    *(short *)(DAT_0040f578 + 0x10000 + iVar3 * 2) = sVar4;
    iVar2 = DAT_0040f56c;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0);
  FUN_00402520(DAT_0040f5c0 + 0x2000,DAT_0040f5c0,DAT_0040f56c - 0x8000);
  local_14[0] = 0x8000;
  FUN_00402f30(*(short *)(DAT_0040f5cc + 0x14),(LPVOID)((int)DAT_0040f5c0 + iVar2 + -0x8000),
               local_14);
  DAT_0040f4ac = DAT_0040f4ac + -0x8000;
  DAT_0040f544 = local_14[0] + DAT_0040f544;
  DAT_0040f56c = local_14[0] + -0x8000 + iVar2;
  DAT_0040f568 = 0;
  _DAT_0040f4a8 = _DAT_0040f4a8 + -0x8000;
  return;
}



/* ==== FUN_00402e90 @ 00402e90 ==== 
 * signature: undefined2 __stdcall FUN_00402e90(void)
 * body: 00402e90-00402f2c
 */

undefined2 FUN_00402e90(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_c;
  
  if (DAT_0040f548 != 0) {
    return 0;
  }
  iVar3 = DAT_0040f56c - DAT_0040f568;
  iVar2 = DAT_0040f568 * 2;
  FUN_00402520((undefined4 *)((int)DAT_0040f5c0 + DAT_0040f568 * 2),DAT_0040f5c0,iVar3 * 2);
  local_c = iVar2;
  FUN_00402f30(*(short *)(DAT_0040f5cc + 0x14),(undefined2 *)((int)DAT_0040f5c0 + iVar3 * 2),
               &local_c);
  uVar1 = local_c + iVar3 * 2;
  DAT_0040f568 = 1;
  DAT_0040f56c = (int)(uVar1 + (0x7fffffff < uVar1)) >> 1;
  return *(undefined2 *)DAT_0040f5c0;
}



/* ==== FUN_00402f2d @ 00402f2d ==== 
 * signature: undefined __stdcall FUN_00402f2d(short param_1, LPVOID param_2, int * param_3)
 * body: 00402f2d-00402f2f
 */

void FUN_00402f2d(short param_1,LPVOID param_2,int *param_3)

{
  short sVar1;
  int aiStack_c [2];
  
  aiStack_c[0] = *param_3;
  if (DAT_0040f564 <= aiStack_c[0]) {
    aiStack_c[0] = DAT_0040f564;
    DAT_0040f548 = 1;
  }
  if (*(code **)(DAT_0040f5cc + 4) == (code *)0x0) {
    aiStack_c[1] = 0;
    aiStack_c[0] = _hread((int)param_1,param_2,aiStack_c[0]);
    sVar1 = (short)aiStack_c[1];
    if (aiStack_c[0] == -1) {
      sVar1 = -1;
    }
  }
  else {
    sVar1 = (**(code **)(DAT_0040f5cc + 4))(param_1,aiStack_c,param_2);
  }
  if (sVar1 == 0) {
    DAT_0040f564 = DAT_0040f564 - aiStack_c[0];
    *param_3 = aiStack_c[0];
    return;
  }
  DAT_0040f620 = sVar1;
                    /* WARNING: Subroutine does not return */
  _longjmp((int *)&DAT_0040f5e0,0);
}



/* ==== FUN_00402f30 @ 00402f30 ==== 
 * signature: undefined __cdecl FUN_00402f30(short param_1, LPVOID param_2, int * param_3)
 * body: 00402f30-00402fcb;00402fce-00402ff9
 */

void __cdecl FUN_00402f30(short param_1,LPVOID param_2,int *param_3)

{
  short sVar1;
  int local_c [2];
  
  local_c[0] = *param_3;
  if (DAT_0040f564 <= local_c[0]) {
    local_c[0] = DAT_0040f564;
    DAT_0040f548 = 1;
  }
  if (*(code **)(DAT_0040f5cc + 4) == (code *)0x0) {
    local_c[1] = 0;
    local_c[0] = _hread((int)param_1,param_2,local_c[0]);
    sVar1 = (short)local_c[1];
    if (local_c[0] == -1) {
      sVar1 = -1;
    }
  }
  else {
    sVar1 = (**(code **)(DAT_0040f5cc + 4))(param_1,local_c,param_2);
  }
  if (sVar1 == 0) {
    DAT_0040f564 = DAT_0040f564 - local_c[0];
    *param_3 = local_c[0];
    return;
  }
  DAT_0040f620 = sVar1;
                    /* WARNING: Subroutine does not return */
  _longjmp((int *)&DAT_0040f5e0,0);
}



/* ==== thunk_FUN_00403000 @ 00402fcc ==== 
 * signature: undefined __cdecl thunk_FUN_00403000(short param_1, LPCCH param_2, int param_3)
 * body: 00402fcc-00402fcd
 * thunk to: FUN_00403000
 */

void __cdecl thunk_FUN_00403000(short param_1,LPCCH param_2,int param_3)

{
  short sVar1;
  long lVar2;
  bool bVar3;
  long alStack_c [2];
  
  DAT_0040f560 = DAT_0040f560 + param_3;
  alStack_c[0] = param_3;
  if (*(code **)(DAT_0040f5cc + 8) == (code *)0x0) {
    alStack_c[1] = 0;
    lVar2 = _hwrite((int)param_1,param_2,param_3);
    bVar3 = lVar2 != alStack_c[0];
    sVar1 = (short)alStack_c[1];
    alStack_c[0] = lVar2;
    if (bVar3) {
      sVar1 = -1;
    }
  }
  else {
    sVar1 = (**(code **)(DAT_0040f5cc + 8))(param_1,alStack_c,param_2);
  }
  if (sVar1 != 0) {
    DAT_0040f620 = sVar1;
                    /* WARNING: Subroutine does not return */
    _longjmp((int *)&DAT_0040f5e0,0);
  }
  return;
}



/* ==== FUN_00403000 @ 00403000 ==== 
 * signature: undefined __cdecl FUN_00403000(short param_1, LPCCH param_2, int param_3)
 * body: 00403000-0040307d;00403080-004030a8
 */

void __cdecl FUN_00403000(short param_1,LPCCH param_2,int param_3)

{
  short sVar1;
  long lVar2;
  bool bVar3;
  long local_c [2];
  
  DAT_0040f560 = DAT_0040f560 + param_3;
  local_c[0] = param_3;
  if (*(code **)(DAT_0040f5cc + 8) == (code *)0x0) {
    local_c[1] = 0;
    lVar2 = _hwrite((int)param_1,param_2,param_3);
    bVar3 = lVar2 != local_c[0];
    sVar1 = (short)local_c[1];
    local_c[0] = lVar2;
    if (bVar3) {
      sVar1 = -1;
    }
  }
  else {
    sVar1 = (**(code **)(DAT_0040f5cc + 8))(param_1,local_c,param_2);
  }
  if (sVar1 != 0) {
    DAT_0040f620 = sVar1;
                    /* WARNING: Subroutine does not return */
    _longjmp((int *)&DAT_0040f5e0,0);
  }
  return;
}



/* ==== thunk_FUN_004030b0 @ 0040307e ==== 
 * signature: undefined __stdcall thunk_FUN_004030b0(void)
 * body: 0040307e-0040307f
 * thunk to: FUN_004030b0
 */

void thunk_FUN_004030b0(void)

{
  if (DAT_0040f570 != 0) {
    FUN_00403000(*(short *)(DAT_0040f5cc + 0x16),DAT_0040f5c4,DAT_0040f570);
    DAT_0040f570 = 0;
  }
  return;
}



/* ==== FUN_004030b0 @ 004030b0 ==== 
 * signature: undefined __stdcall FUN_004030b0(void)
 * body: 004030b0-004030ea
 */

void FUN_004030b0(void)

{
  if (DAT_0040f570 != 0) {
    FUN_00403000(*(short *)(DAT_0040f5cc + 0x16),DAT_0040f5c4,DAT_0040f570);
    DAT_0040f570 = 0;
  }
  return;
}



/* ==== FUN_004030ec @ 004030ec ==== 
 * signature: undefined __stdcall FUN_004030ec(int param_1)
 * body: 004030ec-004030ef
 */

void FUN_004030ec(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00402490();
  if (iVar1 == 0) {
    if (DAT_0040f570 != 0) {
      if (param_1 == 0) {
        DAT_0040f570 = DAT_0040f570 + -0x8000;
      }
      FUN_00403000(*(short *)(DAT_0040f5cc + 0x16),DAT_0040f5c4,DAT_0040f570);
      if (param_1 == 0) {
        FUN_00402520((undefined4 *)(DAT_0040f5c4 + DAT_0040f570),(undefined4 *)DAT_0040f5c4,0x8000);
        DAT_0040f570 = 0x8000;
      }
      else {
        DAT_0040f570 = 0;
      }
    }
    return;
  }
  DAT_0040f620 = 0xfff5;
                    /* WARNING: Subroutine does not return */
  _longjmp((int *)&DAT_0040f5e0,0);
}



/* ==== FUN_004030f0 @ 004030f0 ==== 
 * signature: undefined __cdecl FUN_004030f0(int param_1)
 * body: 004030f0-004031b3;004031b6-004031c4
 */

void __cdecl FUN_004030f0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00402490();
  if (iVar1 == 0) {
    if (DAT_0040f570 != 0) {
      if (param_1 == 0) {
        DAT_0040f570 = DAT_0040f570 + -0x8000;
      }
      FUN_00403000(*(short *)(DAT_0040f5cc + 0x16),DAT_0040f5c4,DAT_0040f570);
      if (param_1 == 0) {
        FUN_00402520((undefined4 *)(DAT_0040f5c4 + DAT_0040f570),(undefined4 *)DAT_0040f5c4,0x8000);
        DAT_0040f570 = 0x8000;
      }
      else {
        DAT_0040f570 = 0;
      }
    }
    return;
  }
  DAT_0040f620 = 0xfff5;
                    /* WARNING: Subroutine does not return */
  _longjmp((int *)&DAT_0040f5e0,0);
}



/* ==== thunk_FUN_004031d0 @ 004031b4 ==== 
 * signature: uint __cdecl thunk_FUN_004031d0(ushort param_1)
 * body: 004031b4-004031b5
 * thunk to: FUN_004031d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl thunk_FUN_004031d0(ushort param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iStack_28;
  char *pcStack_24;
  uint uStack_20;
  uint uStack_18;
  
  uVar11 = (uint)param_1;
  uStack_18 = (uint)DAT_0040f4b0;
  iVar10 = (int)DAT_0040f55c;
  pcStack_24 = (char *)(DAT_0040f5c0 + _DAT_0040f4a8);
  if (_DAT_0040f4a8 < 0x7efb) {
    uStack_20 = 0;
  }
  else {
    uStack_20 = _DAT_0040f4a8 - 0x7efa;
  }
  pcVar2 = (char *)(_DAT_0040f4a8 + 0x102 + DAT_0040f5c0);
  iStack_28 = uStack_18 - 1;
  if ((int)DAT_0040f550 <= (int)uStack_18) {
    iVar10 = iVar10 >> 2;
  }
  uVar9 = (uint)CONCAT11(pcStack_24[uStack_18 - 1],pcStack_24[uStack_18]);
  do {
    if (((((char)uVar9 == *(char *)(DAT_0040f5c0 + uVar11 + uStack_18)) &&
         ((char)(uVar9 >> 8) == *(char *)(DAT_0040f5c0 + uVar11 + iStack_28))) &&
        (*(char *)(uVar11 + DAT_0040f5c0) == *pcStack_24)) &&
       ((*(char *)(uVar11 + 1 + DAT_0040f5c0) == pcStack_24[1] &&
        (*(char *)(uVar11 + 2 + DAT_0040f5c0) == pcStack_24[2])))) {
      pcVar3 = (char *)(DAT_0040f5c0 + uVar11 + 4);
      pcVar5 = pcStack_24 + 4;
      pcVar7 = pcVar5;
      if (pcStack_24[3] == *(char *)(uVar11 + 3 + DAT_0040f5c0)) {
        do {
          pcVar7 = pcVar5 + 1;
          if (((*pcVar5 != *pcVar3) || (pcVar7 = pcVar5 + 2, pcVar5[1] != pcVar3[1])) ||
             ((pcVar7 = pcVar5 + 3, pcVar5[2] != pcVar3[2] ||
              ((((pcVar7 = pcVar5 + 4, pcVar5[3] != pcVar3[3] ||
                 (pcVar7 = pcVar5 + 5, pcVar5[4] != pcVar3[4])) ||
                (pcVar7 = pcVar5 + 6, pcVar5[5] != pcVar3[5])) ||
               ((pcVar6 = pcVar5 + 7, pcVar7 = pcVar6, pcVar5[6] != pcVar3[6] || (pcVar2 < pcVar6)))
               ))))) break;
          pcVar7 = pcVar5 + 8;
          pcVar1 = pcVar3 + 7;
          pcVar3 = pcVar3 + 8;
          pcVar5 = pcVar7;
        } while (*pcVar6 == *pcVar1);
      }
      pcStack_24 = pcVar2 + -0x102;
      iVar8 = -((int)pcVar2 - (int)(pcVar7 + -1));
      uVar4 = iVar8 + 0x102;
      if ((int)uStack_18 < (int)uVar4) {
        DAT_0040f4ac = (undefined2)uVar11;
        if ((int)DAT_0040f558 <= (int)uVar4) {
          return uVar4;
        }
        iStack_28 = iVar8 + 0x101;
        uVar9 = (uint)CONCAT11(pcVar2[iVar8 + -1],pcVar2[iVar8]);
        uStack_18 = uVar4;
      }
    }
    uVar11 = (uint)*(ushort *)(DAT_0040f578 + (uVar11 & 0x7fff) * 2);
    if (uVar11 <= uStack_20) {
      return uStack_18;
    }
    iVar10 = iVar10 + -1;
    if (iVar10 == 0) {
      return uStack_18;
    }
  } while( true );
}



/* ==== FUN_004031c5 @ 004031c5 ==== 
 * signature: uint __stdcall FUN_004031c5(ushort param_1)
 * body: 004031c5-004031cf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004031c5(ushort param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iStack_28;
  char *pcStack_24;
  uint uStack_20;
  uint uStack_18;
  
  uVar11 = (uint)param_1;
  uStack_18 = (uint)DAT_0040f4b0;
  iVar10 = (int)DAT_0040f55c;
  pcStack_24 = (char *)(DAT_0040f5c0 + _DAT_0040f4a8);
  if (_DAT_0040f4a8 < 0x7efb) {
    uStack_20 = 0;
  }
  else {
    uStack_20 = _DAT_0040f4a8 - 0x7efa;
  }
  pcVar2 = (char *)(_DAT_0040f4a8 + 0x102 + DAT_0040f5c0);
  iStack_28 = uStack_18 - 1;
  if ((int)DAT_0040f550 <= (int)uStack_18) {
    iVar10 = iVar10 >> 2;
  }
  uVar9 = (uint)CONCAT11(pcStack_24[uStack_18 - 1],pcStack_24[uStack_18]);
  do {
    if (((((char)uVar9 == *(char *)(DAT_0040f5c0 + uVar11 + uStack_18)) &&
         ((char)(uVar9 >> 8) == *(char *)(DAT_0040f5c0 + uVar11 + iStack_28))) &&
        (*(char *)(uVar11 + DAT_0040f5c0) == *pcStack_24)) &&
       ((*(char *)(uVar11 + 1 + DAT_0040f5c0) == pcStack_24[1] &&
        (*(char *)(uVar11 + 2 + DAT_0040f5c0) == pcStack_24[2])))) {
      pcVar3 = (char *)(DAT_0040f5c0 + uVar11 + 4);
      pcVar5 = pcStack_24 + 4;
      pcVar7 = pcVar5;
      if (pcStack_24[3] == *(char *)(uVar11 + 3 + DAT_0040f5c0)) {
        do {
          pcVar7 = pcVar5 + 1;
          if (((*pcVar5 != *pcVar3) || (pcVar7 = pcVar5 + 2, pcVar5[1] != pcVar3[1])) ||
             ((pcVar7 = pcVar5 + 3, pcVar5[2] != pcVar3[2] ||
              ((((pcVar7 = pcVar5 + 4, pcVar5[3] != pcVar3[3] ||
                 (pcVar7 = pcVar5 + 5, pcVar5[4] != pcVar3[4])) ||
                (pcVar7 = pcVar5 + 6, pcVar5[5] != pcVar3[5])) ||
               ((pcVar6 = pcVar5 + 7, pcVar7 = pcVar6, pcVar5[6] != pcVar3[6] || (pcVar2 < pcVar6)))
               ))))) break;
          pcVar7 = pcVar5 + 8;
          pcVar1 = pcVar3 + 7;
          pcVar3 = pcVar3 + 8;
          pcVar5 = pcVar7;
        } while (*pcVar6 == *pcVar1);
      }
      pcStack_24 = pcVar2 + -0x102;
      iVar8 = -((int)pcVar2 - (int)(pcVar7 + -1));
      uVar4 = iVar8 + 0x102;
      if ((int)uStack_18 < (int)uVar4) {
        DAT_0040f4ac = (undefined2)uVar11;
        if ((int)DAT_0040f558 <= (int)uVar4) {
          return uVar4;
        }
        iStack_28 = iVar8 + 0x101;
        uVar9 = (uint)CONCAT11(pcVar2[iVar8 + -1],pcVar2[iVar8]);
        uStack_18 = uVar4;
      }
    }
    uVar11 = (uint)*(ushort *)(DAT_0040f578 + (uVar11 & 0x7fff) * 2);
    if (uVar11 <= uStack_20) {
      return uStack_18;
    }
    iVar10 = iVar10 + -1;
    if (iVar10 == 0) {
      return uStack_18;
    }
  } while( true );
}



/* ==== FUN_004031d0 @ 004031d0 ==== 
 * signature: uint __cdecl FUN_004031d0(ushort param_1)
 * body: 004031d0-004033b5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_004031d0(ushort param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int local_28;
  char *local_24;
  uint local_20;
  uint local_18;
  
  uVar11 = (uint)param_1;
  local_18 = (uint)DAT_0040f4b0;
  iVar10 = (int)DAT_0040f55c;
  local_24 = (char *)(DAT_0040f5c0 + _DAT_0040f4a8);
  if (_DAT_0040f4a8 < 0x7efb) {
    local_20 = 0;
  }
  else {
    local_20 = _DAT_0040f4a8 - 0x7efa;
  }
  pcVar2 = (char *)(_DAT_0040f4a8 + 0x102 + DAT_0040f5c0);
  local_28 = local_18 - 1;
  if ((int)DAT_0040f550 <= (int)local_18) {
    iVar10 = iVar10 >> 2;
  }
  uVar9 = (uint)CONCAT11(local_24[local_18 - 1],local_24[local_18]);
  do {
    if (((((char)uVar9 == *(char *)(DAT_0040f5c0 + uVar11 + local_18)) &&
         ((char)(uVar9 >> 8) == *(char *)(DAT_0040f5c0 + uVar11 + local_28))) &&
        (*(char *)(uVar11 + DAT_0040f5c0) == *local_24)) &&
       ((*(char *)(uVar11 + 1 + DAT_0040f5c0) == local_24[1] &&
        (*(char *)(uVar11 + 2 + DAT_0040f5c0) == local_24[2])))) {
      pcVar3 = (char *)(DAT_0040f5c0 + uVar11 + 4);
      pcVar5 = local_24 + 4;
      pcVar7 = pcVar5;
      if (local_24[3] == *(char *)(uVar11 + 3 + DAT_0040f5c0)) {
        do {
          pcVar7 = pcVar5 + 1;
          if (((*pcVar5 != *pcVar3) || (pcVar7 = pcVar5 + 2, pcVar5[1] != pcVar3[1])) ||
             ((pcVar7 = pcVar5 + 3, pcVar5[2] != pcVar3[2] ||
              ((((pcVar7 = pcVar5 + 4, pcVar5[3] != pcVar3[3] ||
                 (pcVar7 = pcVar5 + 5, pcVar5[4] != pcVar3[4])) ||
                (pcVar7 = pcVar5 + 6, pcVar5[5] != pcVar3[5])) ||
               ((pcVar6 = pcVar5 + 7, pcVar7 = pcVar6, pcVar5[6] != pcVar3[6] || (pcVar2 < pcVar6)))
               ))))) break;
          pcVar7 = pcVar5 + 8;
          pcVar1 = pcVar3 + 7;
          pcVar3 = pcVar3 + 8;
          pcVar5 = pcVar7;
        } while (*pcVar6 == *pcVar1);
      }
      local_24 = pcVar2 + -0x102;
      iVar8 = -((int)pcVar2 - (int)(pcVar7 + -1));
      uVar4 = iVar8 + 0x102;
      if ((int)local_18 < (int)uVar4) {
        DAT_0040f4ac = (undefined2)uVar11;
        if ((int)DAT_0040f558 <= (int)uVar4) {
          return uVar4;
        }
        local_28 = iVar8 + 0x101;
        uVar9 = (uint)CONCAT11(pcVar2[iVar8 + -1],pcVar2[iVar8]);
        local_18 = uVar4;
      }
    }
    uVar11 = (uint)*(ushort *)(DAT_0040f578 + (uVar11 & 0x7fff) * 2);
    if (uVar11 <= local_20) {
      return local_18;
    }
    iVar10 = iVar10 + -1;
    if (iVar10 == 0) {
      return local_18;
    }
  } while( true );
}



/* ==== FUN_004033c0 @ 004033c0 ==== 
 * signature: undefined4 __stdcall FUN_004033c0(void)
 * body: 004033c0-004034b5;004034c0-004034c8;004034d0-0040350e;00403510-004035aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004033c0(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int local_14;
  char local_10;
  
  uVar7 = (uint)DAT_0040f4b4;
  local_10 = '\0';
  DAT_0040f4ac = 0;
  uVar5 = 0;
  uVar2 = DAT_0040f4b4;
  if (DAT_0040f544 != 0) {
    do {
      uVar7 = (uVar7 << 5 ^ (uint)*(byte *)(DAT_0040f5c0 + 2 + _DAT_0040f4a8)) & 0x7fff;
      uVar2 = *(ushort *)(DAT_0040f57c + uVar7 * 2);
      *(ushort *)(DAT_0040f578 + (_DAT_0040f4a8 & 0x7fff) * 2) = uVar2;
      *(short *)(DAT_0040f57c + uVar7 * 2) = (short)_DAT_0040f4a8;
      uVar1 = DAT_0040f4ac;
      DAT_0040f4b0 = (ushort)uVar5;
      uVar8 = 2;
      if (uVar2 == 0) {
        uVar5 = uVar5 & 0xffff;
      }
      else {
        uVar5 = uVar5 & 0xffff;
        if (((int)uVar5 < (int)DAT_0040f554) && (_DAT_0040f4a8 - uVar2 < 0x7efb)) {
          uVar8 = FUN_004031d0(uVar2);
          if (DAT_0040f544 < uVar8) {
            uVar8 = DAT_0040f544;
          }
          if (uVar8 == 3) {
            if ((int)(_DAT_0040f4a8 - DAT_0040f4ac) < 0x1001) {
              uVar5 = (uint)DAT_0040f4b0;
            }
            else {
              uVar5 = (uint)DAT_0040f4b0;
              uVar8 = 2;
            }
          }
          else {
            uVar5 = (uint)DAT_0040f4b0;
          }
        }
      }
      if ((uVar5 < 3) || (uVar5 < uVar8)) {
        if (local_10 == '\0') {
          _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
          DAT_0040f544 = DAT_0040f544 - 1;
          local_10 = '\x01';
        }
        else {
          iVar3 = FUN_00404ed0(0,(ushort)*(byte *)(DAT_0040f5c0 + -1 + _DAT_0040f4a8),&local_14);
          if (iVar3 == 0) {
            return 0xfffffff5;
          }
          if (local_14 != 0) {
            if ((int)DAT_0040f54c < 0) {
              puVar6 = (undefined1 *)0x0;
            }
            else {
              puVar6 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
            }
            uVar4 = FUN_00406360(puVar6,_DAT_0040f4a8 - DAT_0040f54c,0);
            if ((short)uVar4 != 0) {
              return uVar4;
            }
            DAT_0040f54c = _DAT_0040f4a8;
          }
          _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
          DAT_0040f544 = DAT_0040f544 - 1;
        }
      }
      else {
        iVar3 = FUN_00404ed0(((short)_DAT_0040f4a8 + -1) - uVar1,(short)uVar5 + -3,&local_14);
        if (iVar3 == 0) {
          return 0xfffffff5;
        }
        DAT_0040f544 = DAT_0040f544 - (DAT_0040f4b0 - 1);
        DAT_0040f4b0 = DAT_0040f4b0 - 2;
        do {
          uVar5 = _DAT_0040f4a8 + 1;
          uVar7 = (uVar7 << 5 ^ (uint)*(byte *)(DAT_0040f5c0 + 3 + _DAT_0040f4a8)) & 0x7fff;
          _DAT_0040f4a8 = uVar5;
          *(undefined2 *)(DAT_0040f578 + (uVar5 & 0x7fff) * 2) =
               *(undefined2 *)(DAT_0040f57c + uVar7 * 2);
          *(short *)(DAT_0040f57c + uVar7 * 2) = (short)_DAT_0040f4a8;
          uVar2 = DAT_0040f4b0 - 1;
          bVar9 = DAT_0040f4b0 != 1;
          DAT_0040f4b0 = uVar2;
        } while (bVar9);
        _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
        uVar8 = 2;
        local_10 = '\0';
        if (local_14 != 0) {
          if ((int)DAT_0040f54c < 0) {
            puVar6 = (undefined1 *)0x0;
          }
          else {
            puVar6 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
          }
          uVar4 = FUN_00406360(puVar6,_DAT_0040f4a8 - DAT_0040f54c,0);
          if ((short)uVar4 != 0) {
            return uVar4;
          }
          DAT_0040f54c = _DAT_0040f4a8;
        }
      }
      uVar2 = (ushort)uVar7;
      if (((int)DAT_0040f544 < 0x106) && (DAT_0040f548 == 0)) {
        FUN_00402d50();
      }
      uVar5 = uVar8;
    } while (DAT_0040f544 != 0);
    if (local_10 != '\0') {
      FUN_00404ed0(0,(ushort)*(byte *)(DAT_0040f5c0 + -1 + _DAT_0040f4a8),&local_14);
    }
  }
  if ((int)DAT_0040f54c < 0) {
    puVar6 = (undefined1 *)0x0;
  }
  else {
    puVar6 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
  }
  uVar4 = FUN_00406360(puVar6,_DAT_0040f4a8 - DAT_0040f54c,1);
  if ((short)uVar4 != 0) {
    return uVar4;
  }
  DAT_0040f4b4 = uVar2;
  return 0;
}



/* ==== FUN_004035ac @ 004035ac ==== 
 * signature: undefined4 __fastcall FUN_004035ac(undefined4 param_1, uint param_2)
 * body: 004035ac-00403777;00403780-00403786
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004035ac(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint unaff_EBX;
  uint uVar6;
  ushort unaff_SI;
  bool bVar7;
  int in_stack_00000010;
  char in_stack_00000014;
  
  do {
    iVar2 = FUN_00404ed0(((short)_DAT_0040f4a8 + -1) - unaff_SI,(short)param_2 + -3,&stack0x00000010
                        );
    if (iVar2 == 0) {
      return 0xfffffff5;
    }
    DAT_0040f544 = DAT_0040f544 - (DAT_0040f4b0 - 1);
    DAT_0040f4b0 = DAT_0040f4b0 - 2;
    do {
      uVar4 = _DAT_0040f4a8 + 1;
      unaff_EBX = (unaff_EBX << 5 ^ (uint)*(byte *)(DAT_0040f5c0 + 3 + _DAT_0040f4a8)) & 0x7fff;
      _DAT_0040f4a8 = uVar4;
      *(undefined2 *)(DAT_0040f578 + (uVar4 & 0x7fff) * 2) =
           *(undefined2 *)(DAT_0040f57c + unaff_EBX * 2);
      *(short *)(DAT_0040f57c + unaff_EBX * 2) = (short)_DAT_0040f4a8;
      uVar1 = DAT_0040f4b0 - 1;
      bVar7 = DAT_0040f4b0 != 1;
      DAT_0040f4b0 = uVar1;
    } while (bVar7);
    _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
    in_stack_00000014 = '\0';
    uVar4 = 2;
    if (in_stack_00000010 != 0) {
      if ((int)DAT_0040f54c < 0) {
        puVar5 = (undefined1 *)0x0;
      }
      else {
        puVar5 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
      }
      uVar3 = FUN_00406360(puVar5,_DAT_0040f4a8 - DAT_0040f54c,0);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      DAT_0040f54c = _DAT_0040f4a8;
    }
    while( true ) {
      if (((int)DAT_0040f544 < 0x106) && (DAT_0040f548 == 0)) {
        FUN_00402d50();
      }
      if (DAT_0040f544 == 0) {
        if (in_stack_00000014 != '\0') {
          FUN_00404ed0(0,(ushort)*(byte *)(DAT_0040f5c0 + -1 + _DAT_0040f4a8),&stack0x00000010);
        }
        if ((int)DAT_0040f54c < 0) {
          puVar5 = (undefined1 *)0x0;
        }
        else {
          puVar5 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
        }
        uVar3 = FUN_00406360(puVar5,_DAT_0040f4a8 - DAT_0040f54c,1);
        if ((short)uVar3 != 0) {
          return uVar3;
        }
        DAT_0040f4b4 = (short)unaff_EBX;
        return 0;
      }
      unaff_EBX = (unaff_EBX << 5 ^ (uint)*(byte *)(DAT_0040f5c0 + 2 + _DAT_0040f4a8)) & 0x7fff;
      uVar1 = *(ushort *)(DAT_0040f57c + unaff_EBX * 2);
      *(ushort *)(DAT_0040f578 + (_DAT_0040f4a8 & 0x7fff) * 2) = uVar1;
      *(short *)(DAT_0040f57c + unaff_EBX * 2) = (short)_DAT_0040f4a8;
      unaff_SI = DAT_0040f4ac;
      DAT_0040f4b0 = (ushort)uVar4;
      uVar6 = 2;
      if (uVar1 == 0) {
        param_2 = uVar4 & 0xffff;
      }
      else {
        param_2 = uVar4 & 0xffff;
        if (((int)param_2 < (int)DAT_0040f554) && (_DAT_0040f4a8 - uVar1 < 0x7efb)) {
          uVar6 = FUN_004031d0(uVar1);
          if (DAT_0040f544 < uVar6) {
            uVar6 = DAT_0040f544;
          }
          if (uVar6 == 3) {
            if ((int)(_DAT_0040f4a8 - DAT_0040f4ac) < 0x1001) {
              param_2 = (uint)DAT_0040f4b0;
            }
            else {
              param_2 = (uint)DAT_0040f4b0;
              uVar6 = 2;
            }
          }
          else {
            param_2 = (uint)DAT_0040f4b0;
          }
        }
      }
      if ((2 < param_2) && (uVar6 <= param_2)) break;
      uVar4 = uVar6;
      if (in_stack_00000014 == '\0') {
        _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
        DAT_0040f544 = DAT_0040f544 - 1;
        in_stack_00000014 = '\x01';
      }
      else {
        iVar2 = FUN_00404ed0(0,(ushort)*(byte *)(DAT_0040f5c0 + -1 + _DAT_0040f4a8),&stack0x00000010
                            );
        if (iVar2 == 0) {
          return 0xfffffff5;
        }
        if (in_stack_00000010 != 0) {
          if ((int)DAT_0040f54c < 0) {
            puVar5 = (undefined1 *)0x0;
          }
          else {
            puVar5 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
          }
          uVar3 = FUN_00406360(puVar5,_DAT_0040f4a8 - DAT_0040f54c,0);
          if ((short)uVar3 != 0) {
            return uVar3;
          }
          DAT_0040f54c = _DAT_0040f4a8;
        }
        _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
        DAT_0040f544 = DAT_0040f544 - 1;
      }
    }
  } while( true );
}



/* ==== FUN_00403787 @ 00403787 ==== 
 * signature: undefined4 __stdcall FUN_00403787(void)
 * body: 00403787-00403796
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00403787(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_EAX;
  uint uVar5;
  undefined1 *puVar6;
  uint unaff_EBX;
  uint uVar7;
  uint unaff_EBP;
  bool bVar8;
  int in_stack_00000010;
  char in_stack_00000014;
  
  do {
    puVar6 = (undefined1 *)0x0;
    while( true ) {
      uVar4 = FUN_00406360(puVar6,_DAT_0040f4a8 - in_EAX,0);
      if ((short)uVar4 != 0) {
        return uVar4;
      }
      DAT_0040f54c = _DAT_0040f4a8;
      do {
        while( true ) {
          if (((int)DAT_0040f544 < 0x106) && (DAT_0040f548 == 0)) {
            FUN_00402d50();
          }
          if (DAT_0040f544 == 0) {
            if (in_stack_00000014 != '\0') {
              FUN_00404ed0(0,(ushort)*(byte *)(DAT_0040f5c0 + -1 + _DAT_0040f4a8),&stack0x00000010);
            }
            if ((int)DAT_0040f54c < 0) {
              puVar6 = (undefined1 *)0x0;
            }
            else {
              puVar6 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
            }
            uVar4 = FUN_00406360(puVar6,_DAT_0040f4a8 - DAT_0040f54c,1);
            if ((short)uVar4 != 0) {
              return uVar4;
            }
            DAT_0040f4b4 = (short)unaff_EBX;
            return 0;
          }
          unaff_EBX = (unaff_EBX << 5 ^ (uint)*(byte *)(DAT_0040f5c0 + 2 + _DAT_0040f4a8)) & 0x7fff;
          uVar1 = *(ushort *)(DAT_0040f57c + unaff_EBX * 2);
          *(ushort *)(DAT_0040f578 + (_DAT_0040f4a8 & 0x7fff) * 2) = uVar1;
          *(short *)(DAT_0040f57c + unaff_EBX * 2) = (short)_DAT_0040f4a8;
          uVar2 = DAT_0040f4ac;
          DAT_0040f4b0 = (ushort)unaff_EBP;
          uVar7 = 2;
          if (uVar1 == 0) {
            uVar5 = unaff_EBP & 0xffff;
            unaff_EBP = uVar7;
          }
          else {
            uVar5 = unaff_EBP & 0xffff;
            unaff_EBP = uVar7;
            if (((int)uVar5 < (int)DAT_0040f554) && (_DAT_0040f4a8 - uVar1 < 0x7efb)) {
              unaff_EBP = FUN_004031d0(uVar1);
              if (DAT_0040f544 < unaff_EBP) {
                unaff_EBP = DAT_0040f544;
              }
              if (unaff_EBP == 3) {
                if ((int)(_DAT_0040f4a8 - DAT_0040f4ac) < 0x1001) {
                  uVar5 = (uint)DAT_0040f4b0;
                }
                else {
                  uVar5 = (uint)DAT_0040f4b0;
                  unaff_EBP = 2;
                }
              }
              else {
                uVar5 = (uint)DAT_0040f4b0;
              }
            }
          }
          if ((2 < uVar5) && (unaff_EBP <= uVar5)) break;
          if (in_stack_00000014 == '\0') {
            _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
            DAT_0040f544 = DAT_0040f544 - 1;
            in_stack_00000014 = '\x01';
          }
          else {
            iVar3 = FUN_00404ed0(0,(ushort)*(byte *)(DAT_0040f5c0 + -1 + _DAT_0040f4a8),
                                 &stack0x00000010);
            if (iVar3 == 0) {
              return 0xfffffff5;
            }
            if (in_stack_00000010 != 0) {
              if ((int)DAT_0040f54c < 0) {
                puVar6 = (undefined1 *)0x0;
              }
              else {
                puVar6 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
              }
              uVar4 = FUN_00406360(puVar6,_DAT_0040f4a8 - DAT_0040f54c,0);
              if ((short)uVar4 != 0) {
                return uVar4;
              }
              DAT_0040f54c = _DAT_0040f4a8;
            }
            _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
            DAT_0040f544 = DAT_0040f544 - 1;
          }
        }
        iVar3 = FUN_00404ed0(((short)_DAT_0040f4a8 + -1) - uVar2,(short)uVar5 + -3,&stack0x00000010)
        ;
        if (iVar3 == 0) {
          return 0xfffffff5;
        }
        DAT_0040f544 = DAT_0040f544 - (DAT_0040f4b0 - 1);
        DAT_0040f4b0 = DAT_0040f4b0 - 2;
        do {
          uVar7 = _DAT_0040f4a8 + 1;
          unaff_EBX = (unaff_EBX << 5 ^ (uint)*(byte *)(DAT_0040f5c0 + 3 + _DAT_0040f4a8)) & 0x7fff;
          _DAT_0040f4a8 = uVar7;
          *(undefined2 *)(DAT_0040f578 + (uVar7 & 0x7fff) * 2) =
               *(undefined2 *)(DAT_0040f57c + unaff_EBX * 2);
          *(short *)(DAT_0040f57c + unaff_EBX * 2) = (short)_DAT_0040f4a8;
          bVar8 = DAT_0040f4b0 != 1;
          DAT_0040f4b0 = DAT_0040f4b0 + -1;
        } while (bVar8);
        _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
        unaff_EBP = 2;
        in_stack_00000014 = '\0';
        DAT_0040f4b0 = 0;
      } while (in_stack_00000010 == 0);
      in_EAX = DAT_0040f54c;
      if ((int)DAT_0040f54c < 0) break;
      puVar6 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
    }
  } while( true );
}



/* ==== FUN_00403797 @ 00403797 ==== 
 * signature: undefined4 __stdcall FUN_00403797(void)
 * body: 00403797-004037ae;004037b0-004037dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00403797(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint unaff_EBX;
  uint unaff_EBP;
  bool bVar7;
  int in_stack_00000010;
  char in_stack_00000014;
  
  do {
    FUN_00402d50();
    uVar5 = unaff_EBP;
    do {
      if (DAT_0040f544 == 0) {
        if (in_stack_00000014 != '\0') {
          FUN_00404ed0(0,(ushort)*(byte *)(DAT_0040f5c0 + -1 + _DAT_0040f4a8),&stack0x00000010);
        }
        if ((int)DAT_0040f54c < 0) {
          puVar6 = (undefined1 *)0x0;
        }
        else {
          puVar6 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
        }
        uVar4 = FUN_00406360(puVar6,_DAT_0040f4a8 - DAT_0040f54c,1);
        if ((short)uVar4 != 0) {
          return uVar4;
        }
        DAT_0040f4b4 = (short)unaff_EBX;
        return 0;
      }
      unaff_EBX = (unaff_EBX << 5 ^ (uint)*(byte *)(DAT_0040f5c0 + 2 + _DAT_0040f4a8)) & 0x7fff;
      uVar2 = *(ushort *)(DAT_0040f57c + unaff_EBX * 2);
      *(ushort *)(DAT_0040f578 + (_DAT_0040f4a8 & 0x7fff) * 2) = uVar2;
      *(short *)(DAT_0040f57c + unaff_EBX * 2) = (short)_DAT_0040f4a8;
      uVar1 = DAT_0040f4ac;
      DAT_0040f4b0 = (ushort)uVar5;
      unaff_EBP = 2;
      if (uVar2 == 0) {
        uVar5 = uVar5 & 0xffff;
      }
      else {
        uVar5 = uVar5 & 0xffff;
        if (((int)uVar5 < (int)DAT_0040f554) && (_DAT_0040f4a8 - uVar2 < 0x7efb)) {
          unaff_EBP = FUN_004031d0(uVar2);
          if (DAT_0040f544 < unaff_EBP) {
            unaff_EBP = DAT_0040f544;
          }
          if (unaff_EBP == 3) {
            if ((int)(_DAT_0040f4a8 - DAT_0040f4ac) < 0x1001) {
              uVar5 = (uint)DAT_0040f4b0;
            }
            else {
              uVar5 = (uint)DAT_0040f4b0;
              unaff_EBP = 2;
            }
          }
          else {
            uVar5 = (uint)DAT_0040f4b0;
          }
        }
      }
      if ((uVar5 < 3) || (uVar5 < unaff_EBP)) {
        if (in_stack_00000014 == '\0') {
          _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
          DAT_0040f544 = DAT_0040f544 - 1;
          in_stack_00000014 = '\x01';
        }
        else {
          iVar3 = FUN_00404ed0(0,(ushort)*(byte *)(DAT_0040f5c0 + -1 + _DAT_0040f4a8),
                               &stack0x00000010);
          if (iVar3 == 0) {
            return 0xfffffff5;
          }
          if (in_stack_00000010 != 0) {
            if ((int)DAT_0040f54c < 0) {
              puVar6 = (undefined1 *)0x0;
            }
            else {
              puVar6 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
            }
            uVar4 = FUN_00406360(puVar6,_DAT_0040f4a8 - DAT_0040f54c,0);
            if ((short)uVar4 != 0) {
              return uVar4;
            }
            DAT_0040f54c = _DAT_0040f4a8;
          }
          _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
          DAT_0040f544 = DAT_0040f544 - 1;
        }
      }
      else {
        iVar3 = FUN_00404ed0(((short)_DAT_0040f4a8 + -1) - uVar1,(short)uVar5 + -3,&stack0x00000010)
        ;
        if (iVar3 == 0) {
          return 0xfffffff5;
        }
        DAT_0040f544 = DAT_0040f544 - (DAT_0040f4b0 - 1);
        DAT_0040f4b0 = DAT_0040f4b0 - 2;
        do {
          uVar5 = _DAT_0040f4a8 + 1;
          unaff_EBX = (unaff_EBX << 5 ^ (uint)*(byte *)(DAT_0040f5c0 + 3 + _DAT_0040f4a8)) & 0x7fff;
          _DAT_0040f4a8 = uVar5;
          *(undefined2 *)(DAT_0040f578 + (uVar5 & 0x7fff) * 2) =
               *(undefined2 *)(DAT_0040f57c + unaff_EBX * 2);
          *(short *)(DAT_0040f57c + unaff_EBX * 2) = (short)_DAT_0040f4a8;
          uVar2 = DAT_0040f4b0 - 1;
          bVar7 = DAT_0040f4b0 != 1;
          DAT_0040f4b0 = uVar2;
        } while (bVar7);
        _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
        unaff_EBP = 2;
        in_stack_00000014 = '\0';
        if (in_stack_00000010 != 0) {
          if ((int)DAT_0040f54c < 0) {
            puVar6 = (undefined1 *)0x0;
          }
          else {
            puVar6 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
          }
          uVar4 = FUN_00406360(puVar6,_DAT_0040f4a8 - DAT_0040f54c,0);
          if ((short)uVar4 != 0) {
            return uVar4;
          }
          DAT_0040f54c = _DAT_0040f4a8;
        }
      }
      uVar5 = unaff_EBP;
    } while ((0x105 < (int)DAT_0040f544) || (DAT_0040f548 != 0));
  } while( true );
}



/* ==== FUN_004037dd @ 004037dd ==== 
 * signature: int __stdcall FUN_004037dd(void)
 * body: 004037dd-004037df
 */

int FUN_004037dd(void)

{
  undefined2 uVar1;
  
  if (DAT_0040f568 < DAT_0040f56c) {
    uVar1 = *(undefined2 *)(DAT_0040f5c0 + DAT_0040f568 * 2);
    DAT_0040f568 = DAT_0040f568 + 1;
  }
  else {
    uVar1 = FUN_00402e90();
  }
  return (int)CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
}



/* ==== FUN_004037e0 @ 004037e0 ==== 
 * signature: int __stdcall FUN_004037e0(void)
 * body: 004037e0-00403825
 */

int FUN_004037e0(void)

{
  undefined2 uVar1;
  
  if (DAT_0040f568 < DAT_0040f56c) {
    uVar1 = *(undefined2 *)(DAT_0040f5c0 + DAT_0040f568 * 2);
    DAT_0040f568 = DAT_0040f568 + 1;
  }
  else {
    uVar1 = FUN_00402e90();
  }
  return (int)CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
}



/* ==== FUN_00403830 @ 00403830 ==== 
 * signature: undefined __cdecl FUN_00403830(undefined1 * param_1, uint param_2)
 * body: 00403830-00403871
 */

void __cdecl FUN_00403830(undefined1 *param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = 0;
  if (0 < (int)param_2) {
    puVar2 = param_1;
    if (0 < (int)(param_2 & 0xfffffffe)) {
      do {
        iVar1 = iVar1 + 2;
        *param_1 = 0;
        puVar2 = param_1 + 2;
        param_1[1] = 0;
        param_1 = puVar2;
      } while (iVar1 < (int)(param_2 & 0xfffffffe));
    }
    for (; iVar1 < (int)param_2; iVar1 = iVar1 + 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}



/* ==== FUN_00403880 @ 00403880 ==== 
 * signature: undefined4 __cdecl FUN_00403880(int * param_1, uint param_2, uint param_3, int param_4, int param_5, int * param_6, uint * param_7)
 * body: 00403880-00403b54;00403f90-00403fc2
 */

undefined4 __cdecl
FUN_00403880(int *param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,
            uint *param_7)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint local_5a4 [34];
  uint local_51c [287];
  uint auStack_a0 [17];
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  int *local_3c;
  uint local_38;
  int local_34;
  int local_30;
  uint *local_2c;
  uint local_28;
  uint *local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  
  local_3c = param_6;
  FUN_00403830((undefined1 *)local_5a4,0x44);
  piVar3 = param_1;
  uVar10 = param_2;
  do {
    iVar11 = *piVar3;
    piVar3 = piVar3 + 1;
    local_5a4[iVar11] = local_5a4[iVar11] + 1;
    uVar10 = uVar10 - 1;
  } while (uVar10 != 0);
  if (local_5a4[0] == param_2) {
    *local_3c = 0;
    *param_7 = 0;
    return 0;
  }
  uVar10 = 1;
  do {
    local_38 = uVar10;
    if ((((local_5a4[uVar10] != 0) || (local_38 = uVar10 + 1, 0x10 < local_38)) ||
        (local_5a4[local_38] != 0)) ||
       ((local_38 = uVar10 + 2, 0x10 < local_38 || (local_5a4[local_38] != 0)))) break;
    uVar10 = uVar10 + 3;
    local_38 = uVar10;
  } while (uVar10 < 0x11);
  local_44 = local_38;
  uVar10 = *param_7;
  if (*param_7 < local_38) {
    uVar10 = local_38;
  }
  uVar4 = 0x10;
  local_24 = (uint *)local_38;
  do {
    if (local_5a4[uVar4] != 0) break;
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  local_54 = uVar4;
  if (uVar4 < uVar10) {
    uVar10 = uVar4;
  }
  *param_7 = uVar10;
  local_20 = 1 << ((byte)local_38 & 0x1f);
  for (uVar8 = local_38; uVar8 < uVar4; uVar8 = uVar8 + 1) {
    if ((int)(local_20 - local_5a4[uVar8]) < 0) {
      return 0xfffffffb;
    }
    local_20 = (local_20 - local_5a4[uVar8]) * 2;
  }
  local_20 = local_20 - local_5a4[uVar4];
  if (local_20 < 0) {
    return 0xfffffffb;
  }
  local_24 = local_5a4 + 1;
  uVar8 = 0;
  local_5a4[uVar4] = local_5a4[uVar4] + local_20;
  local_5a4[0x12] = 0;
  puVar5 = local_5a4 + 0x13;
  while (uVar4 = uVar4 - 1, uVar4 != 0) {
    uVar8 = uVar8 + *local_24;
    local_24 = local_24 + 1;
    *puVar5 = uVar8;
    puVar5 = puVar5 + 1;
  }
  uVar4 = 0;
  do {
    iVar11 = *param_1;
    param_1 = param_1 + 1;
    if (iVar11 != 0) {
      uVar8 = local_5a4[iVar11 + 0x11];
      local_5a4[iVar11 + 0x11] = uVar8 + 1;
      local_51c[uVar8] = uVar4;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < param_2);
  local_2c = local_51c;
  iVar11 = -uVar10;
  local_24 = (uint *)0x0;
  local_28 = 0;
  auStack_a0[1] = 0;
  local_5a4[0x11] = 0;
  local_58 = 0;
  local_30 = -1;
  if ((int)local_38 <= (int)local_54) {
    local_40 = uVar10;
    do {
      local_50 = local_5a4[local_44] - 1;
      if (local_5a4[local_44] != 0) {
        do {
          if ((int)(local_40 + iVar11) < (int)local_44) {
            local_4c = local_40;
            do {
              iVar11 = iVar11 + local_40;
              local_30 = local_30 + 1;
              uVar10 = local_54 - iVar11;
              if (local_4c < uVar10) {
                uVar10 = local_4c;
              }
              uVar8 = local_44 - iVar11;
              local_38 = uVar8;
              uVar4 = 1 << ((byte)uVar8 & 0x1f);
              if (local_50 + 1U < uVar4) {
                uVar8 = uVar8 + 1;
                iVar9 = uVar4 - (local_50 + 1);
                puVar5 = local_5a4 + local_44;
                if (uVar8 < uVar10) {
                  local_34 = iVar11;
                  do {
                    puVar1 = puVar5 + 1;
                    puVar5 = puVar5 + 1;
                    if ((uint)(iVar9 * 2) <= *puVar1) break;
                    uVar8 = uVar8 + 1;
                    iVar9 = iVar9 * 2 - *puVar5;
                  } while (uVar8 < uVar10);
                }
              }
              uVar10 = 1 << ((byte)uVar8 & 0x1f);
              iVar6 = FUN_004024c0(uVar10 * 8 + 8);
              iVar9 = local_30;
              if (iVar6 == 0) {
                if (local_30 != 0) {
                  FUN_00403fd0(auStack_a0[1]);
                }
                return 0xfffffffa;
              }
              *local_3c = iVar6 + 8;
              *(undefined4 *)(iVar6 + 4) = 0;
              uVar7 = iVar6 + 8;
              local_3c = (int *)(iVar6 + 4);
              auStack_a0[local_30 + 1] = uVar7;
              iVar6 = local_30;
              uVar2 = local_40;
              uVar4 = local_58;
              if (iVar9 != 0) {
                local_5c = uVar7;
                local_1c = uVar7;
                uVar12 = local_48 & 0xffff0000 | (local_40 & 0xff) << 8 | uVar8 + 0x10 & 0xff;
                local_48 = uVar12;
                local_5a4[local_30 + 0x11] = local_58;
                uVar8 = auStack_a0[iVar6];
                local_18 = uVar10;
                uVar4 = uVar4 >> ((char)iVar11 - (char)uVar2 & 0x1fU);
                *(uint *)(uVar8 + uVar4 * 8) = uVar12;
                *(uint *)(uVar8 + 4 + uVar4 * 8) = uVar7;
                uVar7 = local_1c;
              }
            } while ((int)(local_40 + iVar11) < (int)local_44);
            local_28 = uVar7;
            local_24 = (uint *)uVar10;
          }
          else {
            local_38 = local_44 - iVar11;
          }
          uVar10 = (local_38 & 0xff) << 8;
          if (local_2c < local_51c + param_2) {
            uVar4 = *local_2c;
            if (uVar4 < param_3) {
              if (uVar4 < 0x100) {
                uVar4 = 0x10;
              }
              else {
                uVar4 = 0xf;
              }
              uVar8 = *local_2c;
              local_2c = local_2c + 1;
              local_48 = uVar10 | local_48 & 0xffff0000 | uVar4;
              local_5c = local_5c & 0xffff0000 | (uint)(ushort)uVar8;
            }
            else {
              uVar8 = *local_2c;
              local_2c = local_2c + 1;
              local_5c = local_5c & 0xffff0000 |
                         (uint)*(ushort *)(param_4 + uVar8 * 2 + param_3 * -2);
              local_48 = uVar10 | local_48 & 0xffff0000 |
                         (uint)(byte)*(undefined2 *)(param_5 + uVar4 * 2 + param_3 * -2);
            }
          }
          else {
            local_48 = uVar10 | local_48 & 0xffff0000 | 99;
          }
          uVar10 = local_58 >> ((byte)iVar11 & 0x1f);
          if (uVar10 < local_24) {
            local_34 = iVar11;
            do {
              uVar4 = uVar10 + (1 << ((byte)local_38 & 0x1f));
              *(uint *)(local_28 + uVar10 * 8) = local_48;
              *(uint *)(local_28 + 4 + uVar10 * 8) = local_5c;
              uVar10 = uVar4;
            } while (uVar4 < local_24);
          }
          uVar4 = 1 << ((char)local_44 - 1U & 0x1f);
          uVar10 = uVar4 & local_58;
          while (uVar10 != 0) {
            local_58 = local_58 ^ uVar4;
            uVar4 = uVar4 >> 1;
            uVar10 = local_58 & uVar4;
          }
          local_58 = local_58 ^ uVar4;
          if (((1 << ((byte)iVar11 & 0x1f)) - 1U & local_58) != local_5a4[local_30 + 0x11]) {
            do {
              iVar11 = iVar11 - local_40;
              iVar6 = local_30 + -1;
              iVar9 = local_30 + 0x10;
              local_30 = iVar6;
            } while (((1 << ((byte)iVar11 & 0x1f)) - 1U & local_58) != local_5a4[iVar9]);
          }
          local_50 = local_50 + -1;
        } while (local_50 != -1);
      }
      local_44 = local_44 + 1;
    } while ((int)local_44 <= (int)local_54);
  }
  if ((local_20 != 0) && (local_54 != 0)) {
    return 0xfffffffc;
  }
  return 0;
}



/* ==== FUN_00403b55 @ 00403b55 ==== 
 * signature: undefined4 __stdcall FUN_00403b55(void)
 * body: 00403b55-00403e89;00403e90-00403ead
 */

undefined4 FUN_00403b55(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint in_EAX;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int unaff_EBP;
  uint uVar10;
  int in_stack_00000510;
  uint in_stack_00000550;
  uint in_stack_00000554;
  int in_stack_00000558;
  int in_stack_0000055c;
  uint in_stack_00000560;
  uint in_stack_00000564;
  int in_stack_00000568;
  uint in_stack_0000056c;
  int *in_stack_00000570;
  int in_stack_0000057c;
  uint *in_stack_00000580;
  int in_stack_0000058c;
  int in_stack_000005b4;
  uint in_stack_000005b8;
  int in_stack_000005bc;
  int in_stack_000005c0;
  
  do {
    uVar7 = in_stack_00000568 - unaff_EBP;
    uVar4 = 1 << ((byte)uVar7 & 0x1f);
    uVar10 = uVar7;
    if (in_stack_0000055c + 1U < uVar4) {
      iVar8 = uVar4 - (in_stack_0000055c + 1);
      piVar5 = (int *)(&stack0x00000008 + in_stack_00000568 * 4);
      while (uVar10 = uVar10 + 1, uVar10 < in_EAX) {
        puVar1 = (uint *)(piVar5 + 1);
        piVar5 = piVar5 + 1;
        if ((uint)(iVar8 * 2) <= *puVar1) break;
        iVar8 = iVar8 * 2 - *piVar5;
      }
    }
    uVar4 = 1 << ((byte)uVar10 & 0x1f);
    iVar8 = FUN_004024c0(uVar4 * 8 + 8);
    if (iVar8 == 0) {
      if (in_stack_0000057c != 0) {
        FUN_00403fd0(in_stack_00000510);
      }
      return 0xfffffffa;
    }
    *in_stack_00000570 = iVar8 + 8;
    *(undefined4 *)(iVar8 + 4) = 0;
    in_stack_00000570 = (int *)(iVar8 + 4);
    uVar6 = iVar8 + 8;
    *(uint *)(&stack0x00000510 + in_stack_0000057c * 4) = uVar6;
    if (in_stack_0000057c != 0) {
      in_stack_00000564 =
           in_stack_00000564 & 0xffff0000 | (in_stack_0000056c & 0xff) << 8 | uVar10 + 0x10 & 0xff;
      *(uint *)(&stack0x0000004c + in_stack_0000057c * 4) = in_stack_00000554;
      iVar2 = *(int *)(&stack0x0000050c + in_stack_0000057c * 4);
      uVar10 = in_stack_00000554 >> ((char)unaff_EBP - (char)in_stack_0000056c & 0x1fU);
      *(uint *)(iVar2 + uVar10 * 8) = in_stack_00000564;
      *(uint *)(iVar2 + 4 + uVar10 * 8) = uVar6;
      in_stack_00000550 = uVar6;
    }
    if (in_stack_00000568 <= (int)(in_stack_0000056c + unaff_EBP)) {
      while( true ) {
        uVar10 = (uVar7 & 0xff) << 8;
        if (in_stack_00000580 < &stack0x00000090 + in_stack_000005b4 * 4) {
          uVar9 = *in_stack_00000580;
          if (uVar9 < in_stack_000005b8) {
            if (uVar9 < 0x100) {
              uVar9 = 0x10;
            }
            else {
              uVar9 = 0xf;
            }
            uVar3 = *in_stack_00000580;
            in_stack_00000580 = in_stack_00000580 + 1;
            in_stack_00000564 = uVar10 | in_stack_00000564 & 0xffff0000 | uVar9;
            in_stack_00000550 = in_stack_00000550 & 0xffff0000 | (uint)(ushort)uVar3;
          }
          else {
            uVar3 = *in_stack_00000580;
            in_stack_00000580 = in_stack_00000580 + 1;
            in_stack_00000550 =
                 in_stack_00000550 & 0xffff0000 |
                 (uint)*(ushort *)(in_stack_000005bc + uVar3 * 2 + in_stack_000005b8 * -2);
            in_stack_00000564 =
                 uVar10 | in_stack_00000564 & 0xffff0000 |
                 (uint)(byte)*(undefined2 *)(in_stack_000005c0 + uVar9 * 2 + in_stack_000005b8 * -2)
            ;
          }
        }
        else {
          in_stack_00000564 = uVar10 | in_stack_00000564 & 0xffff0000 | 99;
        }
        for (uVar10 = in_stack_00000554 >> ((byte)unaff_EBP & 0x1f); uVar10 < uVar4;
            uVar10 = uVar10 + (1 << ((byte)uVar7 & 0x1f))) {
          *(uint *)(uVar6 + uVar10 * 8) = in_stack_00000564;
          *(uint *)(iVar8 + 0xc + uVar10 * 8) = in_stack_00000550;
        }
        uVar7 = 1 << ((char)in_stack_00000568 - 1U & 0x1f);
        uVar10 = uVar7 & in_stack_00000554;
        while (uVar10 != 0) {
          in_stack_00000554 = in_stack_00000554 ^ uVar7;
          uVar7 = uVar7 >> 1;
          uVar10 = in_stack_00000554 & uVar7;
        }
        in_stack_00000554 = in_stack_00000554 ^ uVar7;
        if (((1 << ((byte)unaff_EBP & 0x1f)) - 1U & in_stack_00000554) !=
            *(uint *)(&stack0x0000004c + in_stack_0000057c * 4)) {
          do {
            unaff_EBP = unaff_EBP - in_stack_0000056c;
            in_stack_0000057c = in_stack_0000057c + -1;
          } while (((1 << ((byte)unaff_EBP & 0x1f)) - 1U & in_stack_00000554) !=
                   *(uint *)(&stack0x0000004c + in_stack_0000057c * 4));
        }
        in_stack_0000055c = in_stack_0000055c + -1;
        if (in_stack_0000055c == -1) {
          do {
            in_stack_00000568 = in_stack_00000568 + 1;
            if (in_stack_00000558 < in_stack_00000568) {
              if ((in_stack_0000058c != 0) && (in_stack_00000558 != 0)) {
                return 0xfffffffc;
              }
              return 0;
            }
            in_stack_0000055c = *(int *)(&stack0x00000008 + in_stack_00000568 * 4) + -1;
          } while (*(int *)(&stack0x00000008 + in_stack_00000568 * 4) == 0);
        }
        in_stack_00000560 = in_stack_0000056c;
        if ((int)(in_stack_0000056c + unaff_EBP) < in_stack_00000568) break;
        uVar7 = in_stack_00000568 - unaff_EBP;
      }
    }
    unaff_EBP = unaff_EBP + in_stack_0000056c;
    in_stack_0000057c = in_stack_0000057c + 1;
    in_EAX = in_stack_00000558 - unaff_EBP;
    if (in_stack_00000560 < in_EAX) {
      in_EAX = in_stack_00000560;
    }
  } while( true );
}



/* ==== FUN_00403eae @ 00403eae ==== 
 * signature: undefined4 __fastcall FUN_00403eae(undefined4 param_1, uint * param_2)
 * body: 00403eae-00403eed
 */

undefined4 __fastcall FUN_00403eae(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint in_EAX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBP;
  uint unaff_ESI;
  int in_stack_00000510;
  uint in_stack_00000550;
  int in_stack_00000558;
  int in_stack_0000055c;
  int in_stack_00000568;
  uint in_stack_0000056c;
  int *in_stack_00000570;
  uint in_stack_00000574;
  int in_stack_0000057c;
  uint in_stack_00000584;
  uint in_stack_00000588;
  int in_stack_0000058c;
  int in_stack_000005b4;
  uint in_stack_000005b8;
  int in_stack_000005bc;
  int in_stack_000005c0;
  
LAB_00403eb0:
  uVar6 = 0xf;
  do {
    uVar7 = *param_2;
    param_2 = param_2 + 1;
    uVar6 = in_EAX & 0xffffff00 | uVar6;
    in_stack_00000550 = in_stack_00000550 & 0xffff0000 | (uint)(ushort)uVar7;
LAB_00403d2d:
    for (uVar7 = unaff_ESI >> ((byte)unaff_EBP & 0x1f); uVar7 < in_stack_00000588;
        uVar7 = uVar7 + (1 << ((byte)in_stack_00000574 & 0x1f))) {
      *(uint *)(in_stack_00000584 + uVar7 * 8) = uVar6;
      *(uint *)(in_stack_00000584 + 4 + uVar7 * 8) = in_stack_00000550;
    }
    uVar4 = 1 << ((char)in_stack_00000568 - 1U & 0x1f);
    uVar7 = uVar4 & unaff_ESI;
    while (uVar7 != 0) {
      unaff_ESI = unaff_ESI ^ uVar4;
      uVar4 = uVar4 >> 1;
      uVar7 = unaff_ESI & uVar4;
    }
    unaff_ESI = unaff_ESI ^ uVar4;
    if (((1 << ((byte)unaff_EBP & 0x1f)) - 1U & unaff_ESI) !=
        *(uint *)(&stack0x0000004c + in_stack_0000057c * 4)) {
      do {
        unaff_EBP = unaff_EBP - in_stack_0000056c;
        in_stack_0000057c = in_stack_0000057c + -1;
      } while (((1 << ((byte)unaff_EBP & 0x1f)) - 1U & unaff_ESI) !=
               *(uint *)(&stack0x0000004c + in_stack_0000057c * 4));
    }
    in_stack_0000055c = in_stack_0000055c + -1;
    if (in_stack_0000055c == -1) {
      do {
        in_stack_00000568 = in_stack_00000568 + 1;
        if (in_stack_00000558 < in_stack_00000568) {
          if ((in_stack_0000058c != 0) && (in_stack_00000558 != 0)) {
            return 0xfffffffc;
          }
          return 0;
        }
        in_stack_0000055c = *(int *)(&stack0x00000008 + in_stack_00000568 * 4) + -1;
      } while (*(int *)(&stack0x00000008 + in_stack_00000568 * 4) == 0);
    }
    if ((int)(in_stack_0000056c + unaff_EBP) < in_stack_00000568) {
      do {
        unaff_EBP = unaff_EBP + in_stack_0000056c;
        in_stack_0000057c = in_stack_0000057c + 1;
        uVar7 = in_stack_00000558 - unaff_EBP;
        if (in_stack_0000056c < uVar7) {
          uVar7 = in_stack_0000056c;
        }
        in_stack_00000574 = in_stack_00000568 - unaff_EBP;
        uVar2 = 1 << ((byte)in_stack_00000574 & 0x1f);
        uVar4 = in_stack_00000574;
        if (in_stack_0000055c + 1U < uVar2) {
          iVar5 = uVar2 - (in_stack_0000055c + 1);
          piVar3 = (int *)(&stack0x00000008 + in_stack_00000568 * 4);
          while (uVar4 = uVar4 + 1, uVar4 < uVar7) {
            puVar1 = (uint *)(piVar3 + 1);
            piVar3 = piVar3 + 1;
            if ((uint)(iVar5 * 2) <= *puVar1) break;
            iVar5 = iVar5 * 2 - *piVar3;
          }
        }
        in_stack_00000588 = 1 << ((byte)uVar4 & 0x1f);
        iVar5 = FUN_004024c0(in_stack_00000588 * 8 + 8);
        if (iVar5 == 0) {
          if (in_stack_0000057c != 0) {
            FUN_00403fd0(in_stack_00000510);
          }
          return 0xfffffffa;
        }
        *in_stack_00000570 = iVar5 + 8;
        *(undefined4 *)(iVar5 + 4) = 0;
        in_stack_00000570 = (int *)(iVar5 + 4);
        in_stack_00000584 = iVar5 + 8;
        *(uint *)(&stack0x00000510 + in_stack_0000057c * 4) = in_stack_00000584;
        if (in_stack_0000057c != 0) {
          uVar6 = uVar6 & 0xffff0000 | (in_stack_0000056c & 0xff) << 8 | uVar4 + 0x10 & 0xff;
          *(uint *)(&stack0x0000004c + in_stack_0000057c * 4) = unaff_ESI;
          iVar5 = *(int *)(&stack0x0000050c + in_stack_0000057c * 4);
          uVar7 = unaff_ESI >> ((char)unaff_EBP - (char)in_stack_0000056c & 0x1fU);
          *(uint *)(iVar5 + uVar7 * 8) = uVar6;
          *(uint *)(iVar5 + 4 + uVar7 * 8) = in_stack_00000584;
          in_stack_00000550 = in_stack_00000584;
        }
      } while ((int)(in_stack_0000056c + unaff_EBP) < in_stack_00000568);
    }
    else {
      in_stack_00000574 = in_stack_00000568 - unaff_EBP;
    }
    uVar7 = (in_stack_00000574 & 0xff) << 8;
    in_EAX = uVar7 | uVar6 & 0xffff00ff;
    if (&stack0x00000090 + in_stack_000005b4 * 4 <= param_2) {
      uVar6 = uVar7 | uVar6 & 0xffff0000 | 99;
      goto LAB_00403d2d;
    }
    uVar4 = *param_2;
    if (in_stack_000005b8 <= uVar4) {
      uVar2 = *param_2;
      param_2 = param_2 + 1;
      in_stack_00000550 =
           in_stack_00000550 & 0xffff0000 |
           (uint)*(ushort *)(in_stack_000005bc + uVar2 * 2 + in_stack_000005b8 * -2);
      uVar6 = uVar7 | uVar6 & 0xffff0000 |
              (uint)(byte)*(undefined2 *)(in_stack_000005c0 + uVar4 * 2 + in_stack_000005b8 * -2);
      goto LAB_00403d2d;
    }
    if (0xff < uVar4) goto LAB_00403eb0;
    uVar6 = 0x10;
  } while( true );
}



/* ==== FUN_00403eee @ 00403eee ==== 
 * signature: undefined4 __fastcall FUN_00403eee(uint param_1, uint * param_2)
 * body: 00403eee-00403f47;00403f50-00403f89
 */

undefined4 __fastcall FUN_00403eee(uint param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint in_EAX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  int in_stack_00000510;
  uint in_stack_00000550;
  int in_stack_00000558;
  int in_stack_0000055c;
  int in_stack_00000568;
  uint in_stack_0000056c;
  int *in_stack_00000570;
  uint in_stack_00000574;
  int in_stack_0000057c;
  uint in_stack_00000584;
  uint in_stack_00000588;
  int in_stack_0000058c;
  int in_stack_000005b4;
  uint in_stack_000005b8;
  int in_stack_000005bc;
  int in_stack_000005c0;
  
LAB_00403ef0:
  uVar5 = *param_2;
  param_2 = param_2 + 1;
  in_stack_00000550 =
       in_stack_00000550 & 0xffff0000 |
       (uint)*(ushort *)(in_stack_000005bc + uVar5 * 2 + unaff_EBX * -2);
  uVar5 = in_EAX & 0xffffff00 |
          (uint)(byte)*(undefined2 *)(in_stack_000005c0 + param_1 * 2 + unaff_EBX * -2);
LAB_00403d2d:
  do {
    for (uVar7 = unaff_ESI >> ((byte)unaff_EBP & 0x1f); uVar7 < in_stack_00000588;
        uVar7 = uVar7 + (1 << ((byte)in_stack_00000574 & 0x1f))) {
      *(uint *)(in_stack_00000584 + uVar7 * 8) = uVar5;
      *(uint *)(in_stack_00000584 + 4 + uVar7 * 8) = in_stack_00000550;
    }
    uVar4 = 1 << ((char)in_stack_00000568 - 1U & 0x1f);
    uVar7 = uVar4 & unaff_ESI;
    while (uVar7 != 0) {
      unaff_ESI = unaff_ESI ^ uVar4;
      uVar4 = uVar4 >> 1;
      uVar7 = unaff_ESI & uVar4;
    }
    unaff_ESI = unaff_ESI ^ uVar4;
    if (((1 << ((byte)unaff_EBP & 0x1f)) - 1U & unaff_ESI) !=
        *(uint *)(&stack0x0000004c + in_stack_0000057c * 4)) {
      do {
        unaff_EBP = unaff_EBP - in_stack_0000056c;
        in_stack_0000057c = in_stack_0000057c + -1;
      } while (((1 << ((byte)unaff_EBP & 0x1f)) - 1U & unaff_ESI) !=
               *(uint *)(&stack0x0000004c + in_stack_0000057c * 4));
    }
    in_stack_0000055c = in_stack_0000055c + -1;
    if (in_stack_0000055c == -1) {
      do {
        in_stack_00000568 = in_stack_00000568 + 1;
        if (in_stack_00000558 < in_stack_00000568) {
          if ((in_stack_0000058c != 0) && (in_stack_00000558 != 0)) {
            return 0xfffffffc;
          }
          return 0;
        }
        in_stack_0000055c = *(int *)(&stack0x00000008 + in_stack_00000568 * 4) + -1;
      } while (*(int *)(&stack0x00000008 + in_stack_00000568 * 4) == 0);
    }
    if ((int)(in_stack_0000056c + unaff_EBP) < in_stack_00000568) {
      do {
        unaff_EBP = unaff_EBP + in_stack_0000056c;
        in_stack_0000057c = in_stack_0000057c + 1;
        uVar7 = in_stack_00000558 - unaff_EBP;
        if (in_stack_0000056c < uVar7) {
          uVar7 = in_stack_0000056c;
        }
        in_stack_00000574 = in_stack_00000568 - unaff_EBP;
        uVar2 = 1 << ((byte)in_stack_00000574 & 0x1f);
        uVar4 = in_stack_00000574;
        if (in_stack_0000055c + 1U < uVar2) {
          iVar6 = uVar2 - (in_stack_0000055c + 1);
          piVar3 = (int *)(&stack0x00000008 + in_stack_00000568 * 4);
          while (uVar4 = uVar4 + 1, uVar4 < uVar7) {
            puVar1 = (uint *)(piVar3 + 1);
            piVar3 = piVar3 + 1;
            if ((uint)(iVar6 * 2) <= *puVar1) break;
            iVar6 = iVar6 * 2 - *piVar3;
          }
        }
        in_stack_00000588 = 1 << ((byte)uVar4 & 0x1f);
        iVar6 = FUN_004024c0(in_stack_00000588 * 8 + 8);
        if (iVar6 == 0) {
          if (in_stack_0000057c != 0) {
            FUN_00403fd0(in_stack_00000510);
          }
          return 0xfffffffa;
        }
        *in_stack_00000570 = iVar6 + 8;
        *(undefined4 *)(iVar6 + 4) = 0;
        in_stack_00000570 = (int *)(iVar6 + 4);
        in_stack_00000584 = iVar6 + 8;
        *(uint *)(&stack0x00000510 + in_stack_0000057c * 4) = in_stack_00000584;
        if (in_stack_0000057c != 0) {
          uVar5 = uVar5 & 0xffff0000 | (in_stack_0000056c & 0xff) << 8 | uVar4 + 0x10 & 0xff;
          *(uint *)(&stack0x0000004c + in_stack_0000057c * 4) = unaff_ESI;
          iVar6 = *(int *)(&stack0x0000050c + in_stack_0000057c * 4);
          uVar7 = unaff_ESI >> ((char)unaff_EBP - (char)in_stack_0000056c & 0x1fU);
          *(uint *)(iVar6 + uVar7 * 8) = uVar5;
          *(uint *)(iVar6 + 4 + uVar7 * 8) = in_stack_00000584;
          in_stack_00000550 = in_stack_00000584;
        }
      } while ((int)(in_stack_0000056c + unaff_EBP) < in_stack_00000568);
    }
    else {
      in_stack_00000574 = in_stack_00000568 - unaff_EBP;
    }
    uVar7 = (in_stack_00000574 & 0xff) << 8;
    in_EAX = uVar7 | uVar5 & 0xffff00ff;
    if (&stack0x00000090 + in_stack_000005b4 * 4 <= param_2) {
      uVar5 = uVar7 | uVar5 & 0xffff0000 | 99;
      goto LAB_00403d2d;
    }
    param_1 = *param_2;
    unaff_EBX = in_stack_000005b8;
    if (in_stack_000005b8 <= param_1) goto LAB_00403ef0;
    if (param_1 < 0x100) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = 0xf;
    }
    uVar2 = *param_2;
    param_2 = param_2 + 1;
    uVar5 = uVar7 | uVar5 & 0xffff0000 | uVar4;
    in_stack_00000550 = in_stack_00000550 & 0xffff0000 | (uint)(ushort)uVar2;
  } while( true );
}



/* ==== FUN_00403fd0 @ 00403fd0 ==== 
 * signature: undefined4 __cdecl FUN_00403fd0(int param_1)
 * body: 00403fd0-00403ffa
 */

undefined4 __cdecl FUN_00403fd0(int param_1)

{
  LPVOID pvVar1;
  
  while (param_1 != 0) {
    pvVar1 = (LPVOID)(param_1 + -8);
    param_1 = *(int *)(param_1 + -4);
    FUN_00402500(pvVar1);
  }
  return 0;
}



/* ==== FUN_00403ffc @ 00403ffc ==== 
 * signature: undefined4 __stdcall FUN_00403ffc(int param_1, int param_2, int param_3, int param_4)
 * body: 00403ffc-00403fff
 */

undefined4 FUN_00403ffc(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uStack_2c;
  short sStack_28;
  uint uStack_1c;
  
  uVar1 = *(ushort *)(&DAT_0040e444 + param_3 * 2);
  uVar2 = *(ushort *)(&DAT_0040e444 + param_4 * 2);
  uStack_2c = DAT_0040f570;
  uVar10 = DAT_0040f49c;
  sStack_28 = DAT_0040f4a0;
  while( true ) {
    while( true ) {
      for (; sStack_28 < param_3; sStack_28 = sStack_28 + 0x10) {
        uVar4 = FUN_004037e0();
        uVar10 = uVar10 | (uVar4 & 0xffff) << ((byte)sStack_28 & 0x1f);
      }
      pbVar11 = (byte *)(param_1 + (uVar1 & uVar10) * 8);
      uVar3 = (ushort)*pbVar11;
      if (0x10 < *pbVar11) {
        do {
          if (uVar3 == 99) {
            return 0xfffffff8;
          }
          uVar10 = uVar10 >> (pbVar11[1] & 0x1f);
          for (sStack_28 = sStack_28 - (ushort)pbVar11[1];
              (int)sStack_28 < (int)(short)(uVar3 - 0x10); sStack_28 = sStack_28 + 0x10) {
            uVar4 = FUN_004037e0();
            uVar10 = uVar10 | (uVar4 & 0xffff) << ((byte)sStack_28 & 0x1f);
          }
          pbVar11 = (byte *)(*(int *)(pbVar11 + 4) +
                            (*(ushort *)(&DAT_0040e444 + (short)(uVar3 - 0x10) * 2) & uVar10) * 8);
          uVar3 = (ushort)*pbVar11;
        } while (0x10 < uVar3);
      }
      iVar5 = (int)(short)uVar3;
      sStack_28 = sStack_28 - (ushort)pbVar11[1];
      uVar10 = uVar10 >> (pbVar11[1] & 0x1f);
      if (iVar5 != 0x10) break;
      uVar4 = uStack_2c + 1;
      *(char *)(DAT_0040f5c4 + uStack_2c) = (char)*(undefined2 *)(pbVar11 + 4);
      uStack_2c = uVar4;
      if (DAT_0040f574 - 0x106U <= uVar4) {
        DAT_0040f570 = uVar4;
        FUN_004030f0(0);
        uStack_2c = 0x8000;
      }
    }
    if (iVar5 == 0xf) break;
    for (; sStack_28 < iVar5; sStack_28 = sStack_28 + 0x10) {
      uVar4 = FUN_004037e0();
      uVar10 = uVar10 | (uVar4 & 0xffff) << ((byte)sStack_28 & 0x1f);
    }
    uStack_1c = uVar10 >> ((byte)uVar3 & 0x1f);
    uVar4 = (*(ushort *)(&DAT_0040e444 + iVar5 * 2) & uVar10) + (uint)*(ushort *)(pbVar11 + 4);
    for (sStack_28 = sStack_28 - uVar3; sStack_28 < param_4; sStack_28 = sStack_28 + 0x10) {
      uVar10 = FUN_004037e0();
      uStack_1c = uStack_1c | (uVar10 & 0xffff) << ((byte)sStack_28 & 0x1f);
    }
    pbVar11 = (byte *)(param_2 + (uStack_1c & uVar2) * 8);
    uVar3 = (ushort)*pbVar11;
    if (0x10 < *pbVar11) {
      do {
        if (uVar3 == 99) {
          return 0xfffffff8;
        }
        uStack_1c = uStack_1c >> (pbVar11[1] & 0x1f);
        for (sStack_28 = sStack_28 - (ushort)pbVar11[1]; (int)sStack_28 < (int)(short)(uVar3 - 0x10)
            ; sStack_28 = sStack_28 + 0x10) {
          uVar10 = FUN_004037e0();
          uStack_1c = uStack_1c | (uVar10 & 0xffff) << ((byte)sStack_28 & 0x1f);
        }
        pbVar11 = (byte *)(*(int *)(pbVar11 + 4) +
                          (*(ushort *)(&DAT_0040e444 + (short)(uVar3 - 0x10) * 2) & uStack_1c) * 8);
        uVar3 = (ushort)*pbVar11;
      } while (0x10 < uVar3);
    }
    uStack_1c = uStack_1c >> (pbVar11[1] & 0x1f);
    for (sStack_28 = sStack_28 - (ushort)pbVar11[1]; (int)sStack_28 < (int)(short)uVar3;
        sStack_28 = sStack_28 + 0x10) {
      uVar10 = FUN_004037e0();
      uStack_1c = uStack_1c | (uVar10 & 0xffff) << ((byte)sStack_28 & 0x1f);
    }
    sStack_28 = sStack_28 - uVar3;
    uVar10 = uStack_1c >> ((byte)uVar3 & 0x1f);
    uVar8 = (uStack_2c - *(ushort *)(pbVar11 + 4)) -
            (*(ushort *)(&DAT_0040e444 + (short)uVar3 * 2) & uStack_1c);
    do {
      uVar6 = DAT_0040f574 - 1U & uVar8;
      uVar8 = uVar6;
      if (uVar6 <= uStack_2c) {
        uVar8 = uStack_2c;
      }
      sVar7 = (short)DAT_0040f574 - (short)uVar8;
      if (uVar4 < (uint)(int)sVar7) {
        sVar7 = (short)uVar4;
      }
      uVar4 = uVar4 - (int)sVar7;
      uVar9 = uStack_2c;
      do {
        sVar7 = sVar7 + -1;
        uStack_2c = uVar9 + 1;
        uVar8 = uVar6 + 1;
        *(undefined1 *)(uVar9 + DAT_0040f5c4) = *(undefined1 *)(uVar6 + DAT_0040f5c4);
        uVar6 = uVar8;
        uVar9 = uStack_2c;
      } while (sVar7 != 0);
      if (DAT_0040f574 - 0x106U <= uStack_2c) {
        DAT_0040f570 = uStack_2c;
        FUN_004030f0(0);
        uStack_2c = 0x8000;
      }
    } while (uVar4 != 0);
  }
  DAT_0040f49c = uVar10;
  DAT_0040f4a0 = sStack_28;
  DAT_0040f570 = uStack_2c;
  return 0;
}



/* ==== FUN_00404000 @ 00404000 ==== 
 * signature: undefined4 __cdecl FUN_00404000(int param_1, int param_2, int param_3, int param_4)
 * body: 00404000-0040430a
 */

undefined4 __cdecl FUN_00404000(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint local_2c;
  short local_28;
  uint local_1c;
  
  uVar1 = *(ushort *)(&DAT_0040e444 + param_3 * 2);
  uVar2 = *(ushort *)(&DAT_0040e444 + param_4 * 2);
  local_2c = DAT_0040f570;
  uVar10 = DAT_0040f49c;
  local_28 = DAT_0040f4a0;
  while( true ) {
    while( true ) {
      for (; local_28 < param_3; local_28 = local_28 + 0x10) {
        uVar4 = FUN_004037e0();
        uVar10 = uVar10 | (uVar4 & 0xffff) << ((byte)local_28 & 0x1f);
      }
      pbVar11 = (byte *)(param_1 + (uVar1 & uVar10) * 8);
      uVar3 = (ushort)*pbVar11;
      if (0x10 < *pbVar11) {
        do {
          if (uVar3 == 99) {
            return 0xfffffff8;
          }
          uVar10 = uVar10 >> (pbVar11[1] & 0x1f);
          for (local_28 = local_28 - (ushort)pbVar11[1]; (int)local_28 < (int)(short)(uVar3 - 0x10);
              local_28 = local_28 + 0x10) {
            uVar4 = FUN_004037e0();
            uVar10 = uVar10 | (uVar4 & 0xffff) << ((byte)local_28 & 0x1f);
          }
          pbVar11 = (byte *)(*(int *)(pbVar11 + 4) +
                            (*(ushort *)(&DAT_0040e444 + (short)(uVar3 - 0x10) * 2) & uVar10) * 8);
          uVar3 = (ushort)*pbVar11;
        } while (0x10 < uVar3);
      }
      iVar5 = (int)(short)uVar3;
      local_28 = local_28 - (ushort)pbVar11[1];
      uVar10 = uVar10 >> (pbVar11[1] & 0x1f);
      if (iVar5 != 0x10) break;
      uVar4 = local_2c + 1;
      *(char *)(DAT_0040f5c4 + local_2c) = (char)*(undefined2 *)(pbVar11 + 4);
      local_2c = uVar4;
      if (DAT_0040f574 - 0x106U <= uVar4) {
        DAT_0040f570 = uVar4;
        FUN_004030f0(0);
        local_2c = 0x8000;
      }
    }
    if (iVar5 == 0xf) break;
    for (; local_28 < iVar5; local_28 = local_28 + 0x10) {
      uVar4 = FUN_004037e0();
      uVar10 = uVar10 | (uVar4 & 0xffff) << ((byte)local_28 & 0x1f);
    }
    local_1c = uVar10 >> ((byte)uVar3 & 0x1f);
    uVar4 = (*(ushort *)(&DAT_0040e444 + iVar5 * 2) & uVar10) + (uint)*(ushort *)(pbVar11 + 4);
    for (local_28 = local_28 - uVar3; local_28 < param_4; local_28 = local_28 + 0x10) {
      uVar10 = FUN_004037e0();
      local_1c = local_1c | (uVar10 & 0xffff) << ((byte)local_28 & 0x1f);
    }
    pbVar11 = (byte *)(param_2 + (local_1c & uVar2) * 8);
    uVar3 = (ushort)*pbVar11;
    if (0x10 < *pbVar11) {
      do {
        if (uVar3 == 99) {
          return 0xfffffff8;
        }
        local_1c = local_1c >> (pbVar11[1] & 0x1f);
        for (local_28 = local_28 - (ushort)pbVar11[1]; (int)local_28 < (int)(short)(uVar3 - 0x10);
            local_28 = local_28 + 0x10) {
          uVar10 = FUN_004037e0();
          local_1c = local_1c | (uVar10 & 0xffff) << ((byte)local_28 & 0x1f);
        }
        pbVar11 = (byte *)(*(int *)(pbVar11 + 4) +
                          (*(ushort *)(&DAT_0040e444 + (short)(uVar3 - 0x10) * 2) & local_1c) * 8);
        uVar3 = (ushort)*pbVar11;
      } while (0x10 < uVar3);
    }
    local_1c = local_1c >> (pbVar11[1] & 0x1f);
    for (local_28 = local_28 - (ushort)pbVar11[1]; (int)local_28 < (int)(short)uVar3;
        local_28 = local_28 + 0x10) {
      uVar10 = FUN_004037e0();
      local_1c = local_1c | (uVar10 & 0xffff) << ((byte)local_28 & 0x1f);
    }
    local_28 = local_28 - uVar3;
    uVar10 = local_1c >> ((byte)uVar3 & 0x1f);
    uVar8 = (local_2c - *(ushort *)(pbVar11 + 4)) -
            (*(ushort *)(&DAT_0040e444 + (short)uVar3 * 2) & local_1c);
    do {
      uVar6 = DAT_0040f574 - 1U & uVar8;
      uVar8 = uVar6;
      if (uVar6 <= local_2c) {
        uVar8 = local_2c;
      }
      sVar7 = (short)DAT_0040f574 - (short)uVar8;
      if (uVar4 < (uint)(int)sVar7) {
        sVar7 = (short)uVar4;
      }
      uVar4 = uVar4 - (int)sVar7;
      uVar9 = local_2c;
      do {
        sVar7 = sVar7 + -1;
        local_2c = uVar9 + 1;
        uVar8 = uVar6 + 1;
        *(undefined1 *)(uVar9 + DAT_0040f5c4) = *(undefined1 *)(uVar6 + DAT_0040f5c4);
        uVar6 = uVar8;
        uVar9 = local_2c;
      } while (sVar7 != 0);
      if (DAT_0040f574 - 0x106U <= local_2c) {
        DAT_0040f570 = local_2c;
        FUN_004030f0(0);
        local_2c = 0x8000;
      }
    } while (uVar4 != 0);
  }
  DAT_0040f49c = uVar10;
  DAT_0040f4a0 = local_28;
  DAT_0040f570 = local_2c;
  return 0;
}



/* ==== FUN_0040430c @ 0040430c ==== 
 * signature: undefined4 __fastcall FUN_0040430c(undefined4 param_1, uint param_2)
 * body: 0040430c-00404367;00404370-00404390;004043a0-004043ab
 */

undefined4 __fastcall FUN_0040430c(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  short in_AX;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  uint unaff_EBX;
  uint unaff_EBP;
  byte *pbVar8;
  uint uStack00000008;
  uint in_stack_00000010;
  uint in_stack_00000014;
  uint uStack00000018;
  short sStack0000001c;
  uint in_stack_00000024;
  uint uStack00000028;
  uint uStack0000002c;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  
  do {
    uVar3 = (uint)in_AX;
    do {
      sVar6 = (short)uVar3;
      uVar3 = unaff_EBP - (int)sVar6;
      do {
        sVar6 = sVar6 + -1;
        uStack00000018 = unaff_EBX + 1;
        uVar5 = param_2 + 1;
        *(undefined1 *)(unaff_EBX + DAT_0040f5c4) = *(undefined1 *)(param_2 + DAT_0040f5c4);
        param_2 = uVar5;
        unaff_EBX = uStack00000018;
      } while (sVar6 != 0);
      uStack00000008 = uVar3;
      uStack0000002c = uStack00000018;
      if (DAT_0040f574 - 0x106U <= uStack00000018) {
        DAT_0040f570 = uStack00000018;
        FUN_004030f0(0);
        uStack00000018 = 0x8000;
      }
      if (uVar3 == 0) {
        while( true ) {
          sVar6 = (short)_sStack0000001c;
          while (sVar7 = (short)_sStack0000001c, sVar6 < in_stack_00000050) {
            uVar3 = FUN_004037e0();
            sVar6 = sVar7 + 0x10;
            bVar4 = (byte)_sStack0000001c;
            _sStack0000001c = (uint)sVar6;
            in_stack_00000024 = in_stack_00000024 | (uVar3 & 0xffff) << (bVar4 & 0x1f);
          }
          pbVar8 = (byte *)(in_stack_00000048 + (in_stack_00000014 & in_stack_00000024) * 8);
          uVar1 = (ushort)*pbVar8;
          if (0x10 < *pbVar8) {
            do {
              if (uVar1 == 99) {
                return 0xfffffff8;
              }
              in_stack_00000024 = in_stack_00000024 >> (pbVar8[1] & 0x1f);
              for (sVar7 = (short)_sStack0000001c - (ushort)pbVar8[1]; _sStack0000001c = (uint)sVar7
                  , (int)sVar7 < (int)(short)(uVar1 - 0x10); sVar7 = sVar7 + 0x10) {
                uVar3 = FUN_004037e0();
                in_stack_00000024 = in_stack_00000024 | (uVar3 & 0xffff) << ((byte)sVar7 & 0x1f);
              }
              pbVar8 = (byte *)(*(int *)(pbVar8 + 4) +
                               (*(ushort *)(&DAT_0040e444 + (short)(uVar1 - 0x10) * 2) &
                               in_stack_00000024) * 8);
              uVar1 = (ushort)*pbVar8;
            } while (0x10 < uVar1);
          }
          iVar2 = (int)(short)uVar1;
          sVar7 = sVar7 - (ushort)pbVar8[1];
          _sStack0000001c = (uint)sVar7;
          in_stack_00000024 = in_stack_00000024 >> (pbVar8[1] & 0x1f);
          if (iVar2 != 0x10) break;
          uVar3 = uStack00000018 + 1;
          *(char *)(DAT_0040f5c4 + uStack00000018) = (char)*(undefined2 *)(pbVar8 + 4);
          uStack00000018 = uVar3;
          uStack0000002c = _sStack0000001c;
          if (DAT_0040f574 - 0x106U <= uVar3) {
            DAT_0040f570 = uVar3;
            FUN_004030f0(0);
            uStack00000018 = 0x8000;
          }
        }
        if (iVar2 == 0xf) {
          DAT_0040f49c = in_stack_00000024;
          DAT_0040f4a0 = sVar7;
          DAT_0040f570 = uStack00000018;
          return 0;
        }
        while (sVar7 < iVar2) {
          uVar3 = FUN_004037e0();
          sVar7 = (short)_sStack0000001c + 0x10;
          bVar4 = (byte)_sStack0000001c;
          _sStack0000001c = (uint)sVar7;
          in_stack_00000024 = in_stack_00000024 | (uVar3 & 0xffff) << (bVar4 & 0x1f);
        }
        uStack00000028 = in_stack_00000024 >> ((byte)uVar1 & 0x1f);
        uStack00000008 =
             (*(ushort *)(&DAT_0040e444 + iVar2 * 2) & in_stack_00000024) +
             (uint)*(ushort *)(pbVar8 + 4);
        for (sStack0000001c = sVar7 - uVar1; sStack0000001c < in_stack_00000054;
            sStack0000001c = sStack0000001c + 0x10) {
          uVar3 = FUN_004037e0();
          uStack00000028 = uStack00000028 | (uVar3 & 0xffff) << ((byte)sStack0000001c & 0x1f);
        }
        pbVar8 = (byte *)(in_stack_0000004c + (uStack00000028 & in_stack_00000010) * 8);
        uVar1 = (ushort)*pbVar8;
        if (0x10 < *pbVar8) {
          do {
            if (uVar1 == 99) {
              return 0xfffffff8;
            }
            uStack00000028 = uStack00000028 >> (pbVar8[1] & 0x1f);
            for (sStack0000001c = sStack0000001c - (ushort)pbVar8[1];
                (int)sStack0000001c < (int)(short)(uVar1 - 0x10);
                sStack0000001c = sStack0000001c + 0x10) {
              uVar3 = FUN_004037e0();
              uStack00000028 = uStack00000028 | (uVar3 & 0xffff) << ((byte)sStack0000001c & 0x1f);
            }
            pbVar8 = (byte *)(*(int *)(pbVar8 + 4) +
                             (*(ushort *)(&DAT_0040e444 + (short)(uVar1 - 0x10) * 2) &
                             uStack00000028) * 8);
            uVar1 = (ushort)*pbVar8;
          } while (0x10 < uVar1);
        }
        uStack00000028 = uStack00000028 >> (pbVar8[1] & 0x1f);
        uVar3 = uStack00000008;
        for (sStack0000001c = sStack0000001c - (ushort)pbVar8[1];
            (int)sStack0000001c < (int)(short)uVar1; sStack0000001c = sStack0000001c + 0x10) {
          uStack00000008 = uVar3;
          uVar3 = FUN_004037e0();
          uStack00000028 = uStack00000028 | (uVar3 & 0xffff) << ((byte)sStack0000001c & 0x1f);
          uVar3 = uStack00000008;
        }
        in_stack_00000024 = uStack00000028 >> ((byte)uVar1 & 0x1f);
        uVar5 = (uStack00000018 - *(ushort *)(pbVar8 + 4)) -
                (*(ushort *)(&DAT_0040e444 + (short)uVar1 * 2) & uStack00000028);
        _sStack0000001c = (uint)(short)(sStack0000001c - uVar1);
      }
      param_2 = DAT_0040f574 - 1U & uVar5;
      uVar5 = param_2;
      if (param_2 <= uStack00000018) {
        uVar5 = uStack00000018;
      }
      in_AX = (short)DAT_0040f574 - (short)uVar5;
      unaff_EBX = uStack00000018;
      unaff_EBP = uVar3;
    } while (uVar3 < (uint)(int)in_AX);
  } while( true );
}



/* ==== FUN_004043ac @ 004043ac ==== 
 * signature: undefined4 __fastcall FUN_004043ac(undefined4 param_1, int param_2)
 * body: 004043ac-004043b9;004043c0-00404418;00404420-00404459
 */

undefined4 __fastcall FUN_004043ac(undefined4 param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  short unaff_BX;
  uint uVar6;
  uint uVar7;
  uint unaff_EBP;
  byte *pbVar8;
  byte *unaff_EDI;
  uint uStack00000008;
  uint in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_00000018;
  short sStack0000001c;
  uint uStack00000028;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  
  do {
    iVar4 = (int)unaff_BX;
    while( true ) {
      uVar7 = unaff_EBP >> ((byte)param_2 & 0x1f);
      uStack00000008 =
           (*(ushort *)(&DAT_0040e444 + param_2 * 2) & unaff_EBP) + (uint)*(ushort *)(unaff_EDI + 4)
      ;
      uStack00000028 = uVar7;
      for (sVar1 = (short)iVar4 - (short)param_2; sVar1 < in_stack_00000054; sVar1 = sVar1 + 0x10) {
        uVar2 = FUN_004037e0();
        uVar7 = uVar7 | (uVar2 & 0xffff) << ((byte)sVar1 & 0x1f);
      }
      pbVar8 = (byte *)(in_stack_0000004c + (uVar7 & in_stack_00000010) * 8);
      uVar5 = (ushort)*pbVar8;
      uStack00000028 = uVar7;
      sStack0000001c = sVar1;
      if (0x10 < *pbVar8) {
        do {
          if (uVar5 == 99) {
            return 0xfffffff8;
          }
          uVar7 = uVar7 >> (pbVar8[1] & 0x1f);
          for (sVar1 = sVar1 - (ushort)pbVar8[1]; (int)sVar1 < (int)(short)(uVar5 - 0x10);
              sVar1 = sVar1 + 0x10) {
            uVar2 = FUN_004037e0();
            uVar7 = uVar7 | (uVar2 & 0xffff) << ((byte)sVar1 & 0x1f);
          }
          pbVar8 = (byte *)(*(int *)(pbVar8 + 4) +
                           (*(ushort *)(&DAT_0040e444 + (short)(uVar5 - 0x10) * 2) & uVar7) * 8);
          uVar5 = (ushort)*pbVar8;
          sStack0000001c = sVar1;
        } while (0x10 < uVar5);
      }
      uStack00000028 = uVar7;
      uVar7 = uStack00000028 >> (pbVar8[1] & 0x1f);
      uVar2 = uStack00000008;
      for (sVar1 = sStack0000001c - (ushort)pbVar8[1]; (int)sVar1 < (int)(short)uVar5;
          sVar1 = sVar1 + 0x10) {
        uStack00000008 = uVar2;
        uVar2 = FUN_004037e0();
        uVar7 = uVar7 | (uVar2 & 0xffff) << ((byte)sVar1 & 0x1f);
        uVar2 = uStack00000008;
      }
      unaff_BX = sVar1 - uVar5;
      unaff_EBP = uVar7 >> ((byte)uVar5 & 0x1f);
      uVar7 = (in_stack_00000018 - *(ushort *)(pbVar8 + 4)) -
              (*(ushort *)(&DAT_0040e444 + (short)uVar5 * 2) & uVar7);
      do {
        uVar3 = DAT_0040f574 - 1U & uVar7;
        uVar7 = uVar3;
        if (uVar3 <= in_stack_00000018) {
          uVar7 = in_stack_00000018;
        }
        sVar1 = (short)DAT_0040f574 - (short)uVar7;
        if (uVar2 < (uint)(int)sVar1) {
          sVar1 = (short)uVar2;
        }
        uVar2 = uVar2 - (int)sVar1;
        uVar6 = in_stack_00000018;
        do {
          sVar1 = sVar1 + -1;
          in_stack_00000018 = uVar6 + 1;
          uVar7 = uVar3 + 1;
          *(undefined1 *)(uVar6 + DAT_0040f5c4) = *(undefined1 *)(uVar3 + DAT_0040f5c4);
          uVar3 = uVar7;
          uVar6 = in_stack_00000018;
        } while (sVar1 != 0);
        uStack00000008 = uVar2;
        if (DAT_0040f574 - 0x106U <= in_stack_00000018) {
          DAT_0040f570 = in_stack_00000018;
          uStack00000028 = uVar7;
          FUN_004030f0(0);
          in_stack_00000018 = 0x8000;
          uVar7 = uStack00000028;
        }
      } while (uVar2 != 0);
      while( true ) {
        for (; unaff_BX < in_stack_00000050; unaff_BX = unaff_BX + 0x10) {
          uVar7 = FUN_004037e0();
          unaff_EBP = unaff_EBP | (uVar7 & 0xffff) << ((byte)unaff_BX & 0x1f);
        }
        unaff_EDI = (byte *)(in_stack_00000048 + (in_stack_00000014 & unaff_EBP) * 8);
        uVar5 = (ushort)*unaff_EDI;
        if (0x10 < *unaff_EDI) {
          do {
            if (uVar5 == 99) {
              return 0xfffffff8;
            }
            unaff_EBP = unaff_EBP >> (unaff_EDI[1] & 0x1f);
            for (unaff_BX = unaff_BX - (ushort)unaff_EDI[1];
                (int)unaff_BX < (int)(short)(uVar5 - 0x10); unaff_BX = unaff_BX + 0x10) {
              uVar7 = FUN_004037e0();
              unaff_EBP = unaff_EBP | (uVar7 & 0xffff) << ((byte)unaff_BX & 0x1f);
            }
            unaff_EDI = (byte *)(*(int *)(unaff_EDI + 4) +
                                (*(ushort *)(&DAT_0040e444 + (short)(uVar5 - 0x10) * 2) & unaff_EBP)
                                * 8);
            uVar5 = (ushort)*unaff_EDI;
          } while (0x10 < uVar5);
        }
        param_2 = (int)(short)uVar5;
        unaff_BX = unaff_BX - (ushort)unaff_EDI[1];
        unaff_EBP = unaff_EBP >> (unaff_EDI[1] & 0x1f);
        if (param_2 != 0x10) break;
        uVar7 = in_stack_00000018 + 1;
        *(char *)(DAT_0040f5c4 + in_stack_00000018) = (char)*(undefined2 *)(unaff_EDI + 4);
        in_stack_00000018 = uVar7;
        if (DAT_0040f574 - 0x106U <= uVar7) {
          DAT_0040f570 = uVar7;
          FUN_004030f0(0);
          in_stack_00000018 = 0x8000;
        }
      }
      if (param_2 == 0xf) {
        DAT_0040f49c = unaff_EBP;
        DAT_0040f4a0 = unaff_BX;
        DAT_0040f570 = in_stack_00000018;
        return 0;
      }
      if (param_2 <= unaff_BX) break;
      do {
        uVar7 = FUN_004037e0();
        unaff_EBP = unaff_EBP | (uVar7 & 0xffff) << ((byte)unaff_BX & 0x1f);
        iVar4 = (int)(short)(unaff_BX + 0x10);
        unaff_BX = unaff_BX + 0x10;
      } while (iVar4 < param_2);
    }
  } while( true );
}



/* ==== FUN_00404460 @ 00404460 ==== 
 * signature: int __stdcall FUN_00404460(void)
 * body: 00404460-00404903;00404910-004049b5;004049c0-00404a5c
 */

int FUN_00404460(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint local_534 [257];
  int aiStack_130 [59];
  uint local_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  uVar10 = DAT_0040f49c;
  for (sVar8 = DAT_0040f4a0; sVar8 < 5; sVar8 = sVar8 + 0x10) {
    uVar2 = FUN_004037e0();
    uVar10 = uVar10 | (uVar2 & 0xffff) << ((byte)sVar8 & 0x1f);
  }
  local_1c = uVar10 & 0x1f;
  local_20 = local_1c + 0x101;
  uVar10 = uVar10 >> 5;
  for (sVar8 = sVar8 + -5; sVar8 < 5; sVar8 = sVar8 + 0x10) {
    uVar2 = FUN_004037e0();
    uVar10 = uVar10 | (uVar2 & 0xffff) << ((byte)sVar8 & 0x1f);
  }
  local_18 = uVar10 & 0x1f;
  local_24 = local_18 + 1;
  uVar10 = uVar10 >> 5;
  for (sVar8 = sVar8 + -5; sVar8 < 4; sVar8 = sVar8 + 0x10) {
    uVar2 = FUN_004037e0();
    uVar10 = uVar10 | (uVar2 & 0xffff) << ((byte)sVar8 & 0x1f);
  }
  iVar9 = (int)(short)(sVar8 + -4);
  uVar2 = uVar10 >> 4;
  if ((0x11e < local_20) || (0x1e < local_24)) {
    return -7;
  }
  uVar11 = 0;
  if ((uVar10 & 0xf) != 0xfffffffc) {
    uVar11 = 0;
    do {
      sVar8 = (short)iVar9;
      while (sVar8 < 3) {
        uVar3 = FUN_004037e0();
        sVar8 = (short)iVar9 + 0x10;
        bVar7 = (byte)iVar9;
        iVar9 = (int)sVar8;
        uVar2 = uVar2 | (uVar3 & 0xffff) << (bVar7 & 0x1f);
      }
      uVar3 = uVar2 & 7;
      iVar9 = (int)(short)(sVar8 + -3);
      uVar2 = uVar2 >> 3;
      piVar1 = &DAT_0040e3f8 + uVar11;
      uVar11 = uVar11 + 1;
      local_534[*piVar1] = uVar3;
    } while (uVar11 < (uVar10 & 0xf) + 4);
  }
  for (; uVar11 < 0x13; uVar11 = uVar11 + 1) {
    local_28 = uVar2;
    local_534[(&DAT_0040e3f8)[uVar11]] = 0;
    uVar2 = local_28;
  }
  local_44 = 7;
  uVar4 = FUN_00403880((int *)local_534,0x13,0x13,0,0,&local_40,&local_44);
  local_30 = (uint)(short)uVar4;
  if (local_30 != 0) {
    if (local_30 == -4) {
      FUN_00403fd0(local_40);
    }
    return (int)(short)local_30;
  }
  local_34 = (uint)*(ushort *)(&DAT_0040e444 + local_44 * 2);
  uVar10 = 0;
  local_30 = local_18 + 0x102 + local_1c;
  if (local_30 != 0) {
    uVar11 = 0;
    do {
      sVar8 = (short)iVar9;
      if ((uint)(int)sVar8 < local_44) {
        do {
          uVar3 = FUN_004037e0();
          sVar8 = (short)iVar9 + 0x10;
          bVar7 = (byte)iVar9;
          iVar9 = (int)sVar8;
          uVar2 = uVar2 | (uVar3 & 0xffff) << (bVar7 & 0x1f);
        } while ((uint)(int)sVar8 < local_44);
      }
      local_3c = local_40 + (local_34 & uVar2) * 8;
      uVar5 = (uint)*(ushort *)(local_3c + 4);
      sVar8 = sVar8 - (ushort)*(byte *)(local_3c + 1);
      uVar3 = uVar2 >> (*(byte *)(local_3c + 1) & 0x1f);
      iVar9 = (int)sVar8;
      if (uVar5 < 0x10) {
        local_534[uVar11] = uVar5;
        uVar11 = uVar11 + 1;
        uVar2 = uVar3;
        uVar10 = uVar5;
      }
      else if (uVar5 == 0x10) {
        while (sVar8 < 2) {
          uVar2 = FUN_004037e0();
          sVar8 = (short)iVar9 + 0x10;
          bVar7 = (byte)iVar9;
          iVar9 = (int)sVar8;
          uVar3 = uVar3 | (uVar2 & 0xffff) << (bVar7 & 0x1f);
        }
        uVar5 = uVar3 & 3;
        if (local_30 < uVar11 + 3 + uVar5) {
          return -7;
        }
        iVar6 = uVar5 + 2;
        iVar9 = (int)(short)(sVar8 + -2);
        uVar2 = uVar3 >> 2;
        local_14 = uVar10;
        if (uVar5 != 0xfffffffd) {
          do {
            local_28 = uVar2;
            local_2c = iVar9;
            iVar6 = iVar6 + -1;
            local_534[uVar11] = uVar10;
            uVar11 = uVar11 + 1;
            iVar9 = local_2c;
            uVar2 = local_28;
          } while (iVar6 != -1);
        }
      }
      else if (uVar5 == 0x11) {
        while (sVar8 < 3) {
          uVar10 = FUN_004037e0();
          sVar8 = (short)iVar9 + 0x10;
          bVar7 = (byte)iVar9;
          iVar9 = (int)sVar8;
          uVar3 = uVar3 | (uVar10 & 0xffff) << (bVar7 & 0x1f);
        }
        uVar10 = uVar3 & 7;
        if (local_30 < uVar11 + 3 + uVar10) {
          return -7;
        }
        iVar6 = uVar10 + 2;
        iVar9 = (int)(short)(sVar8 + -3);
        if (uVar10 != 0xfffffffd) {
          do {
            local_2c = iVar9;
            iVar6 = iVar6 + -1;
            local_534[uVar11] = 0;
            uVar11 = uVar11 + 1;
            iVar9 = local_2c;
          } while (iVar6 != -1);
        }
        uVar10 = 0;
        uVar2 = uVar3 >> 3;
      }
      else {
        while (sVar8 < 7) {
          uVar10 = FUN_004037e0();
          sVar8 = (short)iVar9 + 0x10;
          bVar7 = (byte)iVar9;
          iVar9 = (int)sVar8;
          uVar3 = uVar3 | (uVar10 & 0xffff) << (bVar7 & 0x1f);
        }
        uVar10 = uVar3 & 0x7f;
        if (local_30 < uVar11 + 0xb + uVar10) {
          return -7;
        }
        iVar6 = uVar10 + 10;
        iVar9 = (int)(short)(sVar8 + -7);
        if (uVar10 != 0xfffffff5) {
          do {
            local_2c = iVar9;
            iVar6 = iVar6 + -1;
            local_534[uVar11] = 0;
            uVar11 = uVar11 + 1;
            iVar9 = local_2c;
          } while (iVar6 != -1);
        }
        uVar10 = 0;
        uVar2 = uVar3 >> 7;
      }
      if (local_30 <= uVar11) {
        iVar9 = FUN_00404b20();
        return iVar9;
      }
    } while( true );
  }
  FUN_00403fd0(local_40);
  local_44 = DAT_0040e468;
  DAT_0040f4a0 = (short)iVar9;
  DAT_0040f49c = uVar2;
  uVar4 = FUN_00403880((int *)local_534,local_20,0x101,0x40e3b8,0x40e378,&local_40,&local_44);
  sVar8 = (short)uVar4;
  if (sVar8 != 0) {
    if (sVar8 == -4) {
      FUN_00403fd0(local_40);
    }
    return (int)sVar8;
  }
  local_38 = DAT_0040e46c;
  uVar4 = FUN_00403880(aiStack_130 + local_1c,local_24,0,0x40e33c,0x40e300,&local_3c,&local_38);
  sVar8 = (short)uVar4;
  if (sVar8 == 0) {
    uVar4 = FUN_00404000(local_40,local_3c,local_44,local_38);
    if ((short)uVar4 == 0) {
      FUN_00403fd0(local_40);
      FUN_00403fd0(local_3c);
      return 0;
    }
    return (int)(short)uVar4;
  }
  if (sVar8 == -4) {
    FUN_00403fd0(local_3c);
  }
  FUN_00403fd0(local_40);
  return (int)sVar8;
}



/* ==== FUN_00404a5d @ 00404a5d ==== 
 * signature: int __stdcall FUN_00404a5d(void)
 * body: 00404a5d-00404af8;00404b10-00404b19;00404b27-00404b30
 */

int FUN_00404a5d(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short unaff_BX;
  uint unaff_EBP;
  uint unaff_ESI;
  uint in_stack_00000510;
  int in_stack_00000514;
  uint in_stack_00000520;
  uint in_stack_00000524;
  
  do {
    for (; unaff_BX < 7; unaff_BX = unaff_BX + 0x10) {
      uVar3 = FUN_004037e0();
      unaff_EBP = unaff_EBP | (uVar3 & 0xffff) << ((byte)unaff_BX & 0x1f);
    }
    unaff_BX = unaff_BX + -7;
    uVar3 = unaff_EBP & 0x7f;
    unaff_EBP = unaff_EBP >> 7;
    if (in_stack_00000524 < unaff_ESI + 0xb + uVar3) {
      return -7;
    }
    iVar4 = uVar3 + 10;
    if (uVar3 != 0xfffffff5) {
      do {
        iVar4 = iVar4 + -1;
        *(undefined4 *)(&stack0x00000020 + unaff_ESI * 4) = 0;
        unaff_ESI = unaff_ESI + 1;
      } while (iVar4 != -1);
    }
    uVar3 = 0;
    while( true ) {
      while( true ) {
        while( true ) {
          if (in_stack_00000524 <= unaff_ESI) {
            iVar4 = FUN_00404b20();
            return iVar4;
          }
          for (; (uint)(int)unaff_BX < in_stack_00000510; unaff_BX = unaff_BX + 0x10) {
            uVar2 = FUN_004037e0();
            unaff_EBP = unaff_EBP | (uVar2 & 0xffff) << ((byte)unaff_BX & 0x1f);
          }
          iVar4 = in_stack_00000514 + (in_stack_00000520 & unaff_EBP) * 8;
          bVar1 = *(byte *)(iVar4 + 1);
          uVar2 = (uint)*(ushort *)(iVar4 + 4);
          unaff_BX = unaff_BX - (ushort)bVar1;
          unaff_EBP = unaff_EBP >> (bVar1 & 0x1f);
          if (0xf < uVar2) break;
          *(uint *)(&stack0x00000020 + unaff_ESI * 4) = uVar2;
          unaff_ESI = unaff_ESI + 1;
          uVar3 = uVar2;
        }
        if (uVar2 != 0x10) break;
        for (; unaff_BX < 2; unaff_BX = unaff_BX + 0x10) {
          uVar2 = FUN_004037e0();
          unaff_EBP = unaff_EBP | (uVar2 & 0xffff) << ((byte)unaff_BX & 0x1f);
        }
        unaff_BX = unaff_BX + -2;
        uVar2 = unaff_EBP & 3;
        unaff_EBP = unaff_EBP >> 2;
        if (in_stack_00000524 < unaff_ESI + 3 + uVar2) {
          return -7;
        }
        iVar4 = uVar2 + 2;
        if (uVar2 != 0xfffffffd) {
          do {
            iVar4 = iVar4 + -1;
            *(uint *)(&stack0x00000020 + unaff_ESI * 4) = uVar3;
            unaff_ESI = unaff_ESI + 1;
          } while (iVar4 != -1);
        }
      }
      if (uVar2 != 0x11) break;
      for (; unaff_BX < 3; unaff_BX = unaff_BX + 0x10) {
        uVar3 = FUN_004037e0();
        unaff_EBP = unaff_EBP | (uVar3 & 0xffff) << ((byte)unaff_BX & 0x1f);
      }
      unaff_BX = unaff_BX + -3;
      uVar3 = unaff_EBP & 7;
      unaff_EBP = unaff_EBP >> 3;
      if (in_stack_00000524 < unaff_ESI + 3 + uVar3) {
        return -7;
      }
      iVar4 = uVar3 + 2;
      if (uVar3 != 0xfffffffd) {
        do {
          iVar4 = iVar4 + -1;
          *(undefined4 *)(&stack0x00000020 + unaff_ESI * 4) = 0;
          unaff_ESI = unaff_ESI + 1;
        } while (iVar4 != -1);
      }
      uVar3 = 0;
    }
  } while( true );
}



/* ==== FUN_00404b00 @ 00404b00 ==== 
 * signature: undefined4 __stdcall FUN_00404b00(void)
 * body: 00404b00-00404b0f
 */

undefined4 FUN_00404b00(void)

{
  return 0xfffffff9;
}



/* ==== FUN_00404b20 @ 00404b20 ==== 
 * signature: int __stdcall FUN_00404b20(void)
 * body: 00404b20-00404b26
 */

int FUN_00404b20(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  undefined2 unaff_BX;
  undefined4 unaff_EBP;
  int in_stack_00000514;
  int in_stack_00000518;
  uint in_stack_00000530;
  uint in_stack_00000534;
  int in_stack_00000538;
  
  FUN_00403fd0(in_stack_00000514);
  iVar1 = DAT_0040e468;
  DAT_0040f49c = unaff_EBP;
  DAT_0040f4a0 = unaff_BX;
  uVar4 = FUN_00403880((int *)&stack0x00000020,in_stack_00000534,0x101,0x40e3b8,0x40e378,
                       (int *)&stack0x00000514,(uint *)&stack0x00000510);
  iVar2 = DAT_0040e46c;
  sVar3 = (short)uVar4;
  if (sVar3 != 0) {
    if (sVar3 == -4) {
      FUN_00403fd0(in_stack_00000514);
    }
    return (int)sVar3;
  }
  uVar4 = FUN_00403880((int *)(&stack0x00000424 + in_stack_00000538 * 4),in_stack_00000530,0,
                       0x40e33c,0x40e300,(int *)&stack0x00000518,(uint *)&stack0x0000051c);
  sVar3 = (short)uVar4;
  if (sVar3 != 0) {
    if (sVar3 == -4) {
      FUN_00403fd0(in_stack_00000518);
    }
    FUN_00403fd0(in_stack_00000514);
    return (int)sVar3;
  }
  uVar4 = FUN_00404000(in_stack_00000514,in_stack_00000518,iVar1,iVar2);
  if ((short)uVar4 != 0) {
    return (int)(short)uVar4;
  }
  FUN_00403fd0(in_stack_00000514);
  FUN_00403fd0(in_stack_00000518);
  return 0;
}



/* ==== FUN_00404b40 @ 00404b40 ==== 
 * signature: int __stdcall FUN_00404b40(void)
 * body: 00404b40-00404b49;00404b50-00404b7f
 */

int FUN_00404b40(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ushort unaff_BX;
  uint unaff_EBP;
  uint uVar10;
  uint unaff_ESI;
  uint uVar11;
  uint unaff_EDI;
  int in_stack_00000514;
  int in_stack_00000518;
  uint in_stack_00000530;
  uint in_stack_00000534;
  int in_stack_00000538;
  int in_stack_0000053c;
  
  while( true ) {
    unaff_BX = unaff_BX - 3;
    uVar9 = unaff_EBP & 7;
    unaff_EBP = unaff_EBP >> 3;
    piVar1 = &DAT_0040e3f8 + unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    *(uint *)(&stack0x00000020 + *piVar1 * 4) = uVar9;
    if (unaff_EDI <= unaff_ESI) break;
    for (; (short)unaff_BX < 3; unaff_BX = unaff_BX + 0x10) {
      uVar9 = FUN_004037e0();
      unaff_EBP = unaff_EBP | (uVar9 & 0xffff) << ((byte)unaff_BX & 0x1f);
    }
  }
  for (; unaff_ESI < 0x13; unaff_ESI = unaff_ESI + 1) {
    *(undefined4 *)(&stack0x00000020 + (&DAT_0040e3f8)[unaff_ESI] * 4) = 0;
  }
  uVar5 = FUN_00403880((int *)&stack0x00000020,0x13,0x13,0,0,(int *)&stack0x00000514,
                       (uint *)&stack0x00000510);
  sVar4 = (short)uVar5;
  if (sVar4 != 0) {
    if (sVar4 == -4) {
      FUN_00403fd0(in_stack_00000514);
    }
    return (int)sVar4;
  }
  uVar8 = (uint)DAT_0040e452;
  uVar11 = 0;
  uVar9 = in_stack_0000053c + 0x102 + in_stack_00000538;
  if (uVar9 == 0) {
    FUN_00403fd0(in_stack_00000514);
    iVar7 = DAT_0040e468;
    DAT_0040f49c = unaff_EBP;
    DAT_0040f4a0 = unaff_BX;
    uVar5 = FUN_00403880((int *)&stack0x00000020,in_stack_00000534,0x101,0x40e3b8,0x40e378,
                         (int *)&stack0x00000514,(uint *)&stack0x00000510);
    iVar3 = DAT_0040e46c;
    sVar4 = (short)uVar5;
    if (sVar4 != 0) {
      if (sVar4 == -4) {
        FUN_00403fd0(in_stack_00000514);
      }
      return (int)sVar4;
    }
    uVar5 = FUN_00403880((int *)(&stack0x00000424 + in_stack_00000538 * 4),in_stack_00000530,0,
                         0x40e33c,0x40e300,(int *)&stack0x00000518,(uint *)&stack0x0000051c);
    sVar4 = (short)uVar5;
    if (sVar4 != 0) {
      if (sVar4 == -4) {
        FUN_00403fd0(in_stack_00000518);
      }
      FUN_00403fd0(in_stack_00000514);
      return (int)sVar4;
    }
    uVar5 = FUN_00404000(in_stack_00000514,in_stack_00000518,iVar7,iVar3);
    if ((short)uVar5 != 0) {
      return (int)(short)uVar5;
    }
    FUN_00403fd0(in_stack_00000514);
    FUN_00403fd0(in_stack_00000518);
    return 0;
  }
  uVar10 = 0;
  do {
    for (; unaff_BX < 7; unaff_BX = unaff_BX + 0x10) {
      uVar6 = FUN_004037e0();
      unaff_EBP = unaff_EBP | (uVar6 & 0xffff) << ((byte)unaff_BX & 0x1f);
    }
    iVar7 = in_stack_00000514 + (uVar8 & unaff_EBP) * 8;
    bVar2 = *(byte *)(iVar7 + 1);
    uVar6 = (uint)*(ushort *)(iVar7 + 4);
    unaff_BX = unaff_BX - bVar2;
    unaff_EBP = unaff_EBP >> (bVar2 & 0x1f);
    if (uVar6 < 0x10) {
      *(uint *)(&stack0x00000020 + uVar10 * 4) = uVar6;
      uVar10 = uVar10 + 1;
      uVar11 = uVar6;
    }
    else if (uVar6 == 0x10) {
      for (; (short)unaff_BX < 2; unaff_BX = unaff_BX + 0x10) {
        uVar6 = FUN_004037e0();
        unaff_EBP = unaff_EBP | (uVar6 & 0xffff) << ((byte)unaff_BX & 0x1f);
      }
      unaff_BX = unaff_BX - 2;
      uVar6 = unaff_EBP & 3;
      unaff_EBP = unaff_EBP >> 2;
      if (uVar9 < uVar10 + 3 + uVar6) {
        return -7;
      }
      iVar7 = uVar6 + 2;
      if (uVar6 != 0xfffffffd) {
        do {
          iVar7 = iVar7 + -1;
          *(uint *)(&stack0x00000020 + uVar10 * 4) = uVar11;
          uVar10 = uVar10 + 1;
        } while (iVar7 != -1);
      }
    }
    else if (uVar6 == 0x11) {
      for (; (short)unaff_BX < 3; unaff_BX = unaff_BX + 0x10) {
        uVar11 = FUN_004037e0();
        unaff_EBP = unaff_EBP | (uVar11 & 0xffff) << ((byte)unaff_BX & 0x1f);
      }
      unaff_BX = unaff_BX - 3;
      uVar11 = unaff_EBP & 7;
      unaff_EBP = unaff_EBP >> 3;
      if (uVar9 < uVar10 + 3 + uVar11) {
        return -7;
      }
      iVar7 = uVar11 + 2;
      if (uVar11 != 0xfffffffd) {
        do {
          iVar7 = iVar7 + -1;
          *(undefined4 *)(&stack0x00000020 + uVar10 * 4) = 0;
          uVar10 = uVar10 + 1;
        } while (iVar7 != -1);
      }
      uVar11 = 0;
    }
    else {
      for (; (short)unaff_BX < 7; unaff_BX = unaff_BX + 0x10) {
        uVar11 = FUN_004037e0();
        unaff_EBP = unaff_EBP | (uVar11 & 0xffff) << ((byte)unaff_BX & 0x1f);
      }
      unaff_BX = unaff_BX - 7;
      uVar11 = unaff_EBP & 0x7f;
      unaff_EBP = unaff_EBP >> 7;
      if (uVar9 < uVar10 + 0xb + uVar11) {
        return -7;
      }
      iVar7 = uVar11 + 10;
      if (uVar11 != 0xfffffff5) {
        do {
          iVar7 = iVar7 + -1;
          *(undefined4 *)(&stack0x00000020 + uVar10 * 4) = 0;
          uVar10 = uVar10 + 1;
        } while (iVar7 != -1);
      }
      uVar11 = 0;
    }
    if (uVar9 <= uVar10) {
      iVar7 = FUN_00404b20();
      return iVar7;
    }
  } while( true );
}



/* ==== FUN_00404b80 @ 00404b80 ==== 
 * signature: undefined4 __stdcall FUN_00404b80(void)
 * body: 00404b80-00404d5e;00404d60-00404d69
 */

undefined4 FUN_00404b80(void)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint local_1c;
  
  iVar5 = DAT_0040f570;
  uVar4 = DAT_0040f49c >> (sbyte)(DAT_0040f4a0 & 0xf);
  for (sVar1 = DAT_0040f4a0 - (DAT_0040f4a0 & 0xf); sVar1 < 0x10; sVar1 = sVar1 + 0x10) {
    uVar2 = FUN_004037e0();
    uVar4 = uVar4 | (uVar2 & 0xffff) << ((byte)sVar1 & 0x1f);
  }
  uVar2 = uVar4 & 0xffff;
  local_1c = uVar4 >> 0x10;
  for (sVar1 = sVar1 + -0x10; sVar1 < 0x10; sVar1 = sVar1 + 0x10) {
    uVar3 = FUN_004037e0();
    local_1c = local_1c | (uVar3 & 0xffff) << ((byte)sVar1 & 0x1f);
  }
  if (uVar2 != ((local_1c ^ 0xffffffff) & 0xffff)) {
    return 0xfffffff6;
  }
  sVar1 = sVar1 + -0x10;
  local_1c = local_1c >> 0x10;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    for (; sVar1 < 8; sVar1 = sVar1 + 0x10) {
      uVar3 = FUN_004037e0();
      local_1c = local_1c | (uVar3 & 0xffff) << ((byte)sVar1 & 0x1f);
    }
    *(char *)(DAT_0040f5c4 + iVar5) = (char)local_1c;
    iVar5 = iVar5 + 1;
    if (iVar5 == DAT_0040f574) {
      DAT_0040f570 = iVar5;
      FUN_004030f0(1);
      iVar5 = 0;
    }
    sVar1 = sVar1 + -8;
    local_1c = local_1c >> 8;
  }
  if ((uVar4 & 1) != 0) {
    for (; sVar1 < 8; sVar1 = sVar1 + 0x10) {
      uVar4 = FUN_004037e0();
      local_1c = local_1c | (uVar4 & 0xffff) << ((byte)sVar1 & 0x1f);
    }
    sVar1 = sVar1 + -8;
    local_1c = local_1c >> 8;
  }
  DAT_0040f570 = iVar5;
  DAT_0040f4a0 = sVar1;
  DAT_0040f49c = local_1c;
  return 0;
}



/* ==== FUN_00404d70 @ 00404d70 ==== 
 * signature: int __cdecl FUN_00404d70(uint * param_1)
 * body: 00404d70-00404e35
 */

int __cdecl FUN_00404d70(uint *param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  
  uVar4 = DAT_0040f49c;
  for (sVar3 = DAT_0040f4a0; sVar3 < 1; sVar3 = sVar3 + 0x10) {
    uVar1 = FUN_004037e0();
    uVar4 = uVar4 | (uVar1 & 0xffff) << ((byte)sVar3 & 0x1f);
  }
  uVar1 = uVar4 >> 1;
  *param_1 = uVar4 & 1;
  for (sVar3 = sVar3 + -1; sVar3 < 2; sVar3 = sVar3 + 0x10) {
    uVar4 = FUN_004037e0();
    uVar1 = uVar1 | (uVar4 & 0xffff) << ((byte)sVar3 & 0x1f);
  }
  DAT_0040f4a0 = sVar3 + -2;
  DAT_0040f49c = uVar1 >> 2;
  if (((ushort)uVar1 & 3) != 2) {
    if ((uVar1 & 3) != 0) {
      return -9;
    }
    iVar2 = FUN_00404b80();
    return iVar2;
  }
  iVar2 = FUN_00404460();
  return iVar2;
}



/* ==== FUN_00404e40 @ 00404e40 ==== 
 * signature: int __stdcall FUN_00404e40(void)
 * body: 00404e40-00404ec2
 */

int FUN_00404e40(void)

{
  int iVar1;
  uint local_4;
  
  DAT_0040f570 = 0;
  DAT_0040f4a0 = 0;
  DAT_0040f49c = 0;
  do {
    iVar1 = FUN_00404d70(&local_4);
    if ((short)iVar1 != 0) {
      return iVar1;
    }
  } while (local_4 == 0);
  for (; 0xf < DAT_0040f4a0; DAT_0040f4a0 = DAT_0040f4a0 + -0x10) {
    DAT_0040f568 = DAT_0040f568 + -1;
  }
  FUN_004030f0(1);
  return 0;
}



/* ==== FUN_00404ed0 @ 00404ed0 ==== 
 * signature: undefined4 __cdecl FUN_00404ed0(ushort param_1, short param_2, undefined4 * param_3)
 * body: 00404ed0-0040510f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404ed0(ushort param_1,short param_2,undefined4 *param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = (int)param_2;
  uVar6 = (uint)param_1;
  puVar3 = (undefined1 *)(DAT_0040f580 + DAT_0040f4c4);
  DAT_0040f4c4 = DAT_0040f4c4 + 1;
  *puVar3 = (char)param_2;
  if (uVar6 == 0) {
    DAT_0040f4d0 = DAT_0040f4cc | DAT_0040f4d0;
    DAT_0040f4a4 = DAT_0040f4a4 + 1;
    *(short *)(DAT_0040f5a8 + iVar7 * 4) = *(short *)(DAT_0040f5a8 + iVar7 * 4) + 1;
  }
  else {
    DAT_0040f4a4 = iVar7 + 3 + DAT_0040f4a4;
    iVar1 = uVar6 - 1;
    *(short *)(DAT_0040f5a8 + 0x404 + (uint)*(byte *)(iVar7 + DAT_0040f594) * 4) =
         *(short *)(DAT_0040f5a8 + 0x404 + (uint)*(byte *)(iVar7 + DAT_0040f594) * 4) + 1;
    iVar7 = DAT_0040f4c8 * 2;
    DAT_0040f4c8 = DAT_0040f4c8 + 1;
    *(short *)(DAT_0040f584 + iVar7) = (short)iVar1;
    if (iVar1 < 0x100) {
      bVar4 = *(byte *)(DAT_0040f590 + -1 + uVar6);
    }
    else {
      bVar4 = *(byte *)((iVar1 >> 7) + 0x100 + DAT_0040f590);
    }
    if (iVar1 < 0x100) {
      bVar5 = *(byte *)(DAT_0040f590 + -1 + uVar6);
    }
    else {
      bVar5 = *(byte *)((iVar1 >> 7) + 0x100 + DAT_0040f590);
    }
    *(short *)(DAT_0040f5b0 + (uint)bVar5 * 4) = *(short *)(DAT_0040f5b0 + (uint)bVar4 * 4) + 1;
  }
  DAT_0040f4cc = DAT_0040f4cc * '\x02';
  if (DAT_0040f4cc == '\0') {
    pbVar2 = (byte *)(DAT_0040f5a4 + DAT_0040f4d4);
    DAT_0040f4d4 = DAT_0040f4d4 + 1;
    *pbVar2 = DAT_0040f4d0;
    DAT_0040f4cc = '\x01';
    DAT_0040f4d0 = 0;
  }
  if ((DAT_0040f4c4 & 0xfff) == 0) {
    uVar6 = DAT_0040f4c4 << 3;
    uVar8 = _DAT_0040f4a8 - DAT_0040f54c;
    iVar7 = FUN_00402440();
    if (iVar7 != 0) {
      return 0;
    }
    iVar7 = -0x1e;
    do {
      uVar6 = uVar6 + (*(short *)(&DAT_0040e268 + iVar7 * 2) + 5) *
                      (uint)*(ushort *)(DAT_0040f5b0 + 0x78 + iVar7 * 4) +
              (*(short *)(iVar7 * 2 + 0x40e26a) + 5) *
              (uint)*(ushort *)(DAT_0040f5b0 + 0x7c + iVar7 * 4);
      iVar7 = iVar7 + 2;
    } while (iVar7 != 0);
    if ((DAT_0040f4c8 < (uint)((int)(DAT_0040f4c4 + (0x7fffffff < DAT_0040f4c4)) >> 1)) &&
       (uVar6 >> 3 < uVar8 >> 1)) {
      *param_3 = 1;
      return 1;
    }
  }
  if ((DAT_0040f4c4 == 0x7fff) || (DAT_0040f4c8 == 0x8000)) {
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  return 1;
}



/* ==== FUN_00405110 @ 00405110 ==== 
 * signature: undefined __stdcall FUN_00405110(void)
 * body: 00405110-00405295
 */

void FUN_00405110(void)

{
  int iVar1;
  
  iVar1 = -0x11e;
  do {
    *(undefined2 *)(DAT_0040f5a8 + 0x478 + iVar1 * 4) = 0;
    *(undefined2 *)(DAT_0040f5a8 + 0x47c + iVar1 * 4) = 0;
    iVar1 = iVar1 + 2;
  } while (iVar1 != 0);
  iVar1 = -0x1e;
  do {
    *(undefined2 *)(DAT_0040f5b0 + 0x78 + iVar1 * 4) = 0;
    *(undefined2 *)(DAT_0040f5b0 + 0x7c + iVar1 * 4) = 0;
    iVar1 = iVar1 + 2;
  } while (iVar1 != 0);
  *DAT_0040f5b8 = 0;
  DAT_0040f5b8[2] = 0;
  DAT_0040f5b8[4] = 0;
  DAT_0040f5b8[6] = 0;
  DAT_0040f5b8[8] = 0;
  DAT_0040f5b8[10] = 0;
  DAT_0040f5b8[0xc] = 0;
  DAT_0040f5b8[0xe] = 0;
  DAT_0040f5b8[0x10] = 0;
  DAT_0040f5b8[0x12] = 0;
  DAT_0040f5b8[0x14] = 0;
  DAT_0040f5b8[0x16] = 0;
  DAT_0040f5b8[0x18] = 0;
  DAT_0040f5b8[0x1a] = 0;
  DAT_0040f5b8[0x1c] = 0;
  DAT_0040f5b8[0x1e] = 0;
  DAT_0040f5b8[0x20] = 0;
  DAT_0040f5b8[0x22] = 0;
  DAT_0040f5b8[0x24] = 0;
  *(undefined2 *)(DAT_0040f5a8 + 0x400) = 1;
  DAT_0040f538 = 0;
  DAT_0040f534 = 0;
  DAT_0040f4d4 = 0;
  DAT_0040f4c8 = 0;
  DAT_0040f4c4 = 0;
  DAT_0040f4d0 = 0;
  DAT_0040f4cc = 1;
  return;
}



/* ==== FUN_004052a0 @ 004052a0 ==== 
 * signature: undefined4 __cdecl FUN_004052a0(int param_1, int param_2)
 * body: 004052a0-00405395;004053a0-004054c2;004054d0-004054ef
 */

undefined4 __cdecl FUN_004052a0(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_24;
  int local_20;
  
  uVar6 = 0;
  uVar3 = 0;
  local_24 = 0;
  local_20 = 0;
  if (DAT_0040f4c4 != 0) {
    do {
      if ((uVar6 & 7) == 0) {
        uVar3 = (uint)*(byte *)(DAT_0040f5a4 + local_24);
        local_24 = local_24 + 1;
      }
      bVar1 = *(byte *)(DAT_0040f580 + uVar6);
      uVar6 = uVar6 + 1;
      if ((uVar3 & 1) == 1) {
        DAT_0040f540 = DAT_0040f540 + 1;
        uVar4 = FUN_004067c0((uint)*(ushort *)(param_1 + (short)(ushort)bVar1 * 4),
                             *(short *)(param_1 + 2 + (short)(ushort)bVar1 * 4));
        if ((short)uVar4 != 0) {
          return uVar4;
        }
      }
      else {
        uVar7 = (uint)*(byte *)((short)(ushort)bVar1 + DAT_0040f594);
        uVar4 = FUN_004067c0((uint)*(ushort *)(param_1 + 0x404 + uVar7 * 4),
                             *(short *)(param_1 + 0x406 + uVar7 * 4));
        if ((short)uVar4 != 0) {
          return uVar4;
        }
        if ((*(short *)(&DAT_0040e1f0 + uVar7 * 2) != 0) &&
           (uVar4 = FUN_004067c0((int)(short)((ushort)bVar1 - *(short *)(DAT_0040f59c + uVar7 * 2)),
                                 *(short *)(&DAT_0040e1f0 + uVar7 * 2)), (short)uVar4 != 0)) {
          return uVar4;
        }
        uVar7 = (uint)*(ushort *)(DAT_0040f584 + local_20 * 2);
        local_20 = local_20 + 1;
        if (uVar7 < 0x100) {
          bVar2 = *(byte *)(uVar7 + DAT_0040f590);
        }
        else {
          bVar2 = *(byte *)(((int)uVar7 >> 7) + 0x100 + DAT_0040f590);
        }
        uVar5 = (uint)bVar2;
        DAT_0040f540 = (short)(ushort)bVar1 + 3 + DAT_0040f540;
        uVar4 = FUN_004067c0((uint)*(ushort *)(param_2 + uVar5 * 4),
                             *(short *)(param_2 + 2 + uVar5 * 4));
        if ((short)uVar4 != 0) {
          return uVar4;
        }
        if (((&DAT_0040e22c)[uVar5] != 0) &&
           (uVar4 = FUN_004067c0(uVar7 - (int)*(short *)(DAT_0040f598 + uVar5 * 2) & 0xffff,
                                 (&DAT_0040e22c)[uVar5]), (short)uVar4 != 0)) {
          return uVar4;
        }
      }
      uVar3 = uVar3 >> 1;
    } while ((int)uVar6 < DAT_0040f4c4);
  }
  uVar4 = FUN_004067c0((uint)*(ushort *)(param_1 + 0x400),*(short *)(param_1 + 0x402));
  if ((short)uVar4 == 0) {
    return 0;
  }
  return uVar4;
}



/* ==== FUN_004054f0 @ 004054f0 ==== 
 * signature: undefined4 __cdecl FUN_004054f0(int param_1, short param_2)
 * body: 004054f0-0040558a
 */

undefined4 __cdecl FUN_004054f0(int param_1,short param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_2c;
  int local_24;
  
  iVar9 = (int)*(short *)(param_1 + 2);
  sVar6 = 0;
  sVar1 = 7;
  sVar4 = 4;
  local_24 = -1;
  if (iVar9 == 0) {
    sVar4 = 3;
    sVar1 = 0x8a;
  }
  iVar8 = (int)param_2;
  *(undefined2 *)(param_1 + 6 + iVar8 * 4) = 0xffff;
  sVar2 = 0;
  if (-1 < iVar8) {
    do {
      iVar10 = (int)*(short *)(param_1 + 6 + sVar2 * 4);
      sVar7 = sVar6 + 1;
      if ((sVar1 <= sVar7) || ((short)iVar9 != iVar10)) {
        local_2c = (int)(short)iVar9;
        iVar5 = (int)sVar7;
        if (iVar5 < sVar4) {
          do {
            uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + local_2c * 4),
                                 *(short *)(DAT_0040f5b8 + 2 + local_2c * 4));
            if ((short)uVar3 != 0) {
              return uVar3;
            }
            sVar7 = sVar7 + -1;
          } while (sVar7 != 0);
        }
        else if (local_2c == 0) {
          if (iVar5 < 0xb) {
            uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x44),
                                 *(short *)(DAT_0040f5b8 + 0x46));
            if ((short)uVar3 != 0) {
              return uVar3;
            }
            uVar3 = FUN_004067c0(iVar5 + -3,3);
            if ((short)uVar3 != 0) {
              return uVar3;
            }
          }
          else {
            uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x48),
                                 *(short *)(DAT_0040f5b8 + 0x4a));
            if ((short)uVar3 != 0) {
              return uVar3;
            }
            uVar3 = FUN_004067c0(iVar5 + -0xb,7);
            if ((short)uVar3 != 0) {
              return uVar3;
            }
          }
        }
        else {
          if ((local_2c != (short)local_24) &&
             (uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + local_2c * 4),
                                   *(short *)(DAT_0040f5b8 + 2 + local_2c * 4)), sVar7 = sVar6,
             (short)uVar3 != 0)) {
            return uVar3;
          }
          uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x40),
                               *(short *)(DAT_0040f5b8 + 0x42));
          if ((short)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_004067c0(sVar7 + -3,2);
          if ((short)uVar3 != 0) {
            return uVar3;
          }
        }
        sVar7 = 0;
        local_24 = iVar9;
        if (iVar10 == 0) {
          sVar1 = 0x8a;
          sVar4 = 3;
        }
        else if (local_2c == iVar10) {
          sVar1 = 6;
          sVar4 = 3;
        }
        else {
          sVar1 = 7;
          sVar4 = 4;
        }
      }
      sVar2 = sVar2 + 1;
      iVar9 = iVar10;
      sVar6 = sVar7;
    } while (sVar2 <= iVar8);
  }
  return 0;
}



/* ==== FUN_0040558c @ 0040558c ==== 
 * signature: undefined4 __cdecl FUN_0040558c(undefined4 param_1, undefined4 param_2, int param_3, int param_4, short param_5, undefined4 param_6, short param_7, int param_8)
 * body: 0040558c-0040564b
 */

undefined4 __cdecl
FUN_0040558c(undefined4 param_1,int param_2,int param_3,int param_4,short param_5,undefined4 param_6
            ,short param_7,int param_8)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  short unaff_BX;
  short unaff_BP;
  int unaff_ESI;
  int in_stack_00000038;
  
LAB_00405590:
  param_2 = (int)(short)param_8;
  do {
    iVar3 = (int)unaff_BP;
    if (iVar3 < param_5) {
      do {
        uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_2 * 4),
                             *(short *)(DAT_0040f5b8 + 2 + param_2 * 4));
        if ((short)uVar2 != 0) {
          return uVar2;
        }
        unaff_BX = unaff_BX + -1;
      } while (unaff_BX != 0);
    }
    else if (param_2 == 0) {
      if (iVar3 < 0xb) {
        uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x44),*(short *)(DAT_0040f5b8 + 0x46))
        ;
        if ((short)uVar2 != 0) {
          return uVar2;
        }
        uVar2 = FUN_004067c0(iVar3 + -3,3);
        if ((short)uVar2 != 0) {
          return uVar2;
        }
      }
      else {
        uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x48),*(short *)(DAT_0040f5b8 + 0x4a))
        ;
        if ((short)uVar2 != 0) {
          return uVar2;
        }
        uVar2 = FUN_004067c0(iVar3 + -0xb,7);
        if ((short)uVar2 != 0) {
          return uVar2;
        }
      }
    }
    else {
      if (param_2 != (short)param_4) {
        uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_2 * 4),
                             *(short *)(DAT_0040f5b8 + 2 + param_2 * 4));
        if ((short)uVar2 != 0) {
          return uVar2;
        }
        unaff_BX = unaff_BP + -1;
      }
      uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x40),*(short *)(DAT_0040f5b8 + 0x42));
      if ((short)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_004067c0(unaff_BX + -3,2);
      if ((short)uVar2 != 0) {
        return uVar2;
      }
    }
    param_4 = param_8;
    unaff_BX = 0;
    if (unaff_ESI == 0) {
      sVar1 = 0x8a;
      param_5 = 3;
    }
    else if (param_2 == unaff_ESI) {
      sVar1 = 6;
      param_5 = 3;
    }
    else {
      sVar1 = 7;
      param_5 = 4;
    }
    do {
      param_8 = unaff_ESI;
      param_7 = param_7 + 1;
      if (param_3 < param_7) {
        return 0;
      }
      unaff_ESI = (int)*(short *)(in_stack_00000038 + 6 + param_7 * 4);
      unaff_BX = unaff_BX + 1;
      unaff_BP = unaff_BX;
      if (sVar1 <= unaff_BX) goto LAB_00405590;
      param_2 = (int)(short)param_8;
    } while (param_2 == unaff_ESI);
  } while( true );
}



/* ==== FUN_0040564c @ 0040564c ==== 
 * signature: undefined4 __fastcall FUN_0040564c(undefined4 param_1, int param_2, undefined4 param_3, int param_4, int param_5)
 * body: 0040564c-004056ac
 */

undefined4 __fastcall
FUN_0040564c(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  short sVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  int unaff_ESI;
  int iVar5;
  int iStack00000018;
  short in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000038;
  
  iVar5 = in_stack_00000020;
  do {
    in_stack_00000020 = iVar5;
    iStack00000018 = param_2;
    if (param_2 < 0xb) {
      uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x44),*(short *)(DAT_0040f5b8 + 0x46));
      if ((short)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_004067c0(iStack00000018 + -3,3);
      if ((short)uVar2 != 0) {
        return uVar2;
      }
    }
    else {
      uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x48),*(short *)(DAT_0040f5b8 + 0x4a));
      if ((short)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_004067c0(iStack00000018 + -0xb,7);
      if ((short)uVar2 != 0) {
        return uVar2;
      }
    }
    while( true ) {
      while( true ) {
        sVar3 = 0;
        if (unaff_ESI == 0) {
          iStack00000018 = 0x8a;
          sVar1 = 3;
        }
        else if (param_4 == unaff_ESI) {
          iStack00000018 = 6;
          sVar1 = 3;
        }
        else {
          iStack00000018 = 7;
          sVar1 = 4;
        }
        do {
          sVar4 = sVar3;
          iVar5 = unaff_ESI;
          in_stack_0000001c = in_stack_0000001c + 1;
          if (param_5 < in_stack_0000001c) {
            return 0;
          }
          unaff_ESI = (int)*(short *)(in_stack_00000038 + 6 + in_stack_0000001c * 4);
          sVar3 = sVar4 + 1;
        } while ((sVar3 < (short)iStack00000018) && ((short)iVar5 == unaff_ESI));
        param_4 = (int)(short)iVar5;
        param_2 = (int)sVar3;
        if (sVar1 <= param_2) break;
        do {
          uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_4 * 4),
                               *(short *)(DAT_0040f5b8 + 2 + param_4 * 4));
          if ((short)uVar2 != 0) {
            return uVar2;
          }
          sVar3 = sVar3 + -1;
          in_stack_00000020 = iVar5;
        } while (sVar3 != 0);
      }
      if (param_4 == 0) break;
      if ((param_4 != (short)in_stack_00000020) &&
         (uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_4 * 4),
                               *(short *)(DAT_0040f5b8 + 2 + param_4 * 4)), sVar3 = sVar4,
         (short)uVar2 != 0)) {
        return uVar2;
      }
      uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x40),*(short *)(DAT_0040f5b8 + 0x42));
      if ((short)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_004067c0(sVar3 + -3,2);
      in_stack_00000020 = iVar5;
      if ((short)uVar2 != 0) {
        return uVar2;
      }
    }
  } while( true );
}



/* ==== FUN_004056ad @ 004056ad ==== 
 * signature: undefined4 __fastcall FUN_004056ad(undefined4 param_1, int param_2, undefined4 param_3, int param_4, int param_5)
 * body: 004056ad-00405704
 */

undefined4 __fastcall
FUN_004056ad(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  short sVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  int unaff_ESI;
  int iVar5;
  int iStack00000018;
  short in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000038;
  
  do {
    iStack00000018 = param_2;
    uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x48),*(short *)(DAT_0040f5b8 + 0x4a));
    if ((short)uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_004067c0(iStack00000018 + -0xb,7);
    if ((short)uVar2 != 0) {
      return uVar2;
    }
    while( true ) {
      while( true ) {
        while( true ) {
          sVar3 = 0;
          if (unaff_ESI == 0) {
            iStack00000018 = 0x8a;
            sVar1 = 3;
          }
          else if (param_4 == unaff_ESI) {
            iStack00000018 = 6;
            sVar1 = 3;
          }
          else {
            iStack00000018 = 7;
            sVar1 = 4;
          }
          do {
            sVar4 = sVar3;
            iVar5 = unaff_ESI;
            in_stack_0000001c = in_stack_0000001c + 1;
            if (param_5 < in_stack_0000001c) {
              return 0;
            }
            unaff_ESI = (int)*(short *)(in_stack_00000038 + 6 + in_stack_0000001c * 4);
            sVar3 = sVar4 + 1;
          } while ((sVar3 < (short)iStack00000018) && ((short)iVar5 == unaff_ESI));
          param_4 = (int)(short)iVar5;
          param_2 = (int)sVar3;
          if (sVar1 <= param_2) break;
          do {
            uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_4 * 4),
                                 *(short *)(DAT_0040f5b8 + 2 + param_4 * 4));
            if ((short)uVar2 != 0) {
              return uVar2;
            }
            sVar3 = sVar3 + -1;
            in_stack_00000020 = iVar5;
          } while (sVar3 != 0);
        }
        if (param_4 == 0) break;
        if ((param_4 != (short)in_stack_00000020) &&
           (uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_4 * 4),
                                 *(short *)(DAT_0040f5b8 + 2 + param_4 * 4)), sVar3 = sVar4,
           (short)uVar2 != 0)) {
          return uVar2;
        }
        uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x40),*(short *)(DAT_0040f5b8 + 0x42))
        ;
        if ((short)uVar2 != 0) {
          return uVar2;
        }
        uVar2 = FUN_004067c0(sVar3 + -3,2);
        in_stack_00000020 = iVar5;
        if ((short)uVar2 != 0) {
          return uVar2;
        }
      }
      in_stack_00000020 = iVar5;
      if (10 < param_2) break;
      iStack00000018 = param_2;
      uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x44),*(short *)(DAT_0040f5b8 + 0x46));
      if ((short)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_004067c0(iStack00000018 + -3,3);
      if ((short)uVar2 != 0) {
        return uVar2;
      }
    }
  } while( true );
}



/* ==== FUN_00405705 @ 00405705 ==== 
 * signature: undefined4 __cdecl FUN_00405705(undefined4 param_1, int param_2, int param_3)
 * body: 00405705-0040576d
 */

undefined4 __cdecl FUN_00405705(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  short unaff_BX;
  short sVar5;
  int unaff_ESI;
  int iVar6;
  short in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000038;
  
  iVar6 = in_stack_00000020;
  do {
    do {
      in_stack_00000020 = iVar6;
      uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_2 * 4),
                           *(short *)(DAT_0040f5b8 + 2 + param_2 * 4));
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      unaff_BX = unaff_BX + -1;
      iVar6 = in_stack_00000020;
    } while (unaff_BX != 0);
    while( true ) {
      unaff_BX = 0;
      if (unaff_ESI == 0) {
        sVar1 = 0x8a;
        sVar2 = 3;
      }
      else if (param_2 == unaff_ESI) {
        sVar1 = 6;
        sVar2 = 3;
      }
      else {
        sVar1 = 7;
        sVar2 = 4;
      }
      do {
        sVar5 = unaff_BX;
        iVar6 = unaff_ESI;
        in_stack_0000001c = in_stack_0000001c + 1;
        if (param_3 < in_stack_0000001c) {
          return 0;
        }
        unaff_ESI = (int)*(short *)(in_stack_00000038 + 6 + in_stack_0000001c * 4);
        unaff_BX = sVar5 + 1;
      } while ((unaff_BX < sVar1) && ((short)iVar6 == unaff_ESI));
      param_2 = (int)(short)iVar6;
      iVar4 = (int)unaff_BX;
      if (iVar4 < sVar2) break;
      if (param_2 == 0) {
        if (iVar4 < 0xb) {
          uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x44),
                               *(short *)(DAT_0040f5b8 + 0x46));
          if ((short)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_004067c0(iVar4 + -3,3);
          in_stack_00000020 = iVar6;
          if ((short)uVar3 != 0) {
            return uVar3;
          }
        }
        else {
          uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x48),
                               *(short *)(DAT_0040f5b8 + 0x4a));
          if ((short)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_004067c0(iVar4 + -0xb,7);
          in_stack_00000020 = iVar6;
          if ((short)uVar3 != 0) {
            return uVar3;
          }
        }
      }
      else {
        if ((param_2 != (short)in_stack_00000020) &&
           (uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_2 * 4),
                                 *(short *)(DAT_0040f5b8 + 2 + param_2 * 4)), unaff_BX = sVar5,
           (short)uVar3 != 0)) {
          return uVar3;
        }
        uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x40),*(short *)(DAT_0040f5b8 + 0x42))
        ;
        if ((short)uVar3 != 0) {
          return uVar3;
        }
        uVar3 = FUN_004067c0(unaff_BX + -3,2);
        in_stack_00000020 = iVar6;
        if ((short)uVar3 != 0) {
          return uVar3;
        }
      }
    }
  } while( true );
}



/* ==== FUN_0040576e @ 0040576e ==== 
 * signature: undefined4 __cdecl FUN_0040576e(undefined4 param_1, undefined4 param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, short param_7)
 * body: 0040576e-004057b7
 */

undefined4 __cdecl
FUN_0040576e(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,short param_7)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  short unaff_BX;
  short sVar5;
  int unaff_ESI;
  int iStack00000020;
  int in_stack_00000038;
  
  do {
    sVar1 = 7;
    sVar2 = 4;
    while( true ) {
      while( true ) {
        do {
          sVar5 = unaff_BX;
          iStack00000020 = unaff_ESI;
          param_7 = param_7 + 1;
          if (param_3 < param_7) {
            return 0;
          }
          unaff_ESI = (int)*(short *)(in_stack_00000038 + 6 + param_7 * 4);
          unaff_BX = sVar5 + 1;
        } while ((unaff_BX < sVar1) && ((short)iStack00000020 == unaff_ESI));
        param_2 = (int)(short)iStack00000020;
        iVar4 = (int)unaff_BX;
        if (iVar4 < sVar2) {
          do {
            uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_2 * 4),
                                 *(short *)(DAT_0040f5b8 + 2 + param_2 * 4));
            if ((short)uVar3 != 0) {
              return uVar3;
            }
            unaff_BX = unaff_BX + -1;
          } while (unaff_BX != 0);
        }
        else if (param_2 == 0) {
          if (iVar4 < 0xb) {
            uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x44),
                                 *(short *)(DAT_0040f5b8 + 0x46));
            if ((short)uVar3 != 0) {
              return uVar3;
            }
            uVar3 = FUN_004067c0(iVar4 + -3,3);
            if ((short)uVar3 != 0) {
              return uVar3;
            }
          }
          else {
            uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x48),
                                 *(short *)(DAT_0040f5b8 + 0x4a));
            if ((short)uVar3 != 0) {
              return uVar3;
            }
            uVar3 = FUN_004067c0(iVar4 + -0xb,7);
            if ((short)uVar3 != 0) {
              return uVar3;
            }
          }
        }
        else {
          if ((param_2 != (short)param_4) &&
             (uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_2 * 4),
                                   *(short *)(DAT_0040f5b8 + 2 + param_2 * 4)), unaff_BX = sVar5,
             (short)uVar3 != 0)) {
            return uVar3;
          }
          uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x40),
                               *(short *)(DAT_0040f5b8 + 0x42));
          if ((short)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_004067c0(unaff_BX + -3,2);
          if ((short)uVar3 != 0) {
            return uVar3;
          }
        }
        unaff_BX = 0;
        param_4 = iStack00000020;
        if (unaff_ESI != 0) break;
        sVar1 = 0x8a;
        sVar2 = 3;
      }
      if (param_2 != unaff_ESI) break;
      sVar1 = 6;
      sVar2 = 3;
    }
  } while( true );
}



/* ==== FUN_004057c0 @ 004057c0 ==== 
 * signature: undefined4 __stdcall FUN_004057c0(void)
 * body: 004057c0-004057fe
 */

undefined4 FUN_004057c0(void)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  short unaff_BX;
  int iVar4;
  int unaff_ESI;
  int unaff_EDI;
  int iStack00000008;
  int iStack0000000c;
  int in_stack_00000010;
  undefined4 uStack00000014;
  int iStack00000018;
  int iStack0000001c;
  int iStack00000020;
  int in_stack_00000038;
  short in_stack_0000003c;
  
  iStack00000018 = 0x8a;
  iStack0000000c = (int)in_stack_0000003c;
  *(undefined2 *)(unaff_EDI + 6 + iStack0000000c * 4) = 0xffff;
  iStack0000001c = 0;
  if (-1 < iStack0000000c) {
    uStack00000014 = 3;
    iStack00000020 = unaff_ESI;
    do {
      iVar4 = (int)*(short *)(in_stack_00000038 + 6 + (short)iStack0000001c * 4);
      sVar3 = unaff_BX + 1;
      if (((short)iStack00000018 <= sVar3) || ((short)iStack00000020 != iVar4)) {
        iStack00000008 = (int)(short)iStack00000020;
        iVar2 = (int)sVar3;
        if (iVar2 < (short)uStack00000014) {
          do {
            uVar1 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + iStack00000008 * 4),
                                 *(short *)(DAT_0040f5b8 + 2 + iStack00000008 * 4));
            if ((short)uVar1 != 0) {
              return uVar1;
            }
            sVar3 = sVar3 + -1;
          } while (sVar3 != 0);
        }
        else if (iStack00000008 == 0) {
          iStack00000018 = iVar2;
          if (iVar2 < 0xb) {
            uVar1 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x44),
                                 *(short *)(DAT_0040f5b8 + 0x46));
            if ((short)uVar1 != 0) {
              return uVar1;
            }
            uVar1 = FUN_004067c0(iStack00000018 + -3,3);
            if ((short)uVar1 != 0) {
              return uVar1;
            }
          }
          else {
            uVar1 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x48),
                                 *(short *)(DAT_0040f5b8 + 0x4a));
            if ((short)uVar1 != 0) {
              return uVar1;
            }
            uVar1 = FUN_004067c0(iStack00000018 + -0xb,7);
            if ((short)uVar1 != 0) {
              return uVar1;
            }
          }
        }
        else {
          if ((iStack00000008 != (short)in_stack_00000010) &&
             (uVar1 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + iStack00000008 * 4),
                                   *(short *)(DAT_0040f5b8 + 2 + iStack00000008 * 4)),
             sVar3 = unaff_BX, (short)uVar1 != 0)) {
            return uVar1;
          }
          uVar1 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x40),
                               *(short *)(DAT_0040f5b8 + 0x42));
          if ((short)uVar1 != 0) {
            return uVar1;
          }
          uVar1 = FUN_004067c0(sVar3 + -3,2);
          if ((short)uVar1 != 0) {
            return uVar1;
          }
        }
        sVar3 = 0;
        in_stack_00000010 = iStack00000020;
        if (iVar4 == 0) {
          iStack00000018 = 0x8a;
          uStack00000014 = 3;
        }
        else if (iStack00000008 == iVar4) {
          iStack00000018 = 6;
          uStack00000014 = 3;
        }
        else {
          iStack00000018 = 7;
          uStack00000014 = 4;
        }
      }
      iStack0000001c = iStack0000001c + 1;
      iStack00000020 = iVar4;
      unaff_BX = sVar3;
    } while ((short)iStack0000001c <= iStack0000000c);
  }
  return 0;
}



/* ==== FUN_00405800 @ 00405800 ==== 
 * signature: undefined4 __cdecl FUN_00405800(short param_1, short param_2, short param_3)
 * body: 00405800-00405935
 */

undefined4 __cdecl FUN_00405800(short param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  
  uVar1 = FUN_004067c0(param_1 + -0x101,5);
  if ((short)uVar1 != 0) {
    return uVar1;
  }
  uVar1 = FUN_004067c0(param_2 + -1,5);
  if ((short)uVar1 != 0) {
    return uVar1;
  }
  iVar3 = (int)param_3;
  uVar1 = FUN_004067c0(iVar3 + -4,4);
  if ((short)uVar1 != 0) {
    return uVar1;
  }
  sVar2 = 0;
  if (0 < iVar3) {
    do {
      uVar1 = FUN_004067c0((uint)*(ushort *)
                                  (DAT_0040f5b8 + 2 + (uint)(byte)(&DAT_0040e290)[sVar2] * 4),3);
      if ((short)uVar1 != 0) {
        return uVar1;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < iVar3);
  }
  uVar1 = FUN_004054f0(DAT_0040f5a8,param_1 + -1);
  if ((short)uVar1 == 0) {
    uVar1 = FUN_004054f0(DAT_0040f5b0,(short)(param_2 + -1));
    if ((short)uVar1 == 0) {
      return 0;
    }
    return uVar1;
  }
  return uVar1;
}



/* ==== FUN_00405940 @ 00405940 ==== 
 * signature: undefined __cdecl FUN_00405940(int param_1, short param_2)
 * body: 00405940-004059d3;004059e0-00405a09;00405a10-00405a3e;00405a40-00405a55;00405a60-00405a8c;00405ad0-00405ade
 */

void __cdecl FUN_00405940(int param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined4 local_1c;
  undefined4 local_14;
  
  sVar5 = 0;
  local_1c = -1;
  sVar1 = *(short *)(param_1 + 2);
  sVar6 = 4;
  sVar8 = 7;
  if (sVar1 == 0) {
    sVar8 = 0x8a;
    sVar6 = 3;
  }
  iVar3 = (int)param_2;
  *(undefined2 *)(param_1 + 6 + iVar3 * 4) = 0xffff;
  if (-1 < iVar3) {
    sVar7 = 0;
    local_14 = (int)sVar1;
    do {
      iVar4 = (int)*(short *)(param_1 + 6 + sVar7 * 4);
      sVar5 = sVar5 + 1;
      if ((sVar8 <= sVar5) || ((short)local_14 != iVar4)) {
        iVar2 = (int)(short)local_14;
        if (sVar5 < sVar6) {
          *(short *)(DAT_0040f5b8 + iVar2 * 4) = *(short *)(DAT_0040f5b8 + iVar2 * 4) + sVar5;
        }
        else if (iVar2 == 0) {
          if (sVar5 < 0xb) {
            *(short *)(DAT_0040f5b8 + 0x44) = *(short *)(DAT_0040f5b8 + 0x44) + 1;
          }
          else {
            *(short *)(DAT_0040f5b8 + 0x48) = *(short *)(DAT_0040f5b8 + 0x48) + 1;
          }
        }
        else {
          if (iVar2 != (short)local_1c) {
            *(short *)(DAT_0040f5b8 + iVar2 * 4) = *(short *)(DAT_0040f5b8 + iVar2 * 4) + 1;
          }
          *(short *)(DAT_0040f5b8 + 0x40) = *(short *)(DAT_0040f5b8 + 0x40) + 1;
        }
        local_1c = local_14;
        sVar5 = 0;
        if (iVar4 == 0) {
          sVar8 = 0x8a;
          sVar6 = 3;
        }
        else if (iVar2 == iVar4) {
          sVar8 = 6;
          sVar6 = 3;
        }
        else {
          sVar8 = 7;
          sVar6 = 4;
        }
      }
      sVar7 = sVar7 + 1;
      local_14 = iVar4;
    } while (sVar7 <= iVar3);
  }
  return;
}



/* ==== FUN_00405a8d @ 00405a8d ==== 
 * signature: undefined __fastcall FUN_00405a8d(undefined4 param_1, short param_2, int param_3, int param_4, undefined4 param_5, int param_6)
 * body: 00405a8d-00405ac7
 */

void __fastcall
FUN_00405a8d(undefined4 param_1,short param_2,int param_3,int param_4,undefined4 param_5,int param_6
            )

{
  short sVar1;
  int iVar2;
  int iVar3;
  short unaff_SI;
  short sVar4;
  int in_stack_00000028;
  
  do {
    sVar4 = 7;
    sVar1 = 4;
    iVar3 = param_6;
    while( true ) {
      while( true ) {
        do {
          param_6 = iVar3;
          unaff_SI = unaff_SI + 1;
          if (param_3 < unaff_SI) {
            return;
          }
          iVar3 = (int)*(short *)(in_stack_00000028 + 6 + unaff_SI * 4);
          param_2 = param_2 + 1;
        } while ((param_2 < sVar4) && ((short)param_6 == iVar3));
        iVar2 = (int)(short)param_6;
        if (param_2 < sVar1) {
          *(short *)(DAT_0040f5b8 + iVar2 * 4) = *(short *)(DAT_0040f5b8 + iVar2 * 4) + param_2;
        }
        else if (iVar2 == 0) {
          if (param_2 < 0xb) {
            *(short *)(DAT_0040f5b8 + 0x44) = *(short *)(DAT_0040f5b8 + 0x44) + 1;
          }
          else {
            *(short *)(DAT_0040f5b8 + 0x48) = *(short *)(DAT_0040f5b8 + 0x48) + 1;
          }
        }
        else {
          if (iVar2 != (short)param_4) {
            *(short *)(DAT_0040f5b8 + iVar2 * 4) = *(short *)(DAT_0040f5b8 + iVar2 * 4) + 1;
          }
          *(short *)(DAT_0040f5b8 + 0x40) = *(short *)(DAT_0040f5b8 + 0x40) + 1;
        }
        param_4 = param_6;
        param_2 = 0;
        if (iVar3 != 0) break;
        sVar4 = 0x8a;
        sVar1 = 3;
      }
      param_6 = iVar3;
      if (iVar2 != iVar3) break;
      sVar4 = 6;
      sVar1 = 3;
    }
  } while( true );
}



/* ==== FUN_00405ae0 @ 00405ae0 ==== 
 * signature: undefined __stdcall FUN_00405ae0(void)
 * body: 00405ae0-00405b75
 */

void FUN_00405ae0(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  FUN_00405940(DAT_0040f5a8,DAT_0040f4f2);
  FUN_00405940(DAT_0040f5b0,DAT_0040f512);
  FUN_004060b0((int *)&DAT_0040f520);
  iVar3 = 0x12;
  sVar1 = 0x12;
  while (sVar2 = sVar1, *(short *)(DAT_0040f5b8 + 2 + (uint)(byte)(&DAT_0040e290)[iVar3] * 4) == 0)
  {
    sVar2 = sVar1 + -1;
    if ((sVar2 < 3) || (*(short *)(DAT_0040f5b8 + 2 + (uint)(byte)(&DAT_0040e290)[sVar2] * 4) != 0))
    break;
    sVar2 = sVar1 + -2;
    iVar3 = (int)sVar2;
    sVar1 = sVar2;
    if (iVar3 < 3) break;
  }
  DAT_0040f534 = DAT_0040f534 + sVar2 * 3 + 0x11;
  return;
}



/* ==== FUN_00405b80 @ 00405b80 ==== 
 * signature: int __cdecl FUN_00405b80(ushort param_1, short param_2)
 * body: 00405b80-00405bc6
 */

int __cdecl FUN_00405b80(ushort param_1,short param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  sVar1 = 0;
  uVar3 = 0;
  uVar2 = (uint)param_1;
  if (0 < param_2) {
    do {
      uVar4 = uVar2 & 1;
      sVar1 = sVar1 + 1;
      uVar2 = uVar2 >> 1;
      uVar3 = (uVar3 | uVar4) * 2 & 0xffff;
    } while (sVar1 < param_2);
  }
  return (int)uVar3 >> 1;
}



/* ==== FUN_00405bc7 @ 00405bc7 ==== 
 * signature: undefined __stdcall FUN_00405bc7(int param_1, short param_2)
 * body: 00405bc7-00405bcf
 */

void FUN_00405bc7(int param_1,short param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  ushort auStack_34 [16];
  short asStack_14 [2];
  
  sVar5 = 0;
  iVar3 = -0xf;
  do {
    sVar5 = (sVar5 + *(short *)(DAT_0040f5a0 + 0x1e + iVar3 * 2)) * 2;
    asStack_14[iVar3] = sVar5;
    sVar5 = (sVar5 + *(short *)(DAT_0040f5a0 + 0x20 + iVar3 * 2)) * 2;
    asStack_14[iVar3 + 1] = sVar5;
    sVar5 = (sVar5 + *(short *)(DAT_0040f5a0 + 0x22 + iVar3 * 2)) * 2;
    *(short *)(&stack0xfffffff0 + iVar3 * 2) = sVar5;
    iVar3 = iVar3 + 3;
  } while (iVar3 != 0);
  sVar5 = 0;
  if (-1 < param_2) {
    iVar3 = 0;
    do {
      sVar1 = *(short *)(param_1 + 2 + iVar3 * 4);
      iVar4 = (int)sVar1;
      if (iVar4 != 0) {
        uVar2 = auStack_34[iVar4];
        auStack_34[iVar4] = uVar2 + 1;
        iVar4 = FUN_00405b80(uVar2,sVar1);
        *(short *)(param_1 + iVar3 * 4) = (short)iVar4;
      }
      sVar5 = sVar5 + 1;
      iVar3 = (int)sVar5;
    } while (iVar3 <= param_2);
  }
  return;
}



/* ==== FUN_00405bd0 @ 00405bd0 ==== 
 * signature: undefined __cdecl FUN_00405bd0(int param_1, short param_2)
 * body: 00405bd0-00405c6d
 */

void __cdecl FUN_00405bd0(int param_1,short param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  ushort auStack_34 [16];
  short asStack_14 [2];
  
  sVar5 = 0;
  iVar3 = -0xf;
  do {
    sVar5 = (sVar5 + *(short *)(DAT_0040f5a0 + 0x1e + iVar3 * 2)) * 2;
    asStack_14[iVar3] = sVar5;
    sVar5 = (sVar5 + *(short *)(DAT_0040f5a0 + 0x20 + iVar3 * 2)) * 2;
    asStack_14[iVar3 + 1] = sVar5;
    sVar5 = (sVar5 + *(short *)(DAT_0040f5a0 + 0x22 + iVar3 * 2)) * 2;
    *(short *)(&stack0xfffffff0 + iVar3 * 2) = sVar5;
    iVar3 = iVar3 + 3;
  } while (iVar3 != 0);
  sVar5 = 0;
  if (-1 < param_2) {
    iVar3 = 0;
    do {
      sVar1 = *(short *)(param_1 + 2 + iVar3 * 4);
      iVar4 = (int)sVar1;
      if (iVar4 != 0) {
        uVar2 = auStack_34[iVar4];
        auStack_34[iVar4] = uVar2 + 1;
        iVar4 = FUN_00405b80(uVar2,sVar1);
        *(short *)(param_1 + iVar3 * 4) = (short)iVar4;
      }
      sVar5 = sVar5 + 1;
      iVar3 = (int)sVar5;
    } while (iVar3 <= param_2);
  }
  return;
}



/* ==== FUN_00405c6e @ 00405c6e ==== 
 * signature: undefined __stdcall FUN_00405c6e(int * param_1)
 * body: 00405c6e-00405c6f
 */

void FUN_00405c6e(int *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  sVar8 = 0;
  sVar1 = *(short *)((int)param_1 + 0x12);
  iVar6 = param_1[3];
  sVar2 = (short)param_1[4];
  uVar15 = (uint)sVar2;
  iVar5 = param_1[2];
  iVar7 = param_1[1];
  iVar3 = *param_1;
  *DAT_0040f5a0 = 0;
  DAT_0040f5a0[1] = 0;
  DAT_0040f5a0[2] = 0;
  DAT_0040f5a0[3] = 0;
  DAT_0040f5a0[4] = 0;
  DAT_0040f5a0[5] = 0;
  DAT_0040f5a0[6] = 0;
  DAT_0040f5a0[7] = 0;
  DAT_0040f5a0[8] = 0;
  DAT_0040f5a0[9] = 0;
  DAT_0040f5a0[10] = 0;
  DAT_0040f5a0[0xb] = 0;
  DAT_0040f5a0[0xc] = 0;
  DAT_0040f5a0[0xd] = 0;
  DAT_0040f5a0[0xe] = 0;
  DAT_0040f5a0[0xf] = 0;
  *(undefined2 *)(iVar3 + 2 + *(short *)(DAT_0040f588 + DAT_0040f4dc * 2) * 4) = 0;
  sVar9 = (short)DAT_0040f4dc;
  while (sVar9 = sVar9 + 1, sVar9 < 0x23d) {
    iVar4 = (int)*(short *)(DAT_0040f588 + sVar9 * 2);
    sVar11 = *(short *)(iVar3 + 2 + (uint)*(ushort *)(iVar3 + 2 + iVar4 * 4) * 4) + 1;
    if ((int)uVar15 < (int)sVar11) {
      sVar8 = sVar8 + 1;
      sVar11 = sVar2;
    }
    *(short *)(iVar3 + 2 + iVar4 * 4) = sVar11;
    if (iVar4 <= sVar1) {
      iVar12 = (int)sVar11;
      DAT_0040f5a0[iVar12] = DAT_0040f5a0[iVar12] + 1;
      if (iVar4 < (short)iVar6) {
        sVar11 = 0;
      }
      else {
        sVar11 = *(short *)(iVar5 + (short)iVar6 * -2 + iVar4 * 2);
      }
      uVar13 = (uint)*(ushort *)(iVar3 + iVar4 * 4);
      DAT_0040f534 = (iVar12 + sVar11) * uVar13 + DAT_0040f534;
      if (iVar7 != 0) {
        DAT_0040f538 = DAT_0040f538 + uVar13 * *(ushort *)(iVar7 + 2 + iVar4 * 4) + (int)sVar11;
      }
    }
  }
  if (sVar8 != 0) {
    do {
      iVar5 = (int)(short)(sVar2 + -1);
      sVar11 = DAT_0040f5a0[iVar5];
      sVar10 = sVar2 + -1;
      while (sVar11 == 0) {
        sVar10 = sVar10 + -1;
        iVar5 = (int)sVar10;
        sVar11 = DAT_0040f5a0[iVar5];
      }
      DAT_0040f5a0[iVar5] = sVar11 + -1;
      sVar8 = sVar8 + -2;
      DAT_0040f5a0[iVar5 + 1] = DAT_0040f5a0[iVar5 + 1] + 2;
      DAT_0040f5a0[uVar15] = DAT_0040f5a0[uVar15] + -1;
      uVar13 = uVar15;
    } while (0 < sVar8);
    while (uVar13 != 0) {
      iVar5 = (int)(short)DAT_0040f5a0[uVar13];
      iVar7 = iVar5;
      while (iVar7 != 0) {
        sVar9 = sVar9 + -1;
        iVar6 = (int)*(short *)(DAT_0040f588 + sVar9 * 2);
        if (iVar6 <= sVar1) {
          uVar14 = (uint)*(ushort *)(iVar3 + 2 + iVar6 * 4);
          if (uVar14 != uVar13) {
            DAT_0040f534 = DAT_0040f534 + (uVar13 - uVar14 * *(ushort *)(iVar3 + iVar6 * 4));
            *(short *)(iVar3 + 2 + iVar6 * 4) = (short)uVar15;
          }
          iVar5 = iVar5 + -1;
          iVar7 = (int)(short)iVar5;
        }
      }
      uVar15 = uVar15 - 1;
      uVar13 = (int)(short)uVar15;
    }
  }
  return;
}



/* ==== FUN_00405c70 @ 00405c70 ==== 
 * signature: undefined __cdecl FUN_00405c70(int * param_1)
 * body: 00405c70-00405e1b
 */

void __cdecl FUN_00405c70(int *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  sVar8 = 0;
  sVar1 = *(short *)((int)param_1 + 0x12);
  iVar6 = param_1[3];
  sVar2 = (short)param_1[4];
  uVar15 = (uint)sVar2;
  iVar5 = param_1[2];
  iVar7 = param_1[1];
  iVar3 = *param_1;
  *DAT_0040f5a0 = 0;
  DAT_0040f5a0[1] = 0;
  DAT_0040f5a0[2] = 0;
  DAT_0040f5a0[3] = 0;
  DAT_0040f5a0[4] = 0;
  DAT_0040f5a0[5] = 0;
  DAT_0040f5a0[6] = 0;
  DAT_0040f5a0[7] = 0;
  DAT_0040f5a0[8] = 0;
  DAT_0040f5a0[9] = 0;
  DAT_0040f5a0[10] = 0;
  DAT_0040f5a0[0xb] = 0;
  DAT_0040f5a0[0xc] = 0;
  DAT_0040f5a0[0xd] = 0;
  DAT_0040f5a0[0xe] = 0;
  DAT_0040f5a0[0xf] = 0;
  *(undefined2 *)(iVar3 + 2 + *(short *)(DAT_0040f588 + DAT_0040f4dc * 2) * 4) = 0;
  sVar9 = (short)DAT_0040f4dc;
  while (sVar9 = sVar9 + 1, sVar9 < 0x23d) {
    iVar4 = (int)*(short *)(DAT_0040f588 + sVar9 * 2);
    sVar11 = *(short *)(iVar3 + 2 + (uint)*(ushort *)(iVar3 + 2 + iVar4 * 4) * 4) + 1;
    if ((int)uVar15 < (int)sVar11) {
      sVar8 = sVar8 + 1;
      sVar11 = sVar2;
    }
    *(short *)(iVar3 + 2 + iVar4 * 4) = sVar11;
    if (iVar4 <= sVar1) {
      iVar12 = (int)sVar11;
      DAT_0040f5a0[iVar12] = DAT_0040f5a0[iVar12] + 1;
      if (iVar4 < (short)iVar6) {
        sVar11 = 0;
      }
      else {
        sVar11 = *(short *)(iVar5 + (short)iVar6 * -2 + iVar4 * 2);
      }
      uVar13 = (uint)*(ushort *)(iVar3 + iVar4 * 4);
      DAT_0040f534 = (iVar12 + sVar11) * uVar13 + DAT_0040f534;
      if (iVar7 != 0) {
        DAT_0040f538 = DAT_0040f538 + uVar13 * *(ushort *)(iVar7 + 2 + iVar4 * 4) + (int)sVar11;
      }
    }
  }
  if (sVar8 != 0) {
    do {
      iVar5 = (int)(short)(sVar2 + -1);
      sVar11 = DAT_0040f5a0[iVar5];
      sVar10 = sVar2 + -1;
      while (sVar11 == 0) {
        sVar10 = sVar10 + -1;
        iVar5 = (int)sVar10;
        sVar11 = DAT_0040f5a0[iVar5];
      }
      DAT_0040f5a0[iVar5] = sVar11 + -1;
      sVar8 = sVar8 + -2;
      DAT_0040f5a0[iVar5 + 1] = DAT_0040f5a0[iVar5 + 1] + 2;
      DAT_0040f5a0[uVar15] = DAT_0040f5a0[uVar15] + -1;
      uVar13 = uVar15;
    } while (0 < sVar8);
    while (uVar13 != 0) {
      iVar5 = (int)(short)DAT_0040f5a0[uVar13];
      iVar7 = iVar5;
      while (iVar7 != 0) {
        sVar9 = sVar9 + -1;
        iVar6 = (int)*(short *)(DAT_0040f588 + sVar9 * 2);
        if (iVar6 <= sVar1) {
          uVar14 = (uint)*(ushort *)(iVar3 + 2 + iVar6 * 4);
          if (uVar14 != uVar13) {
            DAT_0040f534 = DAT_0040f534 + (uVar13 - uVar14 * *(ushort *)(iVar3 + iVar6 * 4));
            *(short *)(iVar3 + 2 + iVar6 * 4) = (short)uVar15;
          }
          iVar5 = iVar5 + -1;
          iVar7 = (int)(short)iVar5;
        }
      }
      uVar15 = uVar15 - 1;
      uVar13 = (int)(short)uVar15;
    }
  }
  return;
}



/* ==== FUN_00405e1c @ 00405e1c ==== 
 * signature: undefined __fastcall FUN_00405e1c(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, short param_6, uint param_7, short param_8)
 * body: 00405e1c-00405fa2
 */

void __fastcall
FUN_00405e1c(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,short param_6,
            uint param_7,short param_8)

{
  short sVar1;
  short sVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  int unaff_EBX;
  uint uVar7;
  uint uVar8;
  int unaff_EDI;
  
  do {
    sVar2 = 0;
    while( true ) {
      uVar7 = (uint)*(ushort *)(unaff_EBX + in_EAX * 4);
      DAT_0040f534 = (param_2 + sVar2) * uVar7 + DAT_0040f534;
      if (unaff_EDI != 0) {
        DAT_0040f538 = DAT_0040f538 + uVar7 * *(ushort *)(unaff_EDI + 2 + in_EAX * 4) + (int)sVar2;
      }
      do {
        param_8 = param_8 + 1;
        if (0x23c < param_8) {
          if (param_6 != 0) {
            sVar2 = (short)param_7 + -1;
            do {
              iVar3 = (int)sVar2;
              sVar1 = *(short *)(DAT_0040f5a0 + iVar3 * 2);
              sVar6 = sVar2;
              while (sVar1 == 0) {
                sVar6 = sVar6 + -1;
                iVar3 = (int)sVar6;
                sVar1 = *(short *)(DAT_0040f5a0 + iVar3 * 2);
              }
              *(short *)(DAT_0040f5a0 + iVar3 * 2) = sVar1 + -1;
              param_6 = param_6 + -2;
              *(short *)(DAT_0040f5a0 + 2 + iVar3 * 2) =
                   *(short *)(DAT_0040f5a0 + 2 + iVar3 * 2) + 2;
              *(short *)(DAT_0040f5a0 + param_7 * 2) = *(short *)(DAT_0040f5a0 + param_7 * 2) + -1;
              uVar7 = param_7;
            } while (0 < param_6);
            while (uVar7 != 0) {
              iVar3 = (int)*(short *)(DAT_0040f5a0 + uVar7 * 2);
              iVar5 = iVar3;
              while (iVar5 != 0) {
                param_8 = param_8 + -1;
                iVar4 = (int)*(short *)(DAT_0040f588 + param_8 * 2);
                if (iVar4 <= param_5) {
                  uVar8 = (uint)*(ushort *)(unaff_EBX + 2 + iVar4 * 4);
                  if (uVar8 != uVar7) {
                    DAT_0040f534 = DAT_0040f534 +
                                   (uVar7 - uVar8 * *(ushort *)(unaff_EBX + iVar4 * 4));
                    *(short *)(unaff_EBX + 2 + iVar4 * 4) = (short)param_7;
                  }
                  iVar3 = iVar3 + -1;
                  iVar5 = (int)(short)iVar3;
                }
              }
              param_7 = param_7 - 1;
              uVar7 = (int)(short)param_7;
            }
          }
          return;
        }
        in_EAX = (int)*(short *)(DAT_0040f588 + param_8 * 2);
        sVar2 = *(short *)(unaff_EBX + 2 + (uint)*(ushort *)(unaff_EBX + 2 + in_EAX * 4) * 4) + 1;
        uVar7 = (int)sVar2;
        if ((int)param_7 < (int)sVar2) {
          param_6 = param_6 + 1;
          uVar7 = param_7;
        }
        *(short *)(unaff_EBX + 2 + in_EAX * 4) = (short)uVar7;
      } while (param_5 < in_EAX);
      param_2 = (int)(short)uVar7;
      *(short *)(DAT_0040f5a0 + param_2 * 2) = *(short *)(DAT_0040f5a0 + param_2 * 2) + 1;
      if (in_EAX < param_4) break;
      sVar2 = *(short *)(param_3 + param_4 * -2 + in_EAX * 2);
    }
  } while( true );
}



/* ==== FUN_00405fb0 @ 00405fb0 ==== 
 * signature: undefined __cdecl FUN_00405fb0(int param_1, int param_2)
 * body: 00405fb0-00405fe6
 */

void __cdecl FUN_00405fb0(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  
  sVar6 = (short)param_2 * 2;
  sVar1 = *(short *)(DAT_0040f588 + param_2 * 2);
  iVar5 = (int)sVar6;
  if (iVar5 <= DAT_0040f4d8) {
    do {
      if (iVar5 < DAT_0040f4d8) {
        iVar7 = (int)*(short *)(DAT_0040f588 + 2 + iVar5 * 2);
        iVar5 = (int)*(short *)(DAT_0040f588 + iVar5 * 2);
        uVar2 = *(ushort *)(param_1 + iVar7 * 4);
        uVar3 = *(ushort *)(param_1 + iVar5 * 4);
        if ((uVar2 < uVar3) ||
           ((uVar2 == uVar3 && (*(byte *)(iVar7 + DAT_0040f58c) <= *(byte *)(iVar5 + DAT_0040f58c)))
           )) {
          sVar6 = sVar6 + 1;
        }
      }
      iVar7 = (int)sVar6;
      uVar2 = *(ushort *)(param_1 + sVar1 * 4);
      sVar4 = *(short *)(DAT_0040f588 + iVar7 * 2);
      uVar3 = *(ushort *)(param_1 + sVar4 * 4);
      if ((uVar2 < uVar3) ||
         ((uVar2 == uVar3 && (*(byte *)(sVar1 + DAT_0040f58c) <= *(byte *)(sVar4 + DAT_0040f58c)))))
      break;
      sVar6 = sVar6 * 2;
      *(short *)(DAT_0040f588 + param_2 * 2) = sVar4;
      iVar5 = (int)sVar6;
      param_2 = iVar7;
    } while (iVar5 <= DAT_0040f4d8);
  }
  *(short *)(DAT_0040f588 + param_2 * 2) = sVar1;
  return;
}



/* ==== FUN_00405fe7 @ 00405fe7 ==== 
 * signature: undefined __thiscall FUN_00405fe7(short param_1, int param_2)
 * body: 00405fe7-00406083;00406090-004060aa
 */

void __thiscall FUN_00405fe7(short param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int in_EAX;
  int iVar4;
  int unaff_EBX;
  int iVar5;
  int unaff_ESI;
  int unaff_EDI;
  
  do {
    if (in_EAX < unaff_EBX) {
      iVar5 = (int)*(short *)(DAT_0040f588 + 2 + in_EAX * 2);
      iVar4 = (int)*(short *)(DAT_0040f588 + in_EAX * 2);
      uVar1 = *(ushort *)(unaff_ESI + iVar5 * 4);
      uVar2 = *(ushort *)(unaff_ESI + iVar4 * 4);
      if ((uVar1 < uVar2) ||
         ((uVar1 == uVar2 && (*(byte *)(iVar5 + DAT_0040f58c) <= *(byte *)(iVar4 + DAT_0040f58c)))))
      {
        param_1 = param_1 + 1;
      }
    }
    iVar4 = (int)param_1;
    uVar1 = *(ushort *)(unaff_ESI + param_2 * 4);
    sVar3 = *(short *)(DAT_0040f588 + iVar4 * 2);
    uVar2 = *(ushort *)(unaff_ESI + sVar3 * 4);
    if ((uVar1 < uVar2) ||
       ((uVar1 == uVar2 && (*(byte *)(param_2 + DAT_0040f58c) <= *(byte *)(sVar3 + DAT_0040f58c)))))
    break;
    param_1 = param_1 * 2;
    *(short *)(DAT_0040f588 + unaff_EDI * 2) = sVar3;
    in_EAX = (int)param_1;
    unaff_EBX = DAT_0040f4d8;
    unaff_EDI = iVar4;
  } while (in_EAX <= DAT_0040f4d8);
  *(short *)(DAT_0040f588 + unaff_EDI * 2) = (short)param_2;
  return;
}



/* ==== FUN_004060ac @ 004060ac ==== 
 * signature: undefined __stdcall FUN_004060ac(int * param_1)
 * body: 004060ac-004060af
 */

void FUN_004060ac(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  
  iVar10 = (int)*(short *)((int)param_1 + 0xe);
  iVar2 = param_1[1];
  iVar3 = *param_1;
  DAT_0040f4d8 = 0;
  DAT_0040f4dc = 0x23d;
  sVar9 = -1;
  uVar4 = DAT_0040f4d8;
  if (0 < iVar10) {
    iVar7 = 0;
    sVar6 = 0;
    sVar9 = -1;
    do {
      if (*(short *)(iVar3 + iVar7 * 4) == 0) {
        *(undefined2 *)(iVar3 + 2 + iVar7 * 4) = 0;
      }
      else {
        DAT_0040f4d8 = DAT_0040f4d8 + 1;
        *(short *)(DAT_0040f588 + DAT_0040f4d8 * 2) = sVar6;
        *(undefined1 *)(iVar7 + DAT_0040f58c) = 0;
        sVar9 = sVar6;
      }
      sVar6 = sVar6 + 1;
      iVar7 = (int)sVar6;
      uVar4 = DAT_0040f4d8;
    } while (iVar7 < iVar10);
  }
  while ((int)uVar4 < 2) {
    if (sVar9 < 2) {
      sVar6 = sVar9 + 1;
      sVar9 = sVar6;
    }
    else {
      sVar6 = 0;
    }
    DAT_0040f4d8 = uVar4 + 1;
    *(short *)(DAT_0040f588 + 2 + uVar4 * 2) = sVar6;
    iVar7 = (int)sVar6;
    *(undefined2 *)(iVar3 + iVar7 * 4) = 1;
    *(undefined1 *)(iVar7 + DAT_0040f58c) = 0;
    DAT_0040f534 = DAT_0040f534 + -1;
    uVar4 = DAT_0040f4d8;
    if (iVar2 != 0) {
      DAT_0040f538 = DAT_0040f538 - (uint)*(ushort *)(iVar2 + 2 + iVar7 * 4);
    }
  }
  DAT_0040f4d8 = uVar4;
  *(short *)((int)param_1 + 0x12) = sVar9;
  for (sVar6 = (short)((int)(DAT_0040f4d8 + (0x7fffffff < DAT_0040f4d8)) >> 1); 0 < sVar6;
      sVar6 = sVar6 + -1) {
    FUN_00405fb0(iVar3,(int)sVar6);
  }
  do {
    sVar6 = *(short *)(DAT_0040f588 + 2);
    iVar8 = (int)sVar6;
    iVar2 = DAT_0040f4d8 * 2;
    DAT_0040f4d8 = DAT_0040f4d8 - 1;
    *(undefined2 *)(DAT_0040f588 + 2) = *(undefined2 *)(DAT_0040f588 + iVar2);
    FUN_00405fb0(iVar3,1);
    sVar1 = *(short *)(DAT_0040f588 + 2);
    iVar7 = (int)sVar1;
    iVar2 = DAT_0040f4dc * 2;
    DAT_0040f4dc = DAT_0040f4dc + -1;
    *(short *)(DAT_0040f588 + -2 + iVar2) = sVar6;
    iVar2 = DAT_0040f4dc * 2;
    DAT_0040f4dc = DAT_0040f4dc + -1;
    *(short *)(DAT_0040f588 + -2 + iVar2) = sVar1;
    sVar6 = (short)iVar10;
    *(short *)(iVar3 + sVar6 * 4) = *(short *)(iVar3 + iVar8 * 4) + *(short *)(iVar3 + iVar7 * 4);
    bVar5 = *(byte *)(iVar7 + DAT_0040f58c);
    if (*(byte *)(iVar7 + DAT_0040f58c) <= *(byte *)(iVar8 + DAT_0040f58c)) {
      bVar5 = *(byte *)(iVar8 + DAT_0040f58c);
    }
    *(byte *)(sVar6 + DAT_0040f58c) = bVar5 + 1;
    *(short *)(iVar3 + 2 + iVar7 * 4) = sVar6;
    *(short *)(iVar3 + 2 + iVar8 * 4) = sVar6;
    *(short *)(DAT_0040f588 + 2) = sVar6;
    iVar10 = iVar10 + 1;
    FUN_00405fb0(iVar3,1);
  } while (1 < (int)DAT_0040f4d8);
  iVar2 = DAT_0040f4dc * 2;
  DAT_0040f4dc = DAT_0040f4dc + -1;
  *(undefined2 *)(DAT_0040f588 + -2 + iVar2) = *(undefined2 *)(DAT_0040f588 + 2);
  FUN_00405c70(param_1);
  FUN_00405bd0(iVar3,sVar9);
  return;
}



/* ==== FUN_004060b0 @ 004060b0 ==== 
 * signature: undefined __cdecl FUN_004060b0(int * param_1)
 * body: 004060b0-0040612c
 */

void __cdecl FUN_004060b0(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  
  iVar10 = (int)*(short *)((int)param_1 + 0xe);
  iVar2 = param_1[1];
  iVar3 = *param_1;
  DAT_0040f4d8 = 0;
  DAT_0040f4dc = 0x23d;
  sVar9 = -1;
  uVar4 = DAT_0040f4d8;
  if (0 < iVar10) {
    iVar7 = 0;
    sVar6 = 0;
    sVar9 = -1;
    do {
      if (*(short *)(iVar3 + iVar7 * 4) == 0) {
        *(undefined2 *)(iVar3 + 2 + iVar7 * 4) = 0;
      }
      else {
        DAT_0040f4d8 = DAT_0040f4d8 + 1;
        *(short *)(DAT_0040f588 + DAT_0040f4d8 * 2) = sVar6;
        *(undefined1 *)(iVar7 + DAT_0040f58c) = 0;
        sVar9 = sVar6;
      }
      sVar6 = sVar6 + 1;
      iVar7 = (int)sVar6;
      uVar4 = DAT_0040f4d8;
    } while (iVar7 < iVar10);
  }
  while ((int)uVar4 < 2) {
    if (sVar9 < 2) {
      sVar6 = sVar9 + 1;
      sVar9 = sVar6;
    }
    else {
      sVar6 = 0;
    }
    DAT_0040f4d8 = uVar4 + 1;
    *(short *)(DAT_0040f588 + 2 + uVar4 * 2) = sVar6;
    iVar7 = (int)sVar6;
    *(undefined2 *)(iVar3 + iVar7 * 4) = 1;
    *(undefined1 *)(iVar7 + DAT_0040f58c) = 0;
    DAT_0040f534 = DAT_0040f534 + -1;
    uVar4 = DAT_0040f4d8;
    if (iVar2 != 0) {
      DAT_0040f538 = DAT_0040f538 - (uint)*(ushort *)(iVar2 + 2 + iVar7 * 4);
    }
  }
  DAT_0040f4d8 = uVar4;
  *(short *)((int)param_1 + 0x12) = sVar9;
  for (sVar6 = (short)((int)(DAT_0040f4d8 + (0x7fffffff < DAT_0040f4d8)) >> 1); 0 < sVar6;
      sVar6 = sVar6 + -1) {
    FUN_00405fb0(iVar3,(int)sVar6);
  }
  do {
    sVar6 = *(short *)(DAT_0040f588 + 2);
    iVar8 = (int)sVar6;
    iVar2 = DAT_0040f4d8 * 2;
    DAT_0040f4d8 = DAT_0040f4d8 - 1;
    *(undefined2 *)(DAT_0040f588 + 2) = *(undefined2 *)(DAT_0040f588 + iVar2);
    FUN_00405fb0(iVar3,1);
    sVar1 = *(short *)(DAT_0040f588 + 2);
    iVar7 = (int)sVar1;
    iVar2 = DAT_0040f4dc * 2;
    DAT_0040f4dc = DAT_0040f4dc + -1;
    *(short *)(DAT_0040f588 + -2 + iVar2) = sVar6;
    iVar2 = DAT_0040f4dc * 2;
    DAT_0040f4dc = DAT_0040f4dc + -1;
    *(short *)(DAT_0040f588 + -2 + iVar2) = sVar1;
    sVar6 = (short)iVar10;
    *(short *)(iVar3 + sVar6 * 4) = *(short *)(iVar3 + iVar8 * 4) + *(short *)(iVar3 + iVar7 * 4);
    bVar5 = *(byte *)(iVar7 + DAT_0040f58c);
    if (*(byte *)(iVar7 + DAT_0040f58c) <= *(byte *)(iVar8 + DAT_0040f58c)) {
      bVar5 = *(byte *)(iVar8 + DAT_0040f58c);
    }
    *(byte *)(sVar6 + DAT_0040f58c) = bVar5 + 1;
    *(short *)(iVar3 + 2 + iVar7 * 4) = sVar6;
    *(short *)(iVar3 + 2 + iVar8 * 4) = sVar6;
    *(short *)(DAT_0040f588 + 2) = sVar6;
    iVar10 = iVar10 + 1;
    FUN_00405fb0(iVar3,1);
  } while (1 < (int)DAT_0040f4d8);
  iVar2 = DAT_0040f4dc * 2;
  DAT_0040f4dc = DAT_0040f4dc + -1;
  *(undefined2 *)(DAT_0040f588 + -2 + iVar2) = *(undefined2 *)(DAT_0040f588 + 2);
  FUN_00405c70(param_1);
  FUN_00405bd0(iVar3,sVar9);
  return;
}



/* ==== FUN_0040612d @ 0040612d ==== 
 * signature: undefined __thiscall FUN_0040612d(void * this, undefined4 param_1, short param_2, int param_3, int * param_4)
 * body: 0040612d-00406171;00406180-00406356
 */

void __thiscall FUN_0040612d(void *this,undefined4 param_1,short param_2,int param_3,int *param_4)

{
  short sVar1;
  uint uVar2;
  undefined1 in_AL;
  byte bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int unaff_EBX;
  int iVar7;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  int iStack00000014;
  
  do {
    *(undefined2 *)(unaff_EBP + 2 + (int)this * 4) = 0;
    while( true ) {
      unaff_EBX = unaff_EBX + 1;
      this = (void *)(int)(short)unaff_EBX;
      uVar2 = DAT_0040f4d8;
      if (unaff_EDI <= (int)this) {
        while ((int)uVar2 < 2) {
          if ((short)unaff_ESI < 2) {
            unaff_ESI = unaff_ESI + 1;
            sVar4 = (short)unaff_ESI;
          }
          else {
            sVar4 = 0;
          }
          DAT_0040f4d8 = uVar2 + 1;
          *(short *)(DAT_0040f588 + 2 + uVar2 * 2) = sVar4;
          iVar5 = (int)sVar4;
          *(undefined2 *)(unaff_EBP + iVar5 * 4) = 1;
          *(undefined1 *)(iVar5 + DAT_0040f58c) = 0;
          DAT_0040f534 = DAT_0040f534 + -1;
          uVar2 = DAT_0040f4d8;
          if (param_3 != 0) {
            DAT_0040f538 = DAT_0040f538 - (uint)*(ushort *)(param_3 + 2 + iVar5 * 4);
          }
        }
        DAT_0040f4d8 = uVar2;
        *(short *)((int)param_4 + 0x12) = (short)unaff_ESI;
        for (sVar4 = (short)((int)(DAT_0040f4d8 + (0x7fffffff < DAT_0040f4d8)) >> 1);
            iStack00000014 = unaff_ESI, 0 < sVar4; sVar4 = sVar4 + -1) {
          FUN_00405fb0(unaff_EBP,(int)sVar4);
        }
        do {
          sVar4 = *(short *)(DAT_0040f588 + 2);
          iVar7 = (int)sVar4;
          iVar5 = DAT_0040f4d8 * 2;
          DAT_0040f4d8 = DAT_0040f4d8 - 1;
          *(undefined2 *)(DAT_0040f588 + 2) = *(undefined2 *)(DAT_0040f588 + iVar5);
          FUN_00405fb0(unaff_EBP,1);
          sVar1 = *(short *)(DAT_0040f588 + 2);
          iVar6 = (int)sVar1;
          iVar5 = DAT_0040f4dc * 2;
          DAT_0040f4dc = DAT_0040f4dc + -1;
          *(short *)(DAT_0040f588 + -2 + iVar5) = sVar4;
          iVar5 = DAT_0040f4dc * 2;
          DAT_0040f4dc = DAT_0040f4dc + -1;
          *(short *)(DAT_0040f588 + -2 + iVar5) = sVar1;
          *(short *)(unaff_EBP + param_2 * 4) =
               *(short *)(unaff_EBP + iVar7 * 4) + *(short *)(unaff_EBP + iVar6 * 4);
          bVar3 = *(byte *)(iVar6 + DAT_0040f58c);
          if (*(byte *)(iVar6 + DAT_0040f58c) <= *(byte *)(iVar7 + DAT_0040f58c)) {
            bVar3 = *(byte *)(iVar7 + DAT_0040f58c);
          }
          *(byte *)(param_2 + DAT_0040f58c) = bVar3 + 1;
          *(short *)(unaff_EBP + 2 + iVar6 * 4) = param_2;
          *(short *)(unaff_EBP + 2 + iVar7 * 4) = param_2;
          *(short *)(DAT_0040f588 + 2) = param_2;
          param_2 = param_2 + 1;
          FUN_00405fb0(unaff_EBP,1);
          iVar5 = iStack00000014;
        } while (1 < (int)DAT_0040f4d8);
        iVar6 = DAT_0040f4dc * 2;
        DAT_0040f4dc = DAT_0040f4dc + -1;
        *(undefined2 *)(DAT_0040f588 + -2 + iVar6) = *(undefined2 *)(DAT_0040f588 + 2);
        FUN_00405c70(param_4);
        FUN_00405bd0(unaff_EBP,(short)iVar5);
        return;
      }
      if (*(short *)(unaff_EBP + (int)this * 4) == 0) break;
      DAT_0040f4d8 = DAT_0040f4d8 + 1;
      *(short *)(DAT_0040f588 + DAT_0040f4d8 * 2) = (short)unaff_EBX;
      *(undefined1 *)((int)this + DAT_0040f58c) = in_AL;
      unaff_ESI = unaff_EBX;
    }
  } while( true );
}



/* ==== FUN_00406357 @ 00406357 ==== 
 * signature: undefined4 __stdcall FUN_00406357(int param_1, int param_2, int param_3)
 * body: 00406357-0040635f
 */

undefined4 FUN_00406357(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(DAT_0040f5a4 + DAT_0040f4d4) = DAT_0040f4d0;
  FUN_004060b0((int *)&DAT_0040f4e0);
  FUN_004060b0((int *)&DAT_0040f500);
  sVar1 = FUN_00405ae0();
  iVar2 = DAT_0040f534 + 10 >> 3;
  if ((iVar2 < param_2 + 3) || (param_1 == 0)) {
    if (DAT_0040f538 + 10 >> 0xd == iVar2) {
      MessageBoxA((HWND)0x0,s_Static_trees_will_be_used__ERROR_00410080,s_FlushBlock_004100b0,0);
      uVar3 = FUN_004067c0(param_3 + 2,3);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_004052a0(0x40f5ac,0x40f5b4);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      DAT_0040f53c = DAT_0040f538 + 3 + DAT_0040f53c;
    }
    else {
      uVar3 = FUN_004067c0(param_3 + 4,3);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_00405800(DAT_0040f4f2 + 1,DAT_0040f512 + 1,sVar1 + 1);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_004052a0(DAT_0040f5a8,DAT_0040f5b0);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      DAT_0040f53c = DAT_0040f534 + 3 + DAT_0040f53c;
    }
  }
  else {
    uVar3 = FUN_004067c0(param_3,3);
    if ((short)uVar3 != 0) {
      return uVar3;
    }
    DAT_0040f53c = (DAT_0040f53c + 10U & 0xfffffff8) + param_2 * 8 + 0x20;
    uVar3 = FUN_00402b10((undefined1 *)param_1,param_2);
    if ((short)uVar3 != 0) {
      return uVar3;
    }
  }
  FUN_00405110();
  if (param_3 != 0) {
    uVar3 = FUN_00406600();
    if ((short)uVar3 != 0) {
      return uVar3;
    }
    DAT_0040f53c = DAT_0040f53c + 7;
  }
  return 0;
}



/* ==== FUN_00406360 @ 00406360 ==== 
 * signature: undefined4 __cdecl FUN_00406360(undefined1 * param_1, uint param_2, int param_3)
 * body: 00406360-004065f2
 */

undefined4 __cdecl FUN_00406360(undefined1 *param_1,uint param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(DAT_0040f5a4 + DAT_0040f4d4) = DAT_0040f4d0;
  FUN_004060b0((int *)&DAT_0040f4e0);
  FUN_004060b0((int *)&DAT_0040f500);
  sVar1 = FUN_00405ae0();
  iVar2 = DAT_0040f534 + 10 >> 3;
  if ((iVar2 < (int)(param_2 + 3)) || (param_1 == (undefined1 *)0x0)) {
    if (DAT_0040f538 + 10 >> 0xd == iVar2) {
      MessageBoxA((HWND)0x0,s_Static_trees_will_be_used__ERROR_00410080,s_FlushBlock_004100b0,0);
      uVar3 = FUN_004067c0(param_3 + 2,3);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_004052a0(0x40f5ac,0x40f5b4);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      DAT_0040f53c = DAT_0040f538 + 3 + DAT_0040f53c;
    }
    else {
      uVar3 = FUN_004067c0(param_3 + 4,3);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_00405800(DAT_0040f4f2 + 1,DAT_0040f512 + 1,sVar1 + 1);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_004052a0(DAT_0040f5a8,DAT_0040f5b0);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      DAT_0040f53c = DAT_0040f534 + 3 + DAT_0040f53c;
    }
  }
  else {
    uVar3 = FUN_004067c0(param_3,3);
    if ((short)uVar3 != 0) {
      return uVar3;
    }
    DAT_0040f53c = (DAT_0040f53c + 10U & 0xfffffff8) + param_2 * 8 + 0x20;
    uVar3 = FUN_00402b10(param_1,param_2);
    if ((short)uVar3 != 0) {
      return uVar3;
    }
  }
  FUN_00405110();
  if (param_3 != 0) {
    uVar3 = FUN_00406600();
    if ((short)uVar3 != 0) {
      return uVar3;
    }
    DAT_0040f53c = DAT_0040f53c + 7;
  }
  return 0;
}



/* ==== FUN_00406600 @ 00406600 ==== 
 * signature: undefined4 __stdcall FUN_00406600(void)
 * body: 00406600-004067b8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00406600(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  
  uVar2 = (undefined1)((uint)_DAT_0040f4c0 >> 8);
  if (DAT_0040f4bc < 0x10) {
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = uVar2;
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (char)_DAT_0040f4c0;
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (char)((uint)_DAT_0040f4c0 >> 0x18);
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (char)((uint)_DAT_0040f4c0 >> 0x10);
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
  }
  else {
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = uVar2;
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (undefined1)DAT_0040f4c0;
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
  }
  _DAT_0040f4c0 = 0;
  DAT_0040f4bc = 0x20;
  return 0;
}



/* ==== FUN_004067c0 @ 004067c0 ==== 
 * signature: undefined4 __cdecl FUN_004067c0(int param_1, short param_2)
 * body: 004067c0-0040697e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004067c0(int param_1,short param_2)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = (int)param_2;
  DAT_0040f4b8 = DAT_0040f4b8 + iVar3;
  if (DAT_0040f4bc < iVar3) {
    if (0x20 - DAT_0040f4bc < 0x20) {
      _DAT_0040f4c0 = _DAT_0040f4c0 | param_1 << ((byte)(0x20 - DAT_0040f4bc) & 0x1f);
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (char)(_DAT_0040f4c0 >> 8);
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (char)_DAT_0040f4c0;
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (char)(_DAT_0040f4c0 >> 0x18);
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (char)(_DAT_0040f4c0 >> 0x10);
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    _DAT_0040f4c0 = param_1 >> ((byte)DAT_0040f4bc & 0x1f);
    DAT_0040f4bc = 0x20 - (short)(param_2 - (short)DAT_0040f4bc);
  }
  else {
    cVar2 = (char)DAT_0040f4bc;
    DAT_0040f4bc = DAT_0040f4bc - iVar3;
    _DAT_0040f4c0 = _DAT_0040f4c0 | param_1 << (0x20U - cVar2 & 0x1f);
  }
  return 0;
}



/* ==== FUN_00406980 @ 00406980 ==== 
 * signature: undefined4 __cdecl FUN_00406980(LPCSTR param_1)
 * body: 00406980-004069ab
 */

undefined4 __cdecl FUN_00406980(LPCSTR param_1)

{
  BOOL BVar1;
  uint uVar2;
  
  BVar1 = CreateDirectoryA(param_1,(LPSECURITY_ATTRIBUTES)0x0);
  if (BVar1 == 0) {
    uVar2 = GetLastError();
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    FUN_00407731(uVar2);
    return 0xffffffff;
  }
  return 0;
}



/* ==== FUN_004069ac @ 004069ac ==== 
 * signature: undefined __cdecl FUN_004069ac(byte * param_1, byte * param_2, byte * param_3, byte * param_4, byte * param_5)
 * body: 004069ac-00406a3c
 */

void __cdecl FUN_004069ac(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if ((param_2 != (byte *)0x0) && (*param_2 != 0)) {
    *param_1 = *param_2;
    param_1[1] = 0x3a;
    param_1 = param_1 + 2;
  }
  if ((param_3 != (byte *)0x0) && (bVar1 = *param_3, pbVar2 = param_3, bVar1 != 0)) {
    do {
      pbVar3 = param_1;
      *pbVar3 = bVar1;
      bVar1 = pbVar2[1];
      param_1 = pbVar3 + 1;
      pbVar2 = pbVar2 + 1;
    } while (bVar1 != 0);
    pbVar2 = FUN_00407798(param_3,pbVar2);
    if ((*pbVar2 != 0x2f) && (*pbVar2 != 0x5c)) {
      *param_1 = 0x5c;
      param_1 = pbVar3 + 2;
    }
  }
  if (param_4 != (byte *)0x0) {
    bVar1 = *param_4;
    while (bVar1 != 0) {
      *param_1 = bVar1;
      pbVar2 = param_4 + 1;
      param_1 = param_1 + 1;
      param_4 = param_4 + 1;
      bVar1 = *pbVar2;
    }
  }
  if (param_5 == (byte *)0x0) {
    *param_1 = 0;
  }
  else {
    if ((*param_5 != 0) && (*param_5 != 0x2e)) {
      *param_1 = 0x2e;
      param_1 = param_1 + 1;
    }
    do {
      bVar1 = *param_5;
      *param_1 = bVar1;
      param_1 = param_1 + 1;
      param_5 = param_5 + 1;
    } while (bVar1 != 0);
  }
  return;
}



/* ==== FUN_00406a3d @ 00406a3d ==== 
 * signature: undefined __cdecl FUN_00406a3d(byte * param_1, byte * param_2, byte * param_3, byte * param_4, byte * param_5)
 * body: 00406a3d-00406b83
 */

void __cdecl FUN_00406a3d(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  size_t sVar2;
  byte *pbVar3;
  uint uVar4;
  byte *local_8;
  
  local_8 = (byte *)0x0;
  sVar2 = _strlen((char *)param_1);
  if ((sVar2 == 0) || (param_1[1] != 0x3a)) {
    if (param_2 != (byte *)0x0) {
      *param_2 = 0;
    }
  }
  else {
    if (param_2 != (byte *)0x0) {
      FUN_00407bc0(param_2,param_1,2);
      param_2[2] = 0;
    }
    param_1 = param_1 + 2;
  }
  param_2 = (byte *)0x0;
  pbVar3 = param_1;
  if (*param_1 != 0) {
    do {
      bVar1 = *pbVar3;
      if ((*(byte *)((int)&DAT_0040f880 + bVar1 + 1) & 4) == 0) {
        if ((bVar1 == 0x2f) || (bVar1 == 0x5c)) {
          param_2 = pbVar3 + 1;
        }
        else if (bVar1 == 0x2e) {
          local_8 = pbVar3;
        }
      }
      else {
        pbVar3 = pbVar3 + 1;
      }
      pbVar3 = pbVar3 + 1;
    } while (*pbVar3 != 0);
    if (param_2 != (byte *)0x0) {
      if (param_3 != (byte *)0x0) {
        uVar4 = (int)param_2 - (int)param_1;
        if (0xfe < uVar4) {
          uVar4 = 0xff;
        }
        FUN_00407bc0(param_3,param_1,uVar4);
        param_3[uVar4] = 0;
      }
      goto LAB_00406b04;
    }
  }
  param_2 = param_1;
  if (param_3 != (byte *)0x0) {
    *param_3 = 0;
  }
LAB_00406b04:
  param_1 = pbVar3;
  if ((local_8 == (byte *)0x0) || (local_8 < param_2)) {
    if (param_4 != (byte *)0x0) {
      uVar4 = 0xff;
      if ((uint)((int)param_1 - (int)param_2) < 0xff) {
        uVar4 = (int)param_1 - (int)param_2;
      }
      FUN_00407bc0(param_4,param_2,uVar4);
      param_4[uVar4] = 0;
    }
    if (param_5 != (byte *)0x0) {
      *param_5 = 0;
    }
  }
  else {
    if (param_4 != (byte *)0x0) {
      uVar4 = (int)local_8 - (int)param_2;
      if (0xfe < uVar4) {
        uVar4 = 0xff;
      }
      FUN_00407bc0(param_4,param_2,uVar4);
      param_4[uVar4] = 0;
    }
    if (param_5 != (byte *)0x0) {
      uVar4 = 0xff;
      if ((uint)((int)param_1 - (int)local_8) < 0xff) {
        uVar4 = (int)param_1 - (int)local_8;
      }
      FUN_00407bc0(param_5,local_8,uVar4);
      param_5[uVar4] = 0;
    }
  }
  return;
}



/* ==== FUN_00406b84 @ 00406b84 ==== 
 * signature: int __cdecl FUN_00406b84(uchar * param_1)
 * body: 00406b84-00406c00
 */

int __cdecl FUN_00406b84(uchar *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (((DAT_0040f744 != 0) &&
      ((DAT_0040f228 != (int *)0x0 ||
       (((DAT_0040f230 != 0 && (iVar1 = FUN_00407d0a(), iVar1 == 0)) && (DAT_0040f228 != (int *)0x0)
        ))))) && (piVar3 = DAT_0040f228, param_1 != (uchar *)0x0)) {
    _MaxCount = _strlen((char *)param_1);
    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {
      sVar2 = _strlen((char *)*piVar3);
      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*piVar3,param_1,_MaxCount), iVar1 == 0)) {
        return *piVar3 + 1 + _MaxCount;
      }
    }
  }
  return 0;
}



/* ==== FUN_00406c01 @ 00406c01 ==== 
 * signature: float10 __cdecl FUN_00406c01(int param_1, int param_2)
 * body: 00406c01-00406c11
 */

float10 __cdecl FUN_00406c01(int param_1,int param_2)

{
  return (float10)(param_1 - param_2);
}



/* ==== FUN_00406c12 @ 00406c12 ==== 
 * signature: undefined __cdecl FUN_00406c12(int * param_1)
 * body: 00406c12-00406ced
 */

void __cdecl FUN_00406c12(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_0040f1e0._2_2_) {
    if (local_24.wHour == (WORD)DAT_0040f1e0) {
      if (local_24.wDay == DAT_0040f1dc._2_2_) {
        if (local_24.wMonth == DAT_0040f1d8._2_2_) {
          if (local_24.wYear == (WORD)DAT_0040f1d8) goto LAB_00406cbc;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_0040f1d0 = -1;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_0040f1d0 = 1;
  }
  else {
    DAT_0040f1d0 = 0;
  }
  DAT_0040f1d8._0_2_ = local_24.wYear;
  DAT_0040f1d8._2_2_ = local_24.wMonth;
  DAT_0040f1dc._0_2_ = local_24.wDayOfWeek;
  DAT_0040f1dc._2_2_ = local_24.wDay;
  DAT_0040f1e0._0_2_ = local_24.wHour;
  DAT_0040f1e0._2_2_ = local_24.wMinute;
  DAT_0040f1e4._0_2_ = local_24.wSecond;
  DAT_0040f1e4._2_2_ = local_24.wMilliseconds;
LAB_00406cbc:
  iVar2 = FUN_00407e7a((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,
                       DAT_0040f1d0);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}



/* ==== FUN_00406cee @ 00406cee ==== 
 * signature: uint __cdecl FUN_00406cee(byte param_1, byte * param_2)
 * body: 00406cee-00406da5
 */

uint __cdecl FUN_00406cee(byte param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  pbVar2 = param_2;
  if (param_2[1] == 0x3a) {
    pbVar2 = param_2 + 2;
  }
  bVar1 = *pbVar2;
  if ((((bVar1 == 0x5c) || (bVar1 == 0x2f)) && (pbVar2[1] == 0)) ||
     (((param_1 & 0x10) != 0 || (uVar4 = 0x8000, bVar1 == 0)))) {
    uVar4 = 0x4040;
  }
  uVar4 = uVar4 | (uint)(~param_1 & 1 | 2) << 7;
  pbVar2 = (byte *)FUN_004080aa(param_2,0x2e);
  if (pbVar2 != (byte *)0x0) {
    iVar3 = FUN_00407f3c(pbVar2,&DAT_0040d170);
    if (iVar3 != 0) {
      iVar3 = FUN_00407f3c(pbVar2,&DAT_0040d168);
      if (iVar3 != 0) {
        iVar3 = FUN_00407f3c(pbVar2,&DAT_0040d160);
        if (iVar3 != 0) {
          iVar3 = FUN_00407f3c(pbVar2,&DAT_0040d158);
          if (iVar3 != 0) goto LAB_00406d8f;
        }
      }
    }
    uVar4 = uVar4 | 0x40;
  }
LAB_00406d8f:
  return (uVar4 & 0x1c0) >> 6 | uVar4 | uVar4 >> 3 & 0x38;
}



/* ==== FUN_00406da6 @ 00406da6 ==== 
 * signature: undefined4 __cdecl FUN_00406da6(byte * param_1, int * param_2)
 * body: 00406da6-00407058
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00406da6(byte *param_1,int *param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint *_Str;
  size_t sVar3;
  int iVar4;
  UINT UVar5;
  BOOL BVar6;
  DWORD DVar7;
  uint local_268 [65];
  _WIN32_FIND_DATAA local_164;
  int local_24;
  _FILETIME local_20;
  HANDLE local_18;
  _SYSTEMTIME local_14;
  
  pbVar1 = FUN_0040826b(param_1,&DAT_0040d17c);
  if (pbVar1 != (byte *)0x0) {
    _DAT_0040f200 = 2;
    _DAT_0040f204 = 2;
    return 0xffffffff;
  }
  if (param_1[1] == 0x3a) {
    if ((*param_1 != 0) && (param_1[2] == 0)) {
      _DAT_0040f200 = 2;
      _DAT_0040f204 = 2;
      return 0xffffffff;
    }
    uVar2 = FUN_004081f0((int)(char)*param_1);
    local_24 = uVar2 - 0x60;
  }
  else {
    local_24 = FUN_004081ad();
  }
  local_18 = FindFirstFileA((LPCSTR)param_1,&local_164);
  if (local_18 == (HANDLE)0xffffffff) {
    pbVar1 = FUN_0040826b(param_1,&DAT_0040d178);
    if ((((pbVar1 == (byte *)0x0) ||
         (_Str = FUN_0040810a(local_268,(LPCSTR)param_1,0x104), _Str == (uint *)0x0)) ||
        ((sVar3 = _strlen((char *)_Str), sVar3 != 3 &&
         (iVar4 = FUN_00407059((char *)_Str), iVar4 == 0)))) ||
       (UVar5 = GetDriveTypeA((LPCSTR)_Str), UVar5 < 2)) {
      _DAT_0040f200 = 2;
      _DAT_0040f204 = 2;
      return 0xffffffff;
    }
    local_164.dwFileAttributes = 0x10;
    local_164.nFileSizeHigh = 0;
    local_164.nFileSizeLow = 0;
    local_164.cFileName[0] = '\0';
    iVar4 = FUN_00407e7a(0x7bc,1,1,0,0,0,-1);
    param_2[7] = iVar4;
    param_2[6] = iVar4;
    param_2[8] = iVar4;
  }
  else {
    BVar6 = FileTimeToLocalFileTime(&local_164.ftLastWriteTime,&local_20);
    if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_20,&local_14), BVar6 == 0)) {
LAB_0040703c:
      DVar7 = GetLastError();
      FUN_00407731(DVar7);
      FindClose(local_18);
      return 0xffffffff;
    }
    iVar4 = FUN_00407e7a((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                         (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,-1);
    param_2[7] = iVar4;
    if ((local_164.ftLastAccessTime.dwLowDateTime != 0) ||
       (local_164.ftLastAccessTime.dwHighDateTime != 0)) {
      BVar6 = FileTimeToLocalFileTime(&local_164.ftLastAccessTime,&local_20);
      if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_20,&local_14), BVar6 == 0))
      goto LAB_0040703c;
      iVar4 = FUN_00407e7a((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                           (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,-1);
    }
    param_2[6] = iVar4;
    if ((local_164.ftCreationTime.dwLowDateTime == 0) &&
       (local_164.ftCreationTime.dwHighDateTime == 0)) {
      iVar4 = param_2[7];
    }
    else {
      BVar6 = FileTimeToLocalFileTime(&local_164.ftCreationTime,&local_20);
      if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_20,&local_14), BVar6 == 0))
      goto LAB_0040703c;
      iVar4 = FUN_00407e7a((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                           (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,-1);
    }
    param_2[8] = iVar4;
    FindClose(local_18);
  }
  uVar2 = FUN_00406cee((byte)local_164.dwFileAttributes,param_1);
  *(short *)((int)param_2 + 6) = (short)uVar2;
  param_2[5] = local_164.nFileSizeLow;
  *param_2 = local_24 + -1;
  param_2[4] = local_24 + -1;
  *(undefined2 *)(param_2 + 2) = 1;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined2 *)(param_2 + 3) = 0;
  *(undefined2 *)((int)param_2 + 10) = 0;
  return 0;
}



/* ==== FUN_00407059 @ 00407059 ==== 
 * signature: undefined4 __cdecl FUN_00407059(char * param_1)
 * body: 00407059-004070c8
 */

undefined4 __cdecl FUN_00407059(char *param_1)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  char cVar4;
  
  sVar2 = _strlen(param_1);
  if (((4 < sVar2) && ((*param_1 == '\\' || (*param_1 == '/')))) &&
     ((param_1[1] == '\\' || (param_1[1] == '/')))) {
    pcVar3 = param_1 + 3;
    cVar4 = param_1[3];
    while (((cVar4 != '\0' && (cVar4 != '\\')) && (cVar4 != '/'))) {
      pcVar1 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
      cVar4 = *pcVar1;
    }
    if ((*pcVar3 != '\0') && (pcVar3 = pcVar3 + 1, *pcVar3 != '\0')) {
      for (; (cVar4 = *pcVar3, cVar4 != '\0' && ((cVar4 != '\\' && (cVar4 != '/'))));
          pcVar3 = pcVar3 + 1) {
      }
      if ((*pcVar3 == '\0') || (pcVar3[1] == '\0')) {
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_004070c9 @ 004070c9 ==== 
 * signature: undefined __stdcall FUN_004070c9(void)
 * body: 004070c9-004070df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004070c9(void)

{
  void *extraout_ECX;
  
  FUN_004070e1();
  _DAT_0040f1ec = FUN_00408340();
  FUN_004082f0(extraout_ECX);
  return;
}



/* ==== FUN_004070e0 @ 004070e0 ==== 
 * signature: undefined __stdcall FUN_004070e0(void)
 * body: 004070e0-004070e0
 */

void FUN_004070e0(void)

{
  return;
}



/* ==== FUN_004070e1 @ 004070e1 ==== 
 * signature: undefined __stdcall FUN_004070e1(void)
 * body: 004070e1-00407118
 */

void FUN_004070e1(void)

{
  PTR_FUN_0040e704 = FUN_004083c3;
  PTR_FUN_0040e700 = __cfltcvt;
  PTR_FUN_0040e708 = __fassign;
  PTR_FUN_0040e70c = FUN_00408369;
  PTR_FUN_0040e710 = FUN_00408411;
  PTR_FUN_0040e714 = __cfltcvt;
  return;
}



/* ==== FUN_00407120 @ 00407120 ==== 
 * signature: uint * __cdecl FUN_00407120(uint * param_1, char * param_2)
 * body: 00407120-0040719f;004087b0-004087b4
 */

uint * __cdecl FUN_00407120(uint *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint *puVar10;
  
  cVar3 = *param_2;
  if (cVar3 == '\0') {
    return param_1;
  }
  if (param_2[1] == '\0') {
    while (((uint)param_1 & 3) != 0) {
      uVar5 = *param_1;
      if ((char)uVar5 == cVar3) {
        return param_1;
      }
      param_1 = (uint *)((int)param_1 + 1);
      if ((char)uVar5 == '\0') {
        return (uint *)0x0;
      }
    }
    while( true ) {
      while( true ) {
        uVar5 = *param_1;
        uVar9 = uVar5 ^ CONCAT22(CONCAT11(cVar3,cVar3),CONCAT11(cVar3,cVar3));
        uVar7 = uVar5 ^ 0xffffffff ^ uVar5 + 0x7efefeff;
        puVar10 = param_1 + 1;
        if (((uVar9 ^ 0xffffffff ^ uVar9 + 0x7efefeff) & 0x81010100) != 0) break;
        param_1 = puVar10;
        if ((uVar7 & 0x81010100) != 0) {
          if ((uVar7 & 0x1010100) != 0) {
            return (uint *)0x0;
          }
          if ((uVar5 + 0x7efefeff & 0x80000000) == 0) {
            return (uint *)0x0;
          }
        }
      }
      uVar5 = *param_1;
      if ((char)uVar5 == cVar3) {
        return param_1;
      }
      if ((char)uVar5 == '\0') {
        return (uint *)0x0;
      }
      cVar6 = (char)(uVar5 >> 8);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 1);
      }
      if (cVar6 == '\0') {
        return (uint *)0x0;
      }
      cVar6 = (char)(uVar5 >> 0x10);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 2);
      }
      if (cVar6 == '\0') break;
      cVar6 = (char)(uVar5 >> 0x18);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 3);
      }
      param_1 = puVar10;
      if (cVar6 == '\0') {
        return (uint *)0x0;
      }
    }
    return (uint *)0x0;
  }
  do {
    cVar6 = (char)*param_1;
    do {
      while (puVar10 = param_1, param_1 = (uint *)((int)puVar10 + 1), cVar6 != cVar3) {
        if (cVar6 == '\0') {
          return (uint *)0x0;
        }
        cVar6 = *(char *)param_1;
      }
      cVar6 = *(char *)param_1;
      pcVar8 = param_2;
      puVar4 = puVar10;
    } while (cVar6 != param_2[1]);
    do {
      if (pcVar8[2] == '\0') {
        return puVar10;
      }
      if (*(char *)((int)puVar4 + 2) != pcVar8[2]) break;
      pcVar1 = pcVar8 + 3;
      if (*pcVar1 == '\0') {
        return puVar10;
      }
      pcVar2 = (char *)((int)puVar4 + 3);
      pcVar8 = pcVar8 + 2;
      puVar4 = (uint *)((int)puVar4 + 2);
    } while (*pcVar1 == *pcVar2);
  } while( true );
}



/* ==== entry @ 004071a0 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 004071a0-0040728a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  uint *puVar3;
  HMODULE pHVar4;
  UINT UVar5;
  undefined4 uVar6;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040d180;
  pcStack_10 = FUN_00409170;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_0040f218 = DVar1 >> 8 & 0xff;
  _DAT_0040f214 = DVar1 & 0xff;
  _DAT_0040f210 = _DAT_0040f214 * 0x100 + _DAT_0040f218;
  _DAT_0040f20c = DVar1 >> 0x10;
  iVar2 = FUN_0040903b(0);
  if (iVar2 == 0) {
    FUN_004072bb(0x1c);
  }
  local_8 = 0;
  FUN_00408e90();
  DAT_0040f988 = GetCommandLineA();
  DAT_0040f1f0 = FUN_00408d5e();
  FUN_00408b11();
  FUN_00408a58();
  FUN_00407d78();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  puVar3 = (uint *)FUN_00408a00();
  uVar6 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_00401a80(pHVar4,uVar6,puVar3);
  FUN_00407da5(UVar5);
  FUN_0040887c(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}



/* ==== FUN_0040728b @ 0040728b ==== 
 * signature: undefined __stdcall FUN_0040728b(void)
 * body: 0040728b-00407295
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0040728b(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = FUN_00407296;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== FUN_00407296 @ 00407296 ==== 
 * signature: undefined __cdecl FUN_00407296(DWORD param_1)
 * body: 00407296-004072b7
 */

void __cdecl FUN_00407296(DWORD param_1)

{
  if (DAT_0040f1f8 == 1) {
    FUN_00409248();
  }
  FUN_00409281(param_1);
  (*(code *)PTR___exit_0040e490)(0xff);
  return;
}



/* ==== FUN_004072bb @ 004072bb ==== 
 * signature: undefined __cdecl FUN_004072bb(DWORD param_1)
 * body: 004072bb-004072dd
 */

void __cdecl FUN_004072bb(DWORD param_1)

{
  if (DAT_0040f1f8 == 1) {
    FUN_00409248();
  }
  FUN_00409281(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== __setjmp3 @ 004072e0 ==== 
 * signature: undefined4 __cdecl __setjmp3(undefined4 * param_1, int param_2, void * param_3, undefined4 param_4)
 * body: 004072e0-0040735a
 * note: Library Function - Single Match  __setjmp3  Library: Visual Studio
 */

/* Library Function - Single Match
    __setjmp3
   
   Library: Visual Studio */

undefined4 __cdecl __setjmp3(undefined4 *param_1,int param_2,void *param_3,undefined4 param_4)

{
  void *pvVar1;
  uint uVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar3;
  undefined4 unaff_EDI;
  undefined4 *puVar4;
  undefined4 unaff_retaddr;
  
  *param_1 = unaff_EBP;
  param_1[1] = unaff_EBX;
  param_1[2] = unaff_EDI;
  param_1[3] = unaff_ESI;
  param_1[4] = register0x00000010;
  param_1[5] = unaff_retaddr;
  param_1[8] = 0x56433230;
  param_1[9] = 0;
  pvVar1 = ExceptionList;
  param_1[6] = ExceptionList;
  if (pvVar1 == (void *)0xffffffff) {
    param_1[7] = 0xffffffff;
  }
  else if ((param_2 == 0) || (param_1[9] = param_3, pvVar1 = param_3, param_2 == 1)) {
    param_1[7] = *(undefined4 *)((int)pvVar1 + 0xc);
  }
  else {
    param_1[7] = param_4;
    uVar2 = param_2 - 2;
    if (uVar2 != 0) {
      puVar3 = (undefined4 *)&stack0x00000014;
      puVar4 = param_1 + 10;
      if (6 < uVar2) {
        uVar2 = 6;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  return 0;
}



/* ==== operator_new @ 0040735b ==== 
 * signature: void * __cdecl operator_new(uint param_1)
 * body: 0040735b-00407368
 * note: Library Function - Single Match  void * __cdecl operator new(unsigned int)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    void * __cdecl operator new(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(param_1,1);
  return pvVar1;
}



/* ==== FUN_00407369 @ 00407369 ==== 
 * signature: undefined __cdecl FUN_00407369(LPVOID param_1)
 * body: 00407369-00407373
 */

void __cdecl FUN_00407369(LPVOID param_1)

{
  FUN_00409448(param_1);
  return;
}



/* ==== FUN_00407380 @ 00407380 ==== 
 * signature: undefined4 * __cdecl FUN_00407380(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00407380-004073da;004073dc-004073e2;004073f0-0040743e;00407440-00407458;0040747c-004074c5;004074d8-004074de;004074e0-004074ea;004074ec-00407516;00407518-0040756a;00407578-004075be;004075c0-004075f0;00407614-0040765d;00407670-00407676;00407678-0040769a;0040769c-004076b4
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/auxiliary-crt-copies/autorun_exe__8edfc091d2f0/evidence.json
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/auxiliary-crt-copies/autorun_exe__8edfc091d2f0/evidence.json */

undefined4 * __cdecl FUN_00407380(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_00407537_caseD_2;
        case 3:
          goto switchD_00407537_caseD_3;
        }
        goto switchD_00407537_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00407537_caseD_0;
      case 1:
        goto switchD_00407537_caseD_1;
      case 2:
        goto switchD_00407537_caseD_2;
      case 3:
        goto switchD_00407537_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00407537_caseD_2;
            case 3:
              goto switchD_00407537_caseD_3;
            }
            goto switchD_00407537_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00407537_caseD_2;
            case 3:
              goto switchD_00407537_caseD_3;
            }
            goto switchD_00407537_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00407537_caseD_2;
            case 3:
              goto switchD_00407537_caseD_3;
            }
            goto switchD_00407537_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_00407537_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00407537_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00407537_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00407537_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_004073b5_caseD_2;
      case 3:
        goto switchD_004073b5_caseD_3;
      }
      goto switchD_004073b5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_004073b5_caseD_0;
    case 1:
      goto switchD_004073b5_caseD_1;
    case 2:
      goto switchD_004073b5_caseD_2;
    case 3:
      goto switchD_004073b5_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004073b5_caseD_2;
          case 3:
            goto switchD_004073b5_caseD_3;
          }
          goto switchD_004073b5_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004073b5_caseD_2;
          case 3:
            goto switchD_004073b5_caseD_3;
          }
          goto switchD_004073b5_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004073b5_caseD_2;
          case 3:
            goto switchD_004073b5_caseD_3;
          }
          goto switchD_004073b5_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_004073b5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_004073b5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_004073b5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_004073b5_caseD_0:
  return param_1;
}



/* ==== _longjmp @ 004076b8 ==== 
 * signature: noreturn void __cdecl _longjmp(int * _Buf, int _Value)
 * body: 004076b8-0040772f
 * note: Library Function - Single Match  _longjmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    _longjmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl _longjmp(int *_Buf,int _Value)

{
  PVOID pvVar1;
  int iVar2;
  
  pvVar1 = (PVOID)_Buf[6];
  if (pvVar1 != ExceptionList) {
    __global_unwind2(pvVar1);
  }
  if (pvVar1 != (PVOID)0x0) {
    iVar2 = FUN_00409477();
    if ((iVar2 == 0) || (_Buf[8] != 0x56433230)) {
      __local_unwind2((int)pvVar1,_Buf[7]);
    }
    else if ((code *)_Buf[9] != (code *)0x0) {
      (*(code *)_Buf[9])(_Buf);
    }
  }
  FUN_0040914e();
                    /* WARNING: Could not recover jumptable at 0x0040772d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)_Buf[5])();
  return;
}



/* ==== FUN_00407730 @ 00407730 ==== 
 * signature: undefined __stdcall FUN_00407730(void)
 * body: 00407730-00407730
 */

void FUN_00407730(void)

{
  return;
}



/* ==== FUN_00407731 @ 00407731 ==== 
 * signature: undefined __cdecl FUN_00407731(uint param_1)
 * body: 00407731-00407797
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00407731(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  _DAT_0040f204 = param_1;
  puVar1 = &DAT_0040e4a0;
  do {
    if (param_1 == *puVar1) {
      _DAT_0040f200 = *(undefined4 *)(iVar2 * 8 + 0x40e4a4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x40e608);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_0040f200 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_0040f200 = 8, 0xca < param_1)) {
    _DAT_0040f200 = 0x16;
  }
  return;
}



/* ==== FUN_00407798 @ 00407798 ==== 
 * signature: byte * __cdecl FUN_00407798(byte * param_1, byte * param_2)
 * body: 00407798-004077df
 */

byte * __cdecl FUN_00407798(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (param_2 <= param_1) {
    return (byte *)0x0;
  }
  if (DAT_0040f76c != 0) {
    pbVar1 = param_2 + -1;
    if ((*(byte *)((int)&DAT_0040f880 + param_2[-1] + 1) & 4) != 0) {
      return param_2 + -2;
    }
    do {
      pbVar1 = pbVar1 + -1;
      if (pbVar1 < param_1) break;
    } while ((*(byte *)((int)&DAT_0040f880 + *pbVar1 + 1) & 4) != 0);
    param_2 = param_2 + -((int)param_2 - (int)pbVar1 & 1U);
  }
  return param_2 + -1;
}



/* ==== FUN_004077e0 @ 004077e0 ==== 
 * signature: undefined4 __cdecl FUN_004077e0(int param_1)
 * body: 004077e0-00407978
 */

undefined4 __cdecl FUN_004077e0(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  BYTE *pBVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  _cpinfo local_1c;
  uint local_8;
  
  CodePage = FUN_00407979(param_1);
  if (CodePage == DAT_0040f754) {
    return 0;
  }
  if (CodePage != 0) {
    iVar11 = 0;
    pUVar5 = &DAT_0040e610;
    do {
      if (*pUVar5 == CodePage) {
        puVar13 = &DAT_0040f880;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_8 = 0;
        iVar11 = iVar11 * 0x30;
        *(undefined1 *)puVar13 = 0;
        pbVar12 = (byte *)(iVar11 + 0x40e620);
        do {
          bVar3 = *pbVar12;
          pbVar10 = pbVar12;
          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {
            uVar7 = (uint)*pbVar10;
            if (uVar7 <= bVar3) {
              bVar4 = (&DAT_0040e608)[local_8];
              do {
                pbVar2 = (byte *)((int)&DAT_0040f880 + uVar7 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar7 = uVar7 + 1;
              } while (uVar7 <= bVar3);
            }
            pbVar10 = pbVar10 + 2;
            bVar3 = *pbVar10;
          }
          local_8 = local_8 + 1;
          pbVar12 = pbVar12 + 8;
        } while (local_8 < 4);
        DAT_0040f76c = 1;
        DAT_0040f754 = CodePage;
        DAT_0040f984 = FUN_004079c3(CodePage);
        DAT_0040f760 = *(undefined4 *)(iVar11 + 0x40e614);
        DAT_0040f764 = *(undefined4 *)(iVar11 + 0x40e618);
        DAT_0040f768 = *(undefined4 *)(iVar11 + 0x40e61c);
        goto LAB_00407968;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar11 = iVar11 + 1;
    } while ((int)pUVar5 < 0x40e700);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_0040f880;
      DAT_0040f754 = CodePage;
      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      DAT_0040f984 = 0;
      if (local_1c.MaxCharSize < 2) {
        DAT_0040f76c = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              pbVar12 = (byte *)((int)&DAT_0040f880 + uVar7 + 1);
              *pbVar12 = *pbVar12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          pbVar12 = (byte *)((int)&DAT_0040f880 + uVar7 + 1);
          *pbVar12 = *pbVar12 | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_0040f984 = FUN_004079c3(CodePage);
        DAT_0040f76c = 1;
      }
      DAT_0040f760 = 0;
      DAT_0040f764 = 0;
      DAT_0040f768 = 0;
      goto LAB_00407968;
    }
    if (DAT_0040f1fc == 0) {
      return 0xffffffff;
    }
  }
  FUN_004079f6();
LAB_00407968:
  FUN_00407a1f();
  return 0;
}



/* ==== FUN_00407979 @ 00407979 ==== 
 * signature: int __cdecl FUN_00407979(int param_1)
 * body: 00407979-004079c2
 */

int __cdecl FUN_00407979(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0040f1fc = 1;
                    /* WARNING: Could not recover jumptable at 0x00407993. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0040f1fc = 1;
                    /* WARNING: Could not recover jumptable at 0x004079a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0040f384;
  }
  DAT_0040f1fc = (uint)bVar2;
  return param_1;
}



/* ==== FUN_004079c3 @ 004079c3 ==== 
 * signature: undefined4 __cdecl FUN_004079c3(int param_1)
 * body: 004079c3-004079f5
 */

undefined4 __cdecl FUN_004079c3(int param_1)

{
  if (param_1 == 0x3a4) {
    return 0x411;
  }
  if (param_1 == 0x3a8) {
    return 0x804;
  }
  if (param_1 == 0x3b5) {
    return 0x412;
  }
  if (param_1 != 0x3b6) {
    return 0;
  }
  return 0x404;
}



/* ==== FUN_004079f6 @ 004079f6 ==== 
 * signature: undefined __stdcall FUN_004079f6(void)
 * body: 004079f6-00407a1e
 */

void FUN_004079f6(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0040f880;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0040f754 = 0;
  DAT_0040f76c = 0;
  DAT_0040f984 = 0;
  DAT_0040f760 = 0;
  DAT_0040f764 = 0;
  DAT_0040f768 = 0;
  return;
}



/* ==== FUN_00407a1f @ 00407a1f ==== 
 * signature: undefined __stdcall FUN_00407a1f(void)
 * body: 00407a1f-00407ba3
 */

void FUN_00407a1f(void)

{
  byte *pbVar1;
  BOOL BVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  CHAR CVar8;
  BYTE *pBVar9;
  CHAR *pCVar10;
  WORD local_518 [256];
  CHAR local_318 [256];
  CHAR local_218 [256];
  CHAR local_118 [256];
  _cpinfo local_18;
  
  BVar2 = GetCPInfo(DAT_0040f754,&local_18);
  if (BVar2 == 1) {
    uVar3 = 0;
    do {
      local_118[uVar3] = (CHAR)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    local_118[0] = ' ';
    if (local_18.LeadByte[0] != 0) {
      pBVar9 = local_18.LeadByte + 1;
      do {
        uVar3 = (uint)local_18.LeadByte[0];
        if (uVar3 <= *pBVar9) {
          uVar5 = (*pBVar9 - uVar3) + 1;
          uVar6 = uVar5 >> 2;
          pCVar10 = local_118 + uVar3;
          while (uVar6 != 0) {
            uVar6 = uVar6 - 1;
            builtin_memcpy(pCVar10,"    ",4);
            pCVar10 = pCVar10 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pCVar10 = ' ';
            pCVar10 = pCVar10 + 1;
          }
        }
        local_18.LeadByte[0] = pBVar9[1];
        pBVar9 = pBVar9 + 2;
      } while (local_18.LeadByte[0] != 0);
    }
    FUN_0040972b(1,local_118,0x100,local_518,DAT_0040f754,DAT_0040f984,0);
    FUN_004094dc(DAT_0040f984,0x100,local_118,0x100,local_218,0x100,DAT_0040f754,0);
    FUN_004094dc(DAT_0040f984,0x200,local_118,0x100,local_318,0x100,DAT_0040f754,0);
    uVar3 = 0;
    puVar7 = local_518;
    do {
      if ((*puVar7 & 1) == 0) {
        if ((*puVar7 & 2) != 0) {
          pbVar1 = (byte *)((int)&DAT_0040f880 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          CVar8 = local_318[uVar3];
          goto LAB_00407b2b;
        }
        (&DAT_0040f780)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_0040f880 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        CVar8 = local_218[uVar3];
LAB_00407b2b:
        (&DAT_0040f780)[uVar3] = CVar8;
      }
      uVar3 = uVar3 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    do {
      if ((uVar3 < 0x41) || (0x5a < uVar3)) {
        if ((0x60 < uVar3) && (uVar3 < 0x7b)) {
          pbVar1 = (byte *)((int)&DAT_0040f880 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          cVar4 = (char)uVar3 + -0x20;
          goto LAB_00407b75;
        }
        (&DAT_0040f780)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_0040f880 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        cVar4 = (char)uVar3 + ' ';
LAB_00407b75:
        (&DAT_0040f780)[uVar3] = cVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  return;
}



/* ==== FUN_00407ba4 @ 00407ba4 ==== 
 * signature: undefined __stdcall FUN_00407ba4(void)
 * body: 00407ba4-00407bbf
 */

void FUN_00407ba4(void)

{
  if (DAT_0040f748 == 0) {
    FUN_004077e0(-3);
    DAT_0040f748 = 1;
  }
  return;
}



/* ==== FUN_00407bc0 @ 00407bc0 ==== 
 * signature: byte * __cdecl FUN_00407bc0(byte * param_1, byte * param_2, uint param_3)
 * body: 00407bc0-00407c49
 */

byte * __cdecl FUN_00407bc0(byte *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  if (DAT_0040f76c == 0) {
    param_1 = (byte *)_strncpy((char *)param_1,(char *)param_2,param_3);
  }
  else {
    uVar4 = 0;
    pbVar6 = param_1;
    pbVar5 = param_1;
    if (param_3 != 0) {
      do {
        bVar1 = *param_2;
        uVar4 = param_3 - 1;
        bVar2 = *(byte *)((int)&DAT_0040f880 + bVar1 + 1);
        *pbVar5 = bVar1;
        if ((bVar2 & 4) == 0) {
          pbVar6 = pbVar5 + 1;
          param_2 = param_2 + 1;
          if (bVar1 == 0) goto LAB_00407c29;
        }
        else {
          pbVar6 = pbVar5 + 1;
          if (uVar4 == 0) {
            *pbVar5 = 0;
            goto LAB_00407c29;
          }
          bVar1 = param_2[1];
          uVar4 = param_3 - 2;
          *pbVar6 = bVar1;
          pbVar6 = pbVar5 + 2;
          param_2 = param_2 + 2;
          if (bVar1 == 0) {
            *pbVar5 = 0;
            goto LAB_00407c29;
          }
        }
        param_3 = uVar4;
        pbVar5 = pbVar6;
      } while (uVar4 != 0);
      uVar4 = 0;
    }
LAB_00407c29:
    if (uVar4 != 0) {
      for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        pbVar6[0] = 0;
        pbVar6[1] = 0;
        pbVar6[2] = 0;
        pbVar6[3] = 0;
        pbVar6 = pbVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pbVar6 = 0;
        pbVar6 = pbVar6 + 1;
      }
    }
  }
  return param_1;
}



/* ==== _strlen @ 00407c50 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 00407c50-00407cca
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_00407c70;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_00407ca3:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_00407c70:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_00407ca3;
}



/* ==== __mbsnbicoll @ 00407ccb ==== 
 * signature: int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
 * body: 00407ccb-00407d09
 * note: Library Function - Single Match  __mbsnbicoll  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2003 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  if (_MaxCount == 0) {
    return 0;
  }
  iVar1 = FUN_0040997e(DAT_0040f984,1,_Str1,_MaxCount,_Str2,_MaxCount,DAT_0040f754);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}



/* ==== FUN_00407d0a @ 00407d0a ==== 
 * signature: undefined4 __stdcall FUN_00407d0a(void)
 * body: 00407d0a-00407d77
 */

undefined4 FUN_00407d0a(void)

{
  LPCWSTR lpWideCharStr;
  size_t _Size;
  uint *lpMultiByteStr;
  int iVar1;
  undefined4 *puVar2;
  
  lpWideCharStr = (LPCWSTR)*DAT_0040f230;
  puVar2 = DAT_0040f230;
  while( true ) {
    if (lpWideCharStr == (LPCWSTR)0x0) {
      return 0;
    }
    _Size = WideCharToMultiByte(1,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (((_Size == 0) || (lpMultiByteStr = _malloc(_Size), lpMultiByteStr == (uint *)0x0)) ||
       (iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*puVar2,-1,(LPSTR)lpMultiByteStr,_Size,(LPCSTR)0x0,
                                    (LPBOOL)0x0), iVar1 == 0)) break;
    FUN_00409bfb(lpMultiByteStr,0);
    lpWideCharStr = (LPCWSTR)puVar2[1];
    puVar2 = puVar2 + 1;
  }
  return 0xffffffff;
}



/* ==== FUN_00407d78 @ 00407d78 ==== 
 * signature: undefined __stdcall FUN_00407d78(void)
 * body: 00407d78-00407da4
 */

void FUN_00407d78(void)

{
  if (PTR_FUN_0040e478 != (undefined *)0x0) {
    (*(code *)PTR_FUN_0040e478)();
  }
  FUN_00407e60((undefined4 *)&DAT_0040e008,(undefined4 *)&DAT_0040e010);
  FUN_00407e60((undefined4 *)&DAT_0040e000,(undefined4 *)&DAT_0040e004);
  return;
}



/* ==== FUN_00407da5 @ 00407da5 ==== 
 * signature: undefined __cdecl FUN_00407da5(UINT param_1)
 * body: 00407da5-00407db5
 */

void __cdecl FUN_00407da5(UINT param_1)

{
  FUN_00407dc7(param_1,0,0);
  return;
}



/* ==== __exit @ 00407db6 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 00407db6-00407dc6
 * note: Library Function - Single Match  __exit  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __exit(int _Code)

{
  FUN_00407dc7(_Code,1,0);
  return;
}



/* ==== FUN_00407dc7 @ 00407dc7 ==== 
 * signature: undefined __cdecl FUN_00407dc7(UINT param_1, int param_2, int param_3)
 * body: 00407dc7-00407e5f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00407dc7(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_0040f248 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0040f244 = 1;
  DAT_0040f240 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0040f750 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_0040f74c - 4), DAT_0040f750 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_0040f750 <= puVar1);
    }
    FUN_00407e60((undefined4 *)&DAT_0040e014,(undefined4 *)&DAT_0040e018);
  }
  FUN_00407e60((undefined4 *)&DAT_0040e01c,(undefined4 *)&DAT_0040e020);
  if (param_3 != 0) {
    return;
  }
  DAT_0040f248 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_00407e60 @ 00407e60 ==== 
 * signature: undefined __cdecl FUN_00407e60(undefined4 * param_1, undefined4 * param_2)
 * body: 00407e60-00407e79
 */

void __cdecl FUN_00407e60(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_00407e7a @ 00407e7a ==== 
 * signature: int __cdecl FUN_00407e7a(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 00407e7a-00407f3b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl
FUN_00407e7a(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_28 [2];
  int local_20;
  int local_18;
  uint local_14;
  int local_c;
  
  uVar3 = param_1 - 0x76c;
  if (((int)uVar3 < 0x46) || (0x8a < (int)uVar3)) {
    iVar2 = -1;
  }
  else {
    iVar4 = *(int *)(&DAT_0040e944 + param_2 * 4) + param_3;
    if (((uVar3 & 3) == 0) && (2 < param_2)) {
      iVar4 = iVar4 + 1;
    }
    FUN_00409e41();
    local_20 = param_4;
    local_18 = param_2 + -1;
    iVar2 = ((param_4 + (uVar3 * 0x16d + iVar4 + (param_1 + -0x76d >> 2)) * 0x18) * 0x3c + param_5)
            * 0x3c + DAT_0040e860 + 0x7c558180 + param_6;
    if ((param_7 == 1) ||
       (((param_7 == -1 && (DAT_0040e864 != 0)) &&
        (local_14 = uVar3, local_c = iVar4, bVar1 = FUN_0040a0b4(local_28),
        CONCAT31(extraout_var,bVar1) != 0)))) {
      iVar2 = iVar2 + _DAT_0040e868;
    }
  }
  return iVar2;
}



/* ==== FUN_00407f3c @ 00407f3c ==== 
 * signature: int __cdecl FUN_00407f3c(byte * param_1, byte * param_2)
 * body: 00407f3c-004080a9
 */

int __cdecl FUN_00407f3c(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  LPWSTR pWVar5;
  byte *pbVar6;
  byte *local_10;
  byte *local_c;
  byte local_8;
  byte local_7;
  
  if (DAT_0040f76c == 0) {
    iVar4 = __strcmpi((char *)param_1,(char *)param_2);
  }
  else {
    local_10 = param_2 + -1;
    local_c = param_1 + -1;
    do {
      uVar2 = (ushort)*param_1;
      pbVar6 = param_1 + 1;
      pbVar1 = local_c + 1;
      if ((*(byte *)((int)&DAT_0040f880 + uVar2 + 1) & 4) == 0) {
        param_1 = pbVar6;
        local_c = pbVar1;
        if ((*(byte *)((int)&DAT_0040f880 + uVar2 + 1) & 0x10) == 0x10) {
          uVar2 = (ushort)(byte)(&DAT_0040f780)[uVar2];
        }
      }
      else if (*pbVar6 == 0) {
        uVar2 = 0;
        param_1 = pbVar6;
        local_c = pbVar1;
      }
      else {
        pWVar5 = FUN_004094dc(DAT_0040f984,0x200,(char *)pbVar1,2,(LPSTR)&local_8,2,DAT_0040f754,1);
        if (pWVar5 == (LPWSTR)0x1) {
          uVar2 = (ushort)local_8;
        }
        else {
          if (pWVar5 != (LPWSTR)0x2) {
            return 0x7fffffff;
          }
          uVar2 = (ushort)local_8 * 0x100 + (ushort)local_7;
        }
        param_1 = param_1 + 2;
        local_c = local_c + 2;
      }
      uVar3 = (ushort)*param_2;
      pbVar6 = param_2 + 1;
      pbVar1 = local_10 + 1;
      if ((*(byte *)((int)&DAT_0040f880 + uVar3 + 1) & 4) == 0) {
        param_2 = pbVar6;
        local_10 = pbVar1;
        if ((*(byte *)((int)&DAT_0040f880 + uVar3 + 1) & 0x10) == 0x10) {
          uVar3 = (ushort)(byte)(&DAT_0040f780)[uVar3];
        }
      }
      else if (*pbVar6 == 0) {
        uVar3 = 0;
        param_2 = pbVar6;
        local_10 = pbVar1;
      }
      else {
        pWVar5 = FUN_004094dc(DAT_0040f984,0x200,(char *)pbVar1,2,(LPSTR)&local_8,2,DAT_0040f754,1);
        if (pWVar5 == (LPWSTR)0x1) {
          uVar3 = (ushort)local_8;
        }
        else {
          if (pWVar5 != (LPWSTR)0x2) {
            return 0x7fffffff;
          }
          uVar3 = (ushort)local_8 * 0x100 + (ushort)local_7;
        }
        param_2 = param_2 + 2;
        local_10 = local_10 + 2;
      }
      if (uVar3 != uVar2) {
        return (-(uint)(uVar3 < uVar2) & 2) - 1;
      }
    } while (uVar2 != 0);
    iVar4 = 0;
  }
  return iVar4;
}



/* ==== FUN_004080aa @ 004080aa ==== 
 * signature: undefined __cdecl FUN_004080aa(byte * param_1, uint param_2)
 * body: 004080aa-00408109
 */

void __cdecl FUN_004080aa(byte *param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  bool bVar6;
  
  pbVar3 = (byte *)0x0;
  if (DAT_0040f76c == 0) {
    _strrchr((char *)param_1,param_2);
    return;
  }
  do {
    bVar5 = *param_1;
    if ((*(byte *)((int)&DAT_0040f880 + bVar5 + 1) & 4) == 0) {
      bVar6 = param_2 == bVar5;
LAB_004080fd:
      pbVar4 = param_1;
      if (bVar6) {
        pbVar3 = param_1;
      }
    }
    else {
      bVar1 = param_1[1];
      pbVar4 = param_1 + 1;
      if (bVar1 == 0) {
        bVar6 = pbVar3 == (byte *)0x0;
        param_1 = pbVar4;
        bVar5 = bVar1;
        goto LAB_004080fd;
      }
      uVar2 = CONCAT11(bVar5,bVar1);
      bVar5 = bVar1;
      if (param_2 == uVar2) {
        pbVar3 = param_1;
      }
    }
    param_1 = pbVar4 + 1;
    if (bVar5 == 0) {
      return;
    }
  } while( true );
}



/* ==== FUN_0040810a @ 0040810a ==== 
 * signature: uint * __cdecl FUN_0040810a(uint * param_1, LPCSTR param_2, size_t param_3)
 * body: 0040810a-004081ac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __cdecl FUN_0040810a(uint *param_1,LPCSTR param_2,size_t param_3)

{
  LPCSTR lpFileName;
  uint *puVar1;
  DWORD DVar2;
  
  lpFileName = param_2;
  if ((param_2 != (LPCSTR)0x0) && (*param_2 != '\0')) {
    puVar1 = param_1;
    if (param_1 == (uint *)0x0) {
      puVar1 = _malloc(0x104);
      if (puVar1 == (uint *)0x0) {
        _DAT_0040f200 = 0xc;
        return (uint *)0x0;
      }
      param_3 = 0x104;
    }
    DVar2 = GetFullPathNameA(lpFileName,param_3,(LPSTR)puVar1,&param_2);
    if (DVar2 < param_3) {
      if (DVar2 != 0) {
        return puVar1;
      }
      if (param_1 == (uint *)0x0) {
        FUN_00409448(puVar1);
      }
      DVar2 = GetLastError();
      FUN_00407731(DVar2);
    }
    else {
      if (param_1 == (uint *)0x0) {
        FUN_00409448(puVar1);
      }
      _DAT_0040f200 = 0x22;
    }
    return (uint *)0x0;
  }
  puVar1 = (uint *)FUN_0040a457(param_1,param_3);
  return puVar1;
}



/* ==== FUN_004081ad @ 004081ad ==== 
 * signature: int __stdcall FUN_004081ad(void)
 * body: 004081ad-004081ef
 */

int FUN_004081ad(void)

{
  DWORD DVar1;
  uint uVar2;
  void *this;
  int iVar3;
  byte local_108;
  char local_107;
  
  iVar3 = 0;
  DVar1 = GetCurrentDirectoryA(0x104,(LPSTR)&local_108);
  if ((DVar1 != 0) && (local_107 == ':')) {
    uVar2 = FUN_0040a572(this,(uint)local_108);
    iVar3 = uVar2 - 0x40;
  }
  return iVar3;
}



/* ==== FUN_004081f0 @ 004081f0 ==== 
 * signature: uint __cdecl FUN_004081f0(uint param_1)
 * body: 004081f0-0040826a
 */

uint __cdecl FUN_004081f0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPWSTR pWVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined2 local_8;
  
  uVar4 = param_1;
  if (param_1 < 0x100) {
    if ((*(byte *)((int)&DAT_0040f880 + param_1 + 1) & 0x10) == 0x10) {
      uVar4 = (uint)(byte)(&DAT_0040f780)[param_1];
    }
  }
  else {
    uVar5 = (undefined1)param_1;
    uVar2 = param_1 >> 8;
    uVar1 = param_1 >> 8;
    param_1 = CONCAT13(uVar5,CONCAT12((char)uVar1,(undefined2)param_1));
    if (((*(byte *)((int)&DAT_0040f880 + (uVar2 & 0xff) + 1) & 4) != 0) &&
       (pWVar3 = FUN_004094dc(DAT_0040f984,0x100,(char *)((int)&param_1 + 2),2,(LPSTR)&local_8,2,
                              DAT_0040f754,1), pWVar3 != (LPWSTR)0x0)) {
      uVar4 = (uint)CONCAT11((CHAR)local_8,local_8._1_1_);
    }
  }
  return uVar4;
}



/* ==== FUN_0040826b @ 0040826b ==== 
 * signature: byte * __cdecl FUN_0040826b(byte * param_1, byte * param_2)
 * body: 0040826b-004082ef
 */

byte * __cdecl FUN_0040826b(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (DAT_0040f76c == 0) {
    pbVar2 = FUN_0040a640(param_1,param_2);
    return pbVar2;
  }
  bVar1 = *param_1;
  while (bVar1 != 0) {
    bVar1 = *param_2;
    pbVar2 = param_2;
    while (bVar1 != 0) {
      bVar1 = *pbVar2;
      if ((*(byte *)((int)&DAT_0040f880 + bVar1 + 1) & 4) == 0) {
        pbVar3 = pbVar2;
        if (bVar1 == *param_1) break;
      }
      else if (((bVar1 == *param_1) && (pbVar2[1] == param_1[1])) ||
              (pbVar3 = pbVar2 + 1, pbVar2[1] == 0)) break;
      pbVar2 = pbVar3 + 1;
      bVar1 = *pbVar2;
    }
    if ((*pbVar2 != 0) ||
       (((*(byte *)((int)&DAT_0040f880 + *param_1 + 1) & 4) != 0 &&
        (param_1 = param_1 + 1, *param_1 == 0)))) break;
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  return (byte *)(-(uint)(*param_1 != 0) & (uint)param_1);
}



/* ==== FUN_004082f0 @ 004082f0 ==== 
 * signature: undefined __fastcall FUN_004082f0(void * param_1)
 * body: 004082f0-00408301
 */

void __fastcall FUN_004082f0(void *param_1)

{
  FUN_0040a6af(param_1,0x10000,0x30000);
  return;
}



/* ==== FUN_00408302 @ 00408302 ==== 
 * signature: undefined4 __stdcall FUN_00408302(void)
 * body: 00408302-0040833f
 */

/* WARNING: Removing unreachable block (ram,0x00408337) */

undefined4 FUN_00408302(void)

{
  return 0;
}



/* ==== FUN_00408340 @ 00408340 ==== 
 * signature: undefined __stdcall FUN_00408340(void)
 * body: 00408340-00408368
 */

void FUN_00408340(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  FUN_00408302();
  return;
}



/* ==== FUN_00408369 @ 00408369 ==== 
 * signature: undefined __thiscall FUN_00408369(void * this, char * param_1)
 * body: 00408369-004083c2
 */

void __thiscall FUN_00408369(void *this,char *param_1)

{
  char cVar1;
  char cVar2;
  undefined *this_00;
  uint uVar3;
  undefined *puVar4;
  
  this_00 = (undefined *)(int)*param_1;
  uVar3 = FUN_0040a855(this,(uint)this_00);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_0040e980 < 2) {
        uVar3 = (byte)PTR_DAT_0040e98c[*param_1 * 2] & 4;
        this_00 = PTR_DAT_0040e98c;
      }
      else {
        puVar4 = (undefined *)0x4;
        uVar3 = FUN_0040a7e0(this_00,(int)*param_1,4);
        this_00 = puVar4;
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_0040e984;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}



/* ==== FUN_004083c3 @ 004083c3 ==== 
 * signature: undefined __cdecl FUN_004083c3(char * param_1)
 * body: 004083c3-00408410
 */

void __cdecl FUN_004083c3(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (cVar1 != DAT_0040e984))) {
    pcVar2 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar1 = *pcVar2;
  }
  if (*param_1 != '\0') {
    do {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
      pcVar2 = param_1;
      if ((cVar1 == '\0') || (cVar1 == 'e')) break;
    } while (cVar1 != 'E');
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + -1;
    } while (*pcVar2 == '0');
    if (*pcVar2 == DAT_0040e984) {
      pcVar2 = pcVar3 + -2;
    }
    do {
      cVar1 = *param_1;
      pcVar2 = pcVar2 + 1;
      param_1 = param_1 + 1;
      *pcVar2 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}



/* ==== FUN_00408411 @ 00408411 ==== 
 * signature: undefined4 __cdecl FUN_00408411(double * param_1)
 * body: 00408411-00408428
 */

undefined4 __cdecl FUN_00408411(double *param_1)

{
  if (0.0 <= *param_1) {
    return 1;
  }
  return 0;
}



/* ==== __fassign @ 00408429 ==== 
 * signature: void __cdecl __fassign(int flag, char * argument, char * number)
 * body: 00408429-00408466
 * note: Library Function - Single Match  __fassign  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __fassign
   
   Library: Visual Studio 2003 Release */

void __cdecl __fassign(int flag,char *argument,char *number)

{
  void *in_ECX;
  void *local_c;
  void *local_8;
  
  if (flag != 0) {
    local_c = in_ECX;
    local_8 = in_ECX;
    FUN_0040acb2(in_ECX,(uint *)&local_c,(byte *)number);
    *(void **)argument = local_c;
    *(void **)(argument + 4) = local_8;
    return;
  }
  FUN_0040acdf(in_ECX,(uint *)&number,(byte *)number);
  *(char **)argument = number;
  return;
}



/* ==== FUN_00408467 @ 00408467 ==== 
 * signature: undefined1 * __cdecl FUN_00408467(undefined4 param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 00408467-0040856a
 */

undefined1 * __cdecl FUN_00408467(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  int iVar5;
  
  piVar1 = DAT_0040f24c;
  if (DAT_0040f250 == '\0') {
    piVar1 = (int *)FUN_0040ae77();
    FUN_0040ae00(param_2 + (uint)(0 < param_3) + (uint)(*piVar1 == 0x2d),param_3 + 1,(int)piVar1);
  }
  else {
    FUN_0040877f(param_2 + (*DAT_0040f24c == 0x2d),(uint)(0 < param_3));
  }
  puVar2 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = 0x2d;
    puVar2 = param_2 + 1;
  }
  puVar3 = puVar2;
  if (0 < param_3) {
    puVar3 = puVar2 + 1;
    *puVar2 = puVar2[1];
    *puVar3 = DAT_0040e984;
  }
  puVar4 = FUN_0040ad10((uint *)(puVar3 + param_3 + (uint)(DAT_0040f250 == '\0')),(uint *)"e+000");
  if (param_4 != 0) {
    *(undefined1 *)puVar4 = 0x45;
  }
  if (*(char *)piVar1[3] != '0') {
    iVar5 = piVar1[1] + -1;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
      *(undefined1 *)((int)puVar4 + 1) = 0x2d;
    }
    if (99 < iVar5) {
      *(char *)((int)puVar4 + 2) = *(char *)((int)puVar4 + 2) + (char)(iVar5 / 100);
      iVar5 = iVar5 % 100;
    }
    if (9 < iVar5) {
      *(char *)((int)puVar4 + 3) = *(char *)((int)puVar4 + 3) + (char)(iVar5 / 10);
      iVar5 = iVar5 % 10;
    }
    *(char *)(puVar4 + 1) = (char)puVar4[1] + (char)iVar5;
  }
  return param_2;
}



/* ==== FUN_0040856b @ 0040856b ==== 
 * signature: char * __cdecl FUN_0040856b(undefined4 param_1, char * param_2, size_t param_3)
 * body: 0040856b-00408648
 */

char * __cdecl FUN_0040856b(undefined4 param_1,char *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = DAT_0040f24c;
  if (DAT_0040f250 == '\0') {
    piVar1 = (int *)FUN_0040ae77();
    FUN_0040ae00(param_2 + (*piVar1 == 0x2d),piVar1[1] + param_3,(int)piVar1);
  }
  else if (DAT_0040f254 == param_3) {
    iVar2 = (*DAT_0040f24c == 0x2d) + DAT_0040f254;
    param_2[iVar2] = '0';
    (param_2 + iVar2)[1] = '\0';
  }
  pcVar3 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = '-';
    pcVar3 = param_2 + 1;
  }
  if (piVar1[1] < 1) {
    FUN_0040877f(pcVar3,1);
    *pcVar3 = '0';
    pcVar3 = pcVar3 + 1;
  }
  else {
    pcVar3 = pcVar3 + piVar1[1];
  }
  if (0 < (int)param_3) {
    FUN_0040877f(pcVar3,1);
    *pcVar3 = DAT_0040e984;
    iVar2 = piVar1[1];
    if (iVar2 < 0) {
      if ((DAT_0040f250 != '\0') || (-iVar2 <= (int)param_3)) {
        param_3 = -iVar2;
      }
      FUN_0040877f(pcVar3 + 1,param_3);
      _memset(pcVar3 + 1,0x30,param_3);
    }
  }
  return param_2;
}



/* ==== FUN_00408649 @ 00408649 ==== 
 * signature: undefined __cdecl FUN_00408649(undefined4 param_1, char * param_2, size_t param_3, int param_4)
 * body: 00408649-004086e3
 */

void __cdecl FUN_00408649(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_0040f24c = (int *)FUN_0040ae77();
  DAT_0040f254 = DAT_0040f24c[1] + -1;
  iVar1 = *DAT_0040f24c;
  FUN_0040ae00(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_0040f24c);
  DAT_0040f258 = DAT_0040f254 < DAT_0040f24c[1] + -1;
  DAT_0040f254 = DAT_0040f24c[1] + -1;
  if ((DAT_0040f254 < -4) || ((int)param_3 <= DAT_0040f254)) {
    FUN_004086e4(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_0040f258) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_0040870b(param_1,param_2,param_3);
  }
  return;
}



/* ==== FUN_004086e4 @ 004086e4 ==== 
 * signature: undefined __cdecl FUN_004086e4(undefined4 param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 004086e4-0040870a
 */

void __cdecl FUN_004086e4(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  DAT_0040f250 = 1;
  FUN_00408467(param_1,param_2,param_3,param_4);
  DAT_0040f250 = 0;
  return;
}



/* ==== FUN_0040870b @ 0040870b ==== 
 * signature: undefined __cdecl FUN_0040870b(undefined4 param_1, char * param_2, size_t param_3)
 * body: 0040870b-0040872d
 */

void __cdecl FUN_0040870b(undefined4 param_1,char *param_2,size_t param_3)

{
  DAT_0040f250 = 1;
  FUN_0040856b(param_1,param_2,param_3);
  DAT_0040f250 = 0;
  return;
}



/* ==== __cfltcvt @ 0040872e ==== 
 * signature: errno_t __cdecl __cfltcvt(double * arg, char * buffer, size_t sizeInBytes, int format, int precision, int caps)
 * body: 0040872e-0040877e
 * note: Library Function - Single Match  __cfltcvt  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __cfltcvt
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl
__cfltcvt(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps)

{
  char *pcVar1;
  undefined1 *puVar2;
  
  if ((sizeInBytes == 0x65) || (sizeInBytes == 0x45)) {
    puVar2 = FUN_00408467(arg,buffer,format,precision);
  }
  else {
    if (sizeInBytes == 0x66) {
      pcVar1 = FUN_0040856b(arg,buffer,format);
      return (errno_t)pcVar1;
    }
    puVar2 = (undefined1 *)FUN_00408649(arg,buffer,format,precision);
  }
  return (errno_t)puVar2;
}



/* ==== FUN_0040877f @ 0040877f ==== 
 * signature: undefined __cdecl FUN_0040877f(char * param_1, int param_2)
 * body: 0040877f-004087a3
 */

void __cdecl FUN_0040877f(char *param_1,int param_2)

{
  size_t sVar1;
  
  if (param_2 != 0) {
    sVar1 = _strlen(param_1);
    FUN_00407380((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);
  }
  return;
}



/* ==== FUN_004087b5 @ 004087b5 ==== 
 * signature: uint * __stdcall FUN_004087b5(uint * param_1, char param_2)
 * body: 004087b5-004087bf
 */

uint * FUN_004087b5(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_004087c0 @ 004087c0 ==== 
 * signature: uint * __cdecl FUN_004087c0(uint * param_1, char param_2)
 * body: 004087c0-0040887b
 */

uint * __cdecl FUN_004087c0(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_0040887c @ 0040887c ==== 
 * signature: LONG __cdecl FUN_0040887c(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 0040887c-004089bc
 */

LONG __cdecl FUN_0040887c(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar4 = FUN_004089bd(param_1);
  uVar3 = DAT_0040f25c;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
  }
  else if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    LVar5 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_0040f25c = param_2;
      if (piVar4[1] == 8) {
        if (DAT_0040e798 < DAT_0040e79c + DAT_0040e798) {
          iVar6 = (DAT_0040e79c + DAT_0040e798) - DAT_0040e798;
          puVar7 = (undefined4 *)(DAT_0040e798 * 0xc + 0x40e728);
          do {
            *puVar7 = 0;
            puVar7 = puVar7 + 3;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        uVar2 = DAT_0040e7a4;
        iVar6 = *piVar4;
        if (iVar6 == -0x3fffff72) {
          DAT_0040e7a4 = 0x83;
        }
        else if (iVar6 == -0x3fffff70) {
          DAT_0040e7a4 = 0x81;
        }
        else if (iVar6 == -0x3fffff6f) {
          DAT_0040e7a4 = 0x84;
        }
        else if (iVar6 == -0x3fffff6d) {
          DAT_0040e7a4 = 0x85;
        }
        else if (iVar6 == -0x3fffff73) {
          DAT_0040e7a4 = 0x82;
        }
        else if (iVar6 == -0x3fffff71) {
          DAT_0040e7a4 = 0x86;
        }
        else if (iVar6 == -0x3fffff6e) {
          DAT_0040e7a4 = 0x8a;
        }
        (*pcVar1)(8,DAT_0040e7a4);
        DAT_0040e7a4 = uVar2;
      }
      else {
        piVar4[2] = 0;
        (*pcVar1)(piVar4[1]);
      }
    }
    LVar5 = -1;
    DAT_0040f25c = (_EXCEPTION_POINTERS *)uVar3;
  }
  return LVar5;
}



/* ==== FUN_004089bd @ 004089bd ==== 
 * signature: int * __cdecl FUN_004089bd(int param_1)
 * body: 004089bd-004089ff
 */

int * __cdecl FUN_004089bd(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0040e720;
  if (DAT_0040e720 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0040e720 + DAT_0040e7a0 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0040e720 + DAT_0040e7a0 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_00408a00 @ 00408a00 ==== 
 * signature: byte * __stdcall FUN_00408a00(void)
 * body: 00408a00-00408a57
 */

byte * FUN_00408a00(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_0040f748 == 0) {
    FUN_00407ba4();
  }
  bVar1 = *DAT_0040f988;
  pbVar4 = DAT_0040f988;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_0040b001(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_00408a3d;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_00408a3d:
  }
  return pbVar4;
}



/* ==== FUN_00408a58 @ 00408a58 ==== 
 * signature: undefined __stdcall FUN_00408a58(void)
 * body: 00408a58-00408b10
 */

void FUN_00408a58(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_0040f748 == 0) {
    FUN_00407ba4();
  }
  iVar5 = 0;
  for (puVar6 = DAT_0040f1f0; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  DAT_0040f228 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00407296(9);
  }
  cVar1 = (char)*DAT_0040f1f0;
  puVar6 = DAT_0040f1f0;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        FUN_00407296(9);
      }
      FUN_0040ad10((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_00409448(DAT_0040f1f0);
  DAT_0040f1f0 = (uint *)0x0;
  *puVar3 = 0;
  DAT_0040f744 = 1;
  return;
}



/* ==== FUN_00408b11 @ 00408b11 ==== 
 * signature: undefined __stdcall FUN_00408b11(void)
 * body: 00408b11-00408ba9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408b11(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_0040f748 == 0) {
    FUN_00407ba4();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_0040f260,0x104);
  _DAT_0040f238 = &DAT_0040f260;
  pbVar2 = &DAT_0040f260;
  if (*DAT_0040f988 != 0) {
    pbVar2 = DAT_0040f988;
  }
  FUN_00408baa(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00407296(8);
  }
  FUN_00408baa(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_0040f220 = puVar1;
  _DAT_0040f21c = local_8 + -1;
  return;
}



/* ==== FUN_00408baa @ 00408baa ==== 
 * signature: undefined __cdecl FUN_00408baa(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 00408baa-00408d5d
 */

void __cdecl FUN_00408baa(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    while( true ) {
      bVar1 = param_1[1];
      pbVar4 = param_1 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      if (((*(byte *)((int)&DAT_0040f880 + bVar1 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
        pbVar4 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      param_1 = pbVar4;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
      }
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar4 == 0x22) {
      pbVar4 = param_1 + 2;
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
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_0040f880 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_00408c55;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_00408c55:
      pbVar4 = pbVar4 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar2 = false;
  puVar7 = param_2;
  while (*pbVar4 != 0) {
    for (; (*pbVar4 == 0x20 || (*pbVar4 == 9)); pbVar4 = pbVar4 + 1) {
    }
    if (*pbVar4 == 0) break;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = param_3;
      puVar7 = puVar7 + 1;
      param_2 = puVar7;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar3 = true;
      uVar6 = 0;
      for (; *pbVar4 == 0x5c; pbVar4 = pbVar4 + 1) {
        uVar6 = uVar6 + 1;
      }
      if (*pbVar4 == 0x22) {
        pbVar5 = pbVar4;
        if ((uVar6 & 1) == 0) {
          if ((!bVar2) || (pbVar5 = pbVar4 + 1, pbVar4[1] != 0x22)) {
            bVar3 = false;
            pbVar5 = pbVar4;
          }
          bVar2 = !bVar2;
          puVar7 = param_2;
        }
        uVar6 = uVar6 >> 1;
        pbVar4 = pbVar5;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar4;
      if ((bVar1 == 0) || ((!bVar2 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_0040f880 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_0040f880 + bVar1 + 1) & 4) != 0) {
            *param_3 = bVar1;
            param_3 = param_3 + 1;
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      pbVar4 = pbVar4 + 1;
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_00408d5e @ 00408d5e ==== 
 * signature: LPSTR __stdcall FUN_00408d5e(void)
 * body: 00408d5e-00408e8f
 */

LPSTR FUN_00408d5e(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  WCHAR *pWVar4;
  int iVar5;
  size_t _Size;
  LPSTR pCVar6;
  char *pcVar7;
  LPWCH lpWideCharStr;
  LPCH pCVar9;
  LPSTR local_8;
  char *pcVar8;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar9 = (LPCH)0x0;
  if (DAT_0040f364 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_0040f364 = 1;
LAB_00408db5:
      if ((lpWideCharStr == (LPWCH)0x0) &&
         (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
        return (LPSTR)0x0;
      }
      WVar2 = *lpWideCharStr;
      pWVar4 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar3 = pWVar4;
          pWVar4 = pWVar3 + 1;
        } while (*pWVar4 != L'\0');
        pWVar4 = pWVar3 + 2;
        WVar2 = *pWVar4;
      }
      iVar5 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
      _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      local_8 = (LPSTR)0x0;
      if (((_Size != 0) && (pCVar6 = _malloc(_Size), pCVar6 != (LPSTR)0x0)) &&
         (iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar6,_Size,(LPCSTR)0x0,(LPBOOL)0x0),
         local_8 = pCVar6, iVar5 == 0)) {
        FUN_00409448(pCVar6);
        local_8 = (LPSTR)0x0;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return local_8;
    }
    pCVar9 = GetEnvironmentStrings();
    if (pCVar9 == (LPCH)0x0) {
      return (LPSTR)0x0;
    }
    DAT_0040f364 = 2;
  }
  else {
    if (DAT_0040f364 == 1) goto LAB_00408db5;
    if (DAT_0040f364 != 2) {
      return (LPSTR)0x0;
    }
  }
  if ((pCVar9 == (LPCH)0x0) && (pCVar9 = GetEnvironmentStrings(), pCVar9 == (LPCH)0x0)) {
    return (LPSTR)0x0;
  }
  cVar1 = *pCVar9;
  pcVar7 = pCVar9;
  while (cVar1 != '\0') {
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    pcVar7 = pcVar8 + 2;
    cVar1 = *pcVar7;
  }
  pCVar6 = _malloc((size_t)(pcVar7 + (1 - (int)pCVar9)));
  if (pCVar6 == (LPSTR)0x0) {
    pCVar6 = (LPSTR)0x0;
  }
  else {
    FUN_0040b050((undefined4 *)pCVar6,(undefined4 *)pCVar9,(uint)(pcVar7 + (1 - (int)pCVar9)));
  }
  FreeEnvironmentStringsA(pCVar9);
  return pCVar6;
}



/* ==== FUN_00408e90 @ 00408e90 ==== 
 * signature: undefined __stdcall FUN_00408e90(void)
 * body: 00408e90-0040903a
 */

void FUN_00408e90(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  HANDLE hFile;
  byte *pbVar5;
  int iVar6;
  UINT *pUVar7;
  UINT UVar8;
  UINT UVar9;
  uint uVar10;
  _STARTUPINFOA local_44;
  
  puVar2 = _malloc(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_00407296(0x1b);
  }
  DAT_0040f740 = 0x20;
  DAT_0040f640 = puVar2;
  for (; puVar2 < DAT_0040f640 + 0x40; puVar2 = puVar2 + 2) {
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = 0xffffffff;
    *(undefined1 *)((int)puVar2 + 5) = 10;
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar8 = *(UINT *)local_44.lpReserved2;
    pUVar7 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)(UVar8 + (int)pUVar7);
    if (0x7ff < (int)UVar8) {
      UVar8 = 0x800;
    }
    UVar9 = UVar8;
    if ((int)DAT_0040f740 < (int)UVar8) {
      puVar2 = &DAT_0040f644;
      do {
        puVar3 = _malloc(0x100);
        UVar9 = DAT_0040f740;
        if (puVar3 == (undefined4 *)0x0) break;
        DAT_0040f740 = DAT_0040f740 + 0x20;
        *puVar2 = puVar3;
        puVar1 = puVar3;
        for (; puVar3 < puVar1 + 0x40; puVar3 = puVar3 + 2) {
          *(undefined1 *)(puVar3 + 1) = 0;
          *puVar3 = 0xffffffff;
          *(undefined1 *)((int)puVar3 + 5) = 10;
          puVar1 = (undefined4 *)*puVar2;
        }
        puVar2 = puVar2 + 1;
        UVar9 = UVar8;
      } while ((int)DAT_0040f740 < (int)UVar8);
    }
    uVar10 = 0;
    if (0 < (int)UVar9) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar7 & 1) != 0)) &&
           (((*pUVar7 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)pbVar5), DVar4 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_0040f640)[(int)uVar10 >> 5] + (uVar10 & 0x1f) * 8);
          *puVar2 = *(undefined4 *)pbVar5;
          *(byte *)(puVar2 + 1) = (byte)*pUVar7;
        }
        uVar10 = uVar10 + 1;
        pUVar7 = (UINT *)((int)pUVar7 + 1);
        pbVar5 = pbVar5 + 4;
      } while ((int)uVar10 < (int)UVar9);
    }
  }
  iVar6 = 0;
  do {
    puVar2 = DAT_0040f640 + iVar6 * 2;
    if (DAT_0040f640[iVar6 * 2] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar6 == 0) {
        DVar4 = 0xfffffff6;
      }
      else {
        DVar4 = 0xfffffff5 - (iVar6 != 1);
      }
      hFile = GetStdHandle(DVar4);
      if ((hFile != (HANDLE)0xffffffff) && (DVar4 = GetFileType(hFile), DVar4 != 0)) {
        *puVar2 = hFile;
        if ((DVar4 & 0xff) != 2) {
          if ((DVar4 & 0xff) == 3) {
            *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 8;
          }
          goto LAB_00409021;
        }
      }
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x40;
    }
    else {
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x80;
    }
LAB_00409021:
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      SetHandleCount(DAT_0040f740);
      return;
    }
  } while( true );
}



/* ==== FUN_0040903b @ 0040903b ==== 
 * signature: undefined4 __cdecl FUN_0040903b(int param_1)
 * body: 0040903b-00409076
 */

undefined4 __cdecl FUN_0040903b(int param_1)

{
  int iVar1;
  
  DAT_0040f63c = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_0040f63c != (HANDLE)0x0) {
    iVar1 = FUN_0040b385();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_0040f63c);
  }
  return 0;
}



/* ==== __global_unwind2 @ 00409078 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 00409078-00409097
 * note: Library Function - Single Match  __global_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __global_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x409090,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_00409098 @ 00409098 ==== 
 * signature: undefined4 __cdecl FUN_00409098(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00409098-004090b9
 */

undefined4 __cdecl
FUN_00409098(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 004090ba ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 004090ba-00409121
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_00409098;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_0040914e();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== FUN_00409122 @ 00409122 ==== 
 * signature: undefined4 __stdcall FUN_00409122(void)
 * body: 00409122-00409144
 */

undefined4 FUN_00409122(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_00409098) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_00409145 @ 00409145 ==== 
 * signature: undefined __fastcall FUN_00409145(undefined4 param_1)
 * body: 00409145-0040914d
 */

void __fastcall FUN_00409145(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_0040e7bc = param_1;
  DAT_0040e7b8 = in_EAX;
  DAT_0040e7c0 = unaff_EBP;
  return;
}



/* ==== FUN_0040914e @ 0040914e ==== 
 * signature: undefined __stdcall FUN_0040914e(void)
 * body: 0040914e-00409165
 */

void FUN_0040914e(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_0040e7bc = *(undefined4 *)(unaff_EBP + 8);
  DAT_0040e7b8 = in_EAX;
  DAT_0040e7c0 = unaff_EBP;
  return;
}



/* ==== FUN_00409170 @ 00409170 ==== 
 * signature: undefined4 __cdecl FUN_00409170(int param_1, PVOID param_2, undefined4 param_3)
 * body: 00409170-0040922c
 */

undefined4 __cdecl FUN_00409170(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_0040914e();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_0040922d @ 0040922d ==== 
 * signature: undefined __stdcall FUN_0040922d(int param_1)
 * body: 0040922d-00409247
 */

void FUN_0040922d(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_00409248 @ 00409248 ==== 
 * signature: undefined __stdcall FUN_00409248(void)
 * body: 00409248-00409280
 */

void FUN_00409248(void)

{
  if ((DAT_0040f1f8 == 1) || ((DAT_0040f1f8 == 0 && (DAT_0040e494 == 1)))) {
    FUN_00409281(0xfc);
    if (DAT_0040f368 != (code *)0x0) {
      (*DAT_0040f368)();
    }
    FUN_00409281(0xff);
  }
  return;
}



/* ==== FUN_00409281 @ 00409281 ==== 
 * signature: undefined __cdecl FUN_00409281(DWORD param_1)
 * body: 00409281-004093d3
 */

void __cdecl FUN_00409281(DWORD param_1)

{
  undefined4 *puVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  size_t sVar4;
  HANDLE hFile;
  int iVar5;
  uint *_Dest;
  undefined1 auStackY_1e3 [7];
  LPCVOID lpBuffer;
  LPOVERLAPPED lpOverlapped;
  uint local_1a8 [65];
  uint local_a4 [40];
  
  iVar5 = 0;
  pDVar2 = &DAT_0040e7c8;
  do {
    if (param_1 == *pDVar2) break;
    pDVar2 = pDVar2 + 2;
    iVar5 = iVar5 + 1;
  } while ((int)pDVar2 < 0x40e858);
  if (param_1 == (&DAT_0040e7c8)[iVar5 * 2]) {
    if ((DAT_0040f1f8 == 1) || ((DAT_0040f1f8 == 0 && (DAT_0040e494 == 1)))) {
      pDVar2 = &param_1;
      puVar1 = (undefined4 *)(iVar5 * 8 + 0x40e7cc);
      lpOverlapped = (LPOVERLAPPED)0x0;
      sVar4 = _strlen((char *)*puVar1);
      lpBuffer = (LPCVOID)*puVar1;
      hFile = GetStdHandle(0xfffffff4);
      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);
      if (DVar3 == 0) {
        FUN_0040ad10(local_1a8,(uint *)"<program name unknown>");
      }
      _Dest = local_1a8;
      sVar4 = _strlen((char *)local_1a8);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)local_1a8);
        _Dest = (uint *)(auStackY_1e3 + sVar4);
        _strncpy((char *)_Dest,"...",3);
      }
      FUN_0040ad10(local_a4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_0040ad20(local_a4,_Dest);
      FUN_0040ad20(local_a4,(uint *)&DAT_0040d494);
      FUN_0040ad20(local_a4,*(uint **)(iVar5 * 8 + 0x40e7cc));
      auStackY_1e3._3_4_ = 0x4093a5;
      FUN_0040bec4(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}



/* ==== _malloc @ 004093d4 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 004093d4-004093e5
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_0040f494);
  return pvVar1;
}



/* ==== __nh_malloc @ 004093e6 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 004093e6-00409411
 * note: Library Function - Single Match  __nh_malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (_Size < 0xffffffe1) {
    do {
      pvVar1 = (void *)FUN_00409412((uint *)_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = FUN_0040bf4d(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}



/* ==== FUN_00409412 @ 00409412 ==== 
 * signature: undefined __cdecl FUN_00409412(uint * param_1)
 * body: 00409412-00409447
 */

void __cdecl FUN_00409412(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_0040ebd0) && (piVar1 = FUN_0040b719(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_0040f63c,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}



/* ==== FUN_00409448 @ 00409448 ==== 
 * signature: undefined __cdecl FUN_00409448(LPVOID param_1)
 * body: 00409448-00409476
 */

void __cdecl FUN_00409448(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_0040b3c3((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_0040b3ee(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_0040f63c,0,param_1);
  }
  return;
}



/* ==== FUN_00409477 @ 00409477 ==== 
 * signature: undefined __stdcall FUN_00409477(void)
 * body: 00409477-004094ad
 */

void FUN_00409477(void)

{
  return;
}



/* ==== FUN_004094ae @ 004094ae ==== 
 * signature: bool __stdcall FUN_004094ae(void)
 * body: 004094ae-004094c1
 */

bool FUN_004094ae(void)

{
  int unaff_EBP;
  
  return *(int *)**(undefined4 **)(unaff_EBP + -0x14) == -0x3ffffffb;
}



/* ==== FUN_004094c2 @ 004094c2 ==== 
 * signature: undefined4 __stdcall FUN_004094c2(void)
 * body: 004094c2-004094db
 */

undefined4 FUN_004094c2(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_004094dc @ 004094dc ==== 
 * signature: LPWSTR __cdecl FUN_004094dc(LCID param_1, DWORD param_2, char * param_3, int param_4, LPSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 004094dc-004095eb
 */

LPWSTR __cdecl
FUN_004094dc(LCID param_1,DWORD param_2,char *param_3,int param_4,LPSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPWSTR pWVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040d4e8;
  pcStack_10 = FUN_00409170;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (DAT_0040f38c == 0) {
    ExceptionList = &local_14;
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        ExceptionList = local_14;
        return (LPWSTR)0x0;
      }
      DAT_0040f38c = 2;
    }
    else {
      DAT_0040f38c = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_00409700(param_3,param_4);
  }
  if (DAT_0040f38c != 2) {
    if (DAT_0040f38c == 1) {
      if (param_7 == 0) {
        param_7 = DAT_0040f384;
      }
      iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,
                                  (LPWSTR)0x0,0);
      if (iVar1 != 0) {
        local_8 = 0;
        FUN_0040bf70();
        local_8 = 0xffffffff;
        pWVar2 = FUN_004095ff();
        return pWVar2;
      }
    }
    ExceptionList = local_14;
    return (LPWSTR)0x0;
  }
  pWVar2 = (LPWSTR)LCMapStringA(param_1,param_2,param_3,param_4,param_5,param_6);
  ExceptionList = local_14;
  return pWVar2;
}



/* ==== FUN_004095ec @ 004095ec ==== 
 * signature: undefined4 __stdcall FUN_004095ec(void)
 * body: 004095ec-004095ef
 */

undefined4 FUN_004095ec(void)

{
  return 1;
}



/* ==== FUN_004095f0 @ 004095f0 ==== 
 * signature: LPCWSTR __stdcall FUN_004095f0(void)
 * body: 004095f0-004095fe
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

LPCWSTR FUN_004095f0(void)

{
  undefined4 uVar1;
  int iVar2;
  LPCWSTR pWVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(iVar2 + -4) = uVar1;
    *(undefined4 *)(iVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(unaff_EBP + 0x14);
    *(undefined4 *)(iVar2 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar2 + -0x14) = 1;
    *(undefined4 *)(iVar2 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar4 = (undefined1 *)(iVar2 + -0x1c);
    *(undefined4 *)(iVar2 + -0x1c) = 0x409619;
    iVar2 = MultiByteToWideChar(*(UINT *)(iVar2 + -0x18),*(DWORD *)(iVar2 + -0x14),
                                *(LPCSTR *)(iVar2 + -0x10),*(int *)(iVar2 + -0xc),
                                *(LPWSTR *)(iVar2 + -8),*(int *)(iVar2 + -4));
    if (iVar2 != 0) {
      *(undefined4 *)(puVar4 + -4) = 0;
      *(undefined4 *)(puVar4 + -8) = 0;
      *(undefined4 *)(puVar4 + -0xc) = uVar1;
      *(undefined4 *)(puVar4 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar4 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
      *(undefined4 *)(puVar4 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
      puVar5 = puVar4 + -0x1c;
      *(undefined4 *)(puVar4 + -0x1c) = 0x40962f;
      pWVar3 = (LPCWSTR)LCMapStringW(*(LCID *)(puVar4 + -0x18),*(DWORD *)(puVar4 + -0x14),
                                     *(LPCWSTR *)(puVar4 + -0x10),*(int *)(puVar4 + -0xc),
                                     *(LPWSTR *)(puVar4 + -8),*(int *)(puVar4 + -4));
      *(LPCWSTR *)(unaff_EBP + -0x28) = pWVar3;
      if (pWVar3 != (LPCWSTR)0x0) {
        if ((*(byte *)(unaff_EBP + 0xd) & 4) == 0) {
          *(undefined4 *)(unaff_EBP + -4) = 1;
          *(undefined4 *)(puVar5 + -4) = 0x409692;
          FUN_0040bf70();
          *(undefined1 **)(unaff_EBP + -0x18) = puVar5;
          *(undefined1 **)(unaff_EBP + -0x20) = puVar5;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          pWVar3 = FUN_004096b2();
          return pWVar3;
        }
        if (*(int *)(unaff_EBP + 0x1c) == 0) goto LAB_0040966c;
        if ((int)pWVar3 <= *(int *)(unaff_EBP + 0x1c)) {
          *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + 0x1c);
          *(undefined4 *)(puVar5 + -8) = *(undefined4 *)(unaff_EBP + 0x18);
          *(undefined4 *)(puVar5 + -0xc) = uVar1;
          *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
          *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
          *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
          *(undefined4 *)(puVar5 + -0x1c) = 0x409662;
          iVar2 = LCMapStringW(*(LCID *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                               *(LPCWSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                               *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
          if (iVar2 != 0) goto LAB_0040966c;
        }
      }
    }
  }
  pWVar3 = (LPCWSTR)0x0;
LAB_0040966c:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return pWVar3;
}



/* ==== FUN_004095ff @ 004095ff ==== 
 * signature: LPWSTR __stdcall FUN_004095ff(void)
 * body: 004095ff-0040969f
 */

LPWSTR FUN_004095ff(void)

{
  int iVar1;
  LPWSTR pWVar2;
  LPCWSTR pWVar3;
  int unaff_EBX;
  int unaff_EBP;
  LPWSTR unaff_EDI;
  
  if ((*(LPWSTR *)(unaff_EBP + -0x24) != unaff_EDI) &&
     (iVar1 = MultiByteToWideChar(*(UINT *)(unaff_EBP + 0x20),1,*(LPCSTR *)(unaff_EBP + 0x10),
                                  *(int *)(unaff_EBP + 0x14),*(LPWSTR *)(unaff_EBP + -0x24),
                                  unaff_EBX), iVar1 != 0)) {
    pWVar2 = (LPWSTR)LCMapStringW(*(LCID *)(unaff_EBP + 8),*(DWORD *)(unaff_EBP + 0xc),
                                  *(LPCWSTR *)(unaff_EBP + -0x24),unaff_EBX,unaff_EDI,(int)unaff_EDI
                                 );
    *(LPWSTR *)(unaff_EBP + -0x28) = pWVar2;
    if (pWVar2 != unaff_EDI) {
      if ((*(byte *)(unaff_EBP + 0xd) & 4) == 0) {
        *(undefined4 *)(unaff_EBP + -4) = 1;
        FUN_0040bf70();
        *(BADSPACEBASE **)(unaff_EBP + -0x18) = register0x00000010;
        *(BADSPACEBASE **)(unaff_EBP + -0x20) = register0x00000010;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        pWVar3 = FUN_004096b2();
        return pWVar3;
      }
      if ((*(LPWSTR *)(unaff_EBP + 0x1c) == unaff_EDI) ||
         (((int)pWVar2 <= *(int *)(unaff_EBP + 0x1c) &&
          (iVar1 = LCMapStringW(*(LCID *)(unaff_EBP + 8),*(DWORD *)(unaff_EBP + 0xc),
                                *(LPCWSTR *)(unaff_EBP + -0x24),unaff_EBX,
                                *(LPWSTR *)(unaff_EBP + 0x18),*(int *)(unaff_EBP + 0x1c)),
          iVar1 != 0)))) goto LAB_0040966c;
    }
  }
  pWVar2 = (LPWSTR)0x0;
LAB_0040966c:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return pWVar2;
}



/* ==== FUN_004096a0 @ 004096a0 ==== 
 * signature: undefined4 __stdcall FUN_004096a0(void)
 * body: 004096a0-004096a3
 */

undefined4 FUN_004096a0(void)

{
  return 1;
}



/* ==== FUN_004096a4 @ 004096a4 ==== 
 * signature: int __stdcall FUN_004096a4(void)
 * body: 004096a4-004096b1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x004096b6) */
/* WARNING: Removing unreachable block (ram,0x004096ce) */
/* WARNING: Removing unreachable block (ram,0x004096d9) */
/* WARNING: Removing unreachable block (ram,0x004096d5) */
/* WARNING: Removing unreachable block (ram,0x004096df) */
/* WARNING: Removing unreachable block (ram,0x004096f9) */

int FUN_004096a4(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_004096b2 @ 004096b2 ==== 
 * signature: LPCWSTR __stdcall FUN_004096b2(void)
 * body: 004096b2-004096ff
 */

LPCWSTR FUN_004096b2(void)

{
  int iVar1;
  LPCWSTR pWVar2;
  LPCWSTR unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  LPCWSTR unaff_EDI;
  LPCWSTR cbMultiByte;
  
  if ((unaff_EBX != unaff_EDI) &&
     (iVar1 = LCMapStringW(*(LCID *)(unaff_EBP + 8),*(DWORD *)(unaff_EBP + 0xc),
                           *(LPCWSTR *)(unaff_EBP + -0x24),*(int *)(unaff_EBP + -0x1c),unaff_EBX,
                           unaff_ESI), iVar1 != 0)) {
    pWVar2 = unaff_EDI;
    cbMultiByte = unaff_EDI;
    if (*(LPCWSTR *)(unaff_EBP + 0x1c) != unaff_EDI) {
      pWVar2 = *(LPCWSTR *)(unaff_EBP + 0x18);
      cbMultiByte = *(LPCWSTR *)(unaff_EBP + 0x1c);
    }
    pWVar2 = (LPCWSTR)WideCharToMultiByte(*(UINT *)(unaff_EBP + 0x20),0x220,unaff_EBX,unaff_ESI,
                                          (LPSTR)pWVar2,(int)cbMultiByte,(LPCSTR)unaff_EDI,
                                          (LPBOOL)unaff_EDI);
    if (pWVar2 != unaff_EDI) goto LAB_0040966c;
  }
  pWVar2 = (LPCWSTR)0x0;
LAB_0040966c:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return pWVar2;
}



/* ==== FUN_00409700 @ 00409700 ==== 
 * signature: int __cdecl FUN_00409700(char * param_1, int param_2)
 * body: 00409700-0040972a
 */

int __cdecl FUN_00409700(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2;
  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0')); pcVar1 = pcVar1 + 1)
  {
  }
  if (*pcVar1 != '\0') {
    return param_2;
  }
  return (int)pcVar1 - (int)param_1;
}



/* ==== FUN_0040972b @ 0040972b ==== 
 * signature: BOOL __cdecl FUN_0040972b(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 0040972b-00409823
 */

BOOL __cdecl
FUN_0040972b(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  undefined1 *puVar1;
  BOOL BVar2;
  int iVar3;
  WORD local_20 [2];
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040d500;
  pcStack_10 = FUN_00409170;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc8;
  iVar3 = DAT_0040f390;
  ExceptionList = &local_14;
  puVar1 = &stack0xffffffc8;
  if (DAT_0040f390 == 0) {
    ExceptionList = &local_14;
    BVar2 = GetStringTypeW(1,L"",1,local_20);
    iVar3 = 1;
    puVar1 = local_1c;
    if (BVar2 == 0) {
      BVar2 = GetStringTypeA(0,1,"",1,local_20);
      if (BVar2 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      iVar3 = 2;
      puVar1 = local_1c;
    }
  }
  local_1c = puVar1;
  DAT_0040f390 = iVar3;
  if (DAT_0040f390 != 2) {
    if (DAT_0040f390 == 1) {
      if (param_5 == 0) {
        param_5 = DAT_0040f384;
      }
      iVar3 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,
                                  (LPWSTR)0x0,0);
      if (iVar3 != 0) {
        local_8 = 0;
        FUN_0040bf70();
        local_1c = &stack0xffffffc8;
        _memset(&stack0xffffffc8,0,iVar3 * 2);
        BVar2 = FUN_0040982f();
        return BVar2;
      }
    }
    ExceptionList = local_14;
    return 0;
  }
  if (param_6 == 0) {
    param_6 = DAT_0040f374;
  }
  BVar2 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
  ExceptionList = local_14;
  return BVar2;
}



/* ==== FUN_00409824 @ 00409824 ==== 
 * signature: undefined4 __stdcall FUN_00409824(void)
 * body: 00409824-00409827
 */

undefined4 FUN_00409824(void)

{
  return 1;
}



/* ==== FUN_00409828 @ 00409828 ==== 
 * signature: BOOL __stdcall FUN_00409828(void)
 * body: 00409828-0040982e
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00409837) */
/* WARNING: Removing unreachable block (ram,0x00409850) */

BOOL FUN_00409828(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_0040982f @ 0040982f ==== 
 * signature: BOOL __stdcall FUN_0040982f(void)
 * body: 0040982f-00409873
 */

BOOL FUN_0040982f(void)

{
  LPCWSTR cchSrc;
  BOOL BVar1;
  LPCWSTR unaff_EBX;
  int unaff_EBP;
  LPCWSTR unaff_ESI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (unaff_ESI != unaff_EBX) {
    cchSrc = (LPCWSTR)MultiByteToWideChar(*(UINT *)(unaff_EBP + 0x18),1,*(LPCSTR *)(unaff_EBP + 0xc)
                                          ,*(int *)(unaff_EBP + 0x10),unaff_ESI,
                                          *(int *)(unaff_EBP + -0x20));
    if (cchSrc != unaff_EBX) {
      BVar1 = GetStringTypeW(*(DWORD *)(unaff_EBP + 8),unaff_ESI,(int)cchSrc,
                             *(LPWORD *)(unaff_EBP + 0x14));
      goto LAB_00409862;
    }
  }
  BVar1 = 0;
LAB_00409862:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return BVar1;
}



/* ==== _strncpy @ 00409880 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 00409880-0040997d
 * note: Library Function - Single Match  _strncpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x004098be;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_004098fb;
        goto LAB_00409969;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x00409965:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00409969:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_004098fb;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00409965;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00409965;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00409965;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x004098be:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_004098fb:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_0040997e @ 0040997e ==== 
 * signature: int __cdecl FUN_0040997e(LCID param_1, DWORD param_2, byte * param_3, int param_4, byte * param_5, int param_6, UINT param_7)
 * body: 0040997e-00409b34
 */

int __cdecl
FUN_0040997e(LCID param_1,DWORD param_2,byte *param_3,int param_4,byte *param_5,int param_6,
            UINT param_7)

{
  undefined1 *puVar1;
  int iVar2;
  BOOL BVar3;
  BYTE *pBVar4;
  _cpinfo local_40;
  undefined1 *local_28;
  int local_20;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040d510;
  pcStack_10 = FUN_00409170;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffb0;
  ExceptionList = &local_14;
  puVar1 = &stack0xffffffb0;
  if (DAT_0040f394 == 0) {
    ExceptionList = &local_14;
    iVar2 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar2 == 0) {
      iVar2 = CompareStringA(0,0,"",1,"",1);
      if (iVar2 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      DAT_0040f394 = 2;
      puVar1 = local_1c;
    }
    else {
      DAT_0040f394 = 1;
      puVar1 = local_1c;
    }
  }
  local_1c = puVar1;
  if (0 < param_4) {
    param_4 = FUN_00409700((char *)param_3,param_4);
  }
  if (0 < param_6) {
    param_6 = FUN_00409700((char *)param_5,param_6);
  }
  if (DAT_0040f394 == 2) {
    iVar2 = CompareStringA(param_1,param_2,(PCNZCH)param_3,param_4,(PCNZCH)param_5,param_6);
    ExceptionList = local_14;
    return iVar2;
  }
  if (DAT_0040f394 == 1) {
    if (param_7 == 0) {
      param_7 = DAT_0040f384;
    }
    if ((param_4 == 0) || (param_6 == 0)) {
      if (param_4 == param_6) {
        ExceptionList = local_14;
        return 2;
      }
      if (1 < param_6) {
        ExceptionList = local_14;
        return 1;
      }
      if (1 < param_4) {
        ExceptionList = local_14;
        return 3;
      }
      BVar3 = GetCPInfo(param_7,&local_40);
      if (BVar3 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      if (0 < param_4) {
        if (local_40.MaxCharSize < 2) {
          ExceptionList = local_14;
          return 3;
        }
        pBVar4 = local_40.LeadByte;
        while( true ) {
          if (local_40.LeadByte[0] == 0) {
            ExceptionList = local_14;
            return 3;
          }
          if (pBVar4[1] == 0) break;
          if ((*pBVar4 <= *param_3) && (*param_3 <= pBVar4[1])) {
            ExceptionList = local_14;
            return 2;
          }
          pBVar4 = pBVar4 + 2;
          local_40.LeadByte[0] = *pBVar4;
        }
        ExceptionList = local_14;
        return 3;
      }
      if (0 < param_6) {
        if (local_40.MaxCharSize < 2) {
          ExceptionList = local_14;
          return 1;
        }
        pBVar4 = local_40.LeadByte;
        while( true ) {
          if (local_40.LeadByte[0] == 0) {
            ExceptionList = local_14;
            return 1;
          }
          if (pBVar4[1] == 0) break;
          if ((*pBVar4 <= *param_5) && (*param_5 <= pBVar4[1])) {
            ExceptionList = local_14;
            return 2;
          }
          pBVar4 = pBVar4 + 2;
          local_40.LeadByte[0] = *pBVar4;
        }
        ExceptionList = local_14;
        return 1;
      }
    }
    local_20 = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,param_4,(LPWSTR)0x0,0);
    if (local_20 != 0) {
      local_8 = 0;
      FUN_0040bf70();
      local_8 = 0xffffffff;
      local_28 = &stack0xffffffb0;
      local_1c = &stack0xffffffb0;
      iVar2 = FUN_00409b4b();
      return iVar2;
    }
  }
  ExceptionList = local_14;
  return 0;
}



/* ==== FUN_00409b35 @ 00409b35 ==== 
 * signature: undefined4 __stdcall FUN_00409b35(void)
 * body: 00409b35-00409b38
 */

undefined4 FUN_00409b35(void)

{
  return 1;
}



/* ==== FUN_00409b39 @ 00409b39 ==== 
 * signature: int __stdcall FUN_00409b39(void)
 * body: 00409b39-00409b4a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

int FUN_00409b39(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int unaff_EBP;
  
  iVar3 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  *(undefined4 *)(iVar3 + -4) = 1;
  uVar2 = *(undefined4 *)(iVar3 + -4);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(iVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar3 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(iVar3 + -0xc) = uVar1;
    *(undefined4 *)(iVar3 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar3 + -0x14) = uVar2;
    *(undefined4 *)(iVar3 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar4 = (undefined1 *)(iVar3 + -0x1c);
    *(undefined4 *)(iVar3 + -0x1c) = 0x409b6a;
    iVar3 = MultiByteToWideChar(*(UINT *)(iVar3 + -0x18),*(DWORD *)(iVar3 + -0x14),
                                *(LPCSTR *)(iVar3 + -0x10),*(int *)(iVar3 + -0xc),
                                *(LPWSTR *)(iVar3 + -8),*(int *)(iVar3 + -4));
    if (iVar3 != 0) {
      *(undefined4 *)(puVar4 + -4) = 0;
      *(undefined4 *)(puVar4 + -8) = 0;
      *(undefined4 *)(puVar4 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
      *(undefined4 *)(puVar4 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
      *(undefined4 *)(puVar4 + -0x14) = 9;
      *(undefined4 *)(puVar4 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
      puVar5 = puVar4 + -0x1c;
      *(undefined4 *)(puVar4 + -0x1c) = 0x409b7d;
      iVar3 = MultiByteToWideChar(*(UINT *)(puVar4 + -0x18),*(DWORD *)(puVar4 + -0x14),
                                  *(LPCSTR *)(puVar4 + -0x10),*(int *)(puVar4 + -0xc),
                                  *(LPWSTR *)(puVar4 + -8),*(int *)(puVar4 + -4));
      *(int *)(unaff_EBP + -0x20) = iVar3;
      if (iVar3 != 0) {
        *(undefined4 *)(unaff_EBP + -4) = uVar2;
        *(undefined4 *)(puVar5 + -4) = 0x409b96;
        FUN_0040bf70();
        *(undefined1 **)(unaff_EBP + -0x18) = puVar5;
        *(undefined1 **)(unaff_EBP + -0x28) = puVar5;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        iVar3 = FUN_00409bb6();
        return iVar3;
      }
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_00409b4b @ 00409b4b ==== 
 * signature: int __stdcall FUN_00409b4b(void)
 * body: 00409b4b-00409ba3
 */

int FUN_00409b4b(void)

{
  int iVar1;
  LPWSTR pWVar2;
  LPWSTR unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  DWORD unaff_EDI;
  
  if (*(LPWSTR *)(unaff_EBP + -0x24) != unaff_EBX) {
    iVar1 = MultiByteToWideChar(*(UINT *)(unaff_EBP + 0x20),unaff_EDI,*(LPCSTR *)(unaff_EBP + 0x10),
                                unaff_ESI,*(LPWSTR *)(unaff_EBP + -0x24),*(int *)(unaff_EBP + -0x1c)
                               );
    if (iVar1 != 0) {
      pWVar2 = (LPWSTR)MultiByteToWideChar(*(UINT *)(unaff_EBP + 0x20),9,
                                           *(LPCSTR *)(unaff_EBP + 0x18),*(int *)(unaff_EBP + 0x1c),
                                           unaff_EBX,(int)unaff_EBX);
      *(LPWSTR *)(unaff_EBP + -0x20) = pWVar2;
      if (pWVar2 != unaff_EBX) {
        *(DWORD *)(unaff_EBP + -4) = unaff_EDI;
        FUN_0040bf70();
        *(BADSPACEBASE **)(unaff_EBP + -0x18) = register0x00000010;
        *(BADSPACEBASE **)(unaff_EBP + -0x28) = register0x00000010;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        iVar1 = FUN_00409bb6();
        return iVar1;
      }
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_00409ba4 @ 00409ba4 ==== 
 * signature: undefined4 __stdcall FUN_00409ba4(void)
 * body: 00409ba4-00409ba7
 */

undefined4 FUN_00409ba4(void)

{
  return 1;
}



/* ==== FUN_00409ba8 @ 00409ba8 ==== 
 * signature: int __stdcall FUN_00409ba8(void)
 * body: 00409ba8-00409bb5
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00409bba) */
/* WARNING: Removing unreachable block (ram,0x00409bd1) */

int FUN_00409ba8(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_00409bb6 @ 00409bb6 ==== 
 * signature: int __stdcall FUN_00409bb6(void)
 * body: 00409bb6-00409bfa
 */

int FUN_00409bb6(void)

{
  int iVar1;
  LPWSTR unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  LPWSTR unaff_EDI;
  
  if (unaff_EDI != unaff_EBX) {
    iVar1 = MultiByteToWideChar(*(UINT *)(unaff_EBP + 0x20),1,*(LPCSTR *)(unaff_EBP + 0x18),
                                *(int *)(unaff_EBP + 0x1c),unaff_EDI,unaff_ESI);
    if (iVar1 != 0) {
      iVar1 = CompareStringW(*(LCID *)(unaff_EBP + 8),*(DWORD *)(unaff_EBP + 0xc),
                             *(PCNZWCH *)(unaff_EBP + -0x24),*(int *)(unaff_EBP + -0x1c),unaff_EDI,
                             unaff_ESI);
      goto LAB_00409be9;
    }
  }
  iVar1 = 0;
LAB_00409be9:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar1;
}



/* ==== FUN_00409bfb @ 00409bfb ==== 
 * signature: undefined4 __cdecl FUN_00409bfb(uint * param_1, int param_2)
 * body: 00409bfb-00409d81
 */

undefined4 __cdecl FUN_00409bfb(uint *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  uint *lpName;
  undefined1 *puVar5;
  int *piVar6;
  bool bVar7;
  
  if (param_1 == (uint *)0x0) {
    return 0xffffffff;
  }
  puVar1 = FUN_0040c0bf(param_1,0x3d);
  if (puVar1 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == puVar1) {
    return 0xffffffff;
  }
  bVar7 = *(char *)((int)puVar1 + 1) == '\0';
  if (DAT_0040f228 == DAT_0040f22c) {
    DAT_0040f228 = FUN_00409dda(DAT_0040f228);
  }
  if (DAT_0040f228 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_0040f230 == (undefined4 *)0x0)) {
      if (bVar7) {
        return 0;
      }
      DAT_0040f228 = _malloc(4);
      if (DAT_0040f228 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_0040f228 = 0;
      if (DAT_0040f230 == (undefined4 *)0x0) {
        DAT_0040f230 = _malloc(4);
        if (DAT_0040f230 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_0040f230 = 0;
      }
    }
    else {
      iVar2 = FUN_00407d0a();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_0040f228;
  iVar2 = FUN_00409d82((uchar *)param_1,(int)puVar1 - (int)param_1);
  if ((iVar2 < 0) || (*piVar3 == 0)) {
    if (bVar7) {
      return 0;
    }
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    piVar3 = FUN_0040bf9f(piVar3,(uint *)(iVar2 * 4 + 8));
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[iVar2] = (int)param_1;
    piVar3[iVar2 + 1] = 0;
  }
  else {
    if (!bVar7) {
      piVar3[iVar2] = (int)param_1;
      goto LAB_00409d2f;
    }
    piVar6 = piVar3 + iVar2;
    FUN_00409448((LPVOID)piVar3[iVar2]);
    for (; *piVar6 != 0; piVar6 = piVar6 + 1) {
      iVar2 = iVar2 + 1;
      *piVar6 = piVar6[1];
    }
    piVar3 = FUN_0040bf9f(piVar3,(uint *)(iVar2 << 2));
    if (piVar3 == (int *)0x0) goto LAB_00409d2f;
  }
  DAT_0040f228 = piVar3;
LAB_00409d2f:
  if (param_2 != 0) {
    sVar4 = _strlen((char *)param_1);
    lpName = _malloc(sVar4 + 2);
    if (lpName != (uint *)0x0) {
      FUN_0040ad10(lpName,param_1);
      puVar5 = (undefined1 *)(((int)lpName - (int)param_1) + (int)puVar1);
      *puVar5 = 0;
      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar7 & (uint)(puVar5 + 1)));
      FUN_00409448(lpName);
    }
  }
  return 0;
}



/* ==== FUN_00409d82 @ 00409d82 ==== 
 * signature: int __cdecl FUN_00409d82(uchar * param_1, size_t param_2)
 * body: 00409d82-00409dd9
 */

int __cdecl FUN_00409d82(uchar *param_1,size_t param_2)

{
  uchar *_Str2;
  int iVar1;
  int *piVar2;
  
  _Str2 = (uchar *)*DAT_0040f228;
  piVar2 = DAT_0040f228;
  while( true ) {
    if (_Str2 == (uchar *)0x0) {
      return -((int)piVar2 - (int)DAT_0040f228 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,_Str2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    _Str2 = (uchar *)piVar2[1];
    piVar2 = piVar2 + 1;
  }
  return (int)piVar2 - (int)DAT_0040f228 >> 2;
}



/* ==== FUN_00409dda @ 00409dda ==== 
 * signature: undefined4 * __cdecl FUN_00409dda(int * param_1)
 * body: 00409dda-00409e40
 */

undefined4 * __cdecl FUN_00409dda(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    piVar2 = param_1;
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      iVar5 = iVar5 + 1;
      iVar1 = *piVar2;
    }
    puVar3 = _malloc(iVar5 * 4 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00407296(9);
    }
    puVar4 = (uint *)*param_1;
    puVar6 = puVar3;
    while (puVar4 != (uint *)0x0) {
      param_1 = param_1 + 1;
      puVar4 = FUN_0040c132(puVar4);
      *puVar6 = puVar4;
      puVar6 = puVar6 + 1;
      puVar4 = (uint *)*param_1;
    }
    *puVar6 = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_00409e41 @ 00409e41 ==== 
 * signature: undefined __stdcall FUN_00409e41(void)
 * body: 00409e41-00409e55
 */

void FUN_00409e41(void)

{
  if (DAT_0040f450 == 0) {
    FUN_00409e56();
    DAT_0040f450 = DAT_0040f450 + 1;
  }
  return;
}



/* ==== FUN_00409e56 @ 00409e56 ==== 
 * signature: undefined __stdcall FUN_00409e56(void)
 * body: 00409e56-0040a0b3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00409e56(void)

{
  char cVar1;
  char cVar2;
  uint *_Str1;
  DWORD DVar3;
  int iVar4;
  size_t sVar5;
  void *this;
  uint *_Source;
  int local_4;
  
  DAT_0040f398 = 0;
  DAT_0040e908 = 0xffffffff;
  DAT_0040e8f8 = 0xffffffff;
  _Str1 = (uint *)FUN_00406b84("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_0040f3a0);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_0040e860 = (void *)(DAT_0040f3a0 * 0x3c);
    DAT_0040f398 = 1;
    if (DAT_0040f3e6 != 0) {
      DAT_0040e860 = (void *)((int)DAT_0040e860 + DAT_0040f3f4 * 0x3c);
    }
    if ((DAT_0040f43a == 0) || (DAT_0040f448 == 0)) {
      DAT_0040e864 = 0;
      _DAT_0040e868 = 0;
    }
    else {
      DAT_0040e864 = 1;
      _DAT_0040e868 = (DAT_0040f448 - DAT_0040f3f4) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_0040f384,0x220,(LPCWSTR)&DAT_0040f3a4,-1,PTR_DAT_0040e8ec,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_0040e8ec = 0;
    }
    else {
      PTR_DAT_0040e8ec[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_0040f384,0x220,(LPCWSTR)&DAT_0040f3f8,-1,PTR_DAT_0040e8f0,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_0040e8f0[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_0040f44c != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_0040f44c), iVar4 == 0)) {
      return;
    }
    FUN_00409448(DAT_0040f44c);
    sVar5 = _strlen((char *)_Str1);
    DAT_0040f44c = _malloc(sVar5 + 1);
    if (DAT_0040f44c == (uint *)0x0) {
      return;
    }
    FUN_0040ad10(DAT_0040f44c,_Str1);
    _strncpy(PTR_DAT_0040e8ec,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_0040e8ec[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_0040c15d(this,(byte *)_Source);
    DAT_0040e860 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_0040c15d(DAT_0040e860,(byte *)_Source);
      DAT_0040e860 = (void *)((int)DAT_0040e860 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_0040c15d(DAT_0040e860,(byte *)_Source);
        DAT_0040e860 = (void *)((int)DAT_0040e860 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_0040e860 = (void *)-(int)DAT_0040e860;
    }
    DAT_0040e864 = (int)(char)*_Source;
    if (DAT_0040e864 != 0) {
      _strncpy(PTR_DAT_0040e8f0,(char *)_Source,3);
      PTR_DAT_0040e8f0[3] = 0;
      return;
    }
  }
  *PTR_DAT_0040e8f0 = 0;
  return;
}



/* ==== FUN_0040a0b4 @ 0040a0b4 ==== 
 * signature: bool __cdecl FUN_0040a0b4(int * param_1)
 * body: 0040a0b4-0040a25f
 */

bool __cdecl FUN_0040a0b4(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_0040e864 != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_0040e8f8) || (uVar5 != DAT_0040e908)) {
      if (DAT_0040f398 == 0) {
        FUN_0040a260(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_0040a260(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_0040f438 != 0) {
          uVar6 = (uint)DAT_0040f43e;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_0040f43c;
          uVar6 = 0;
          uVar4 = (uint)DAT_0040f43e;
        }
        FUN_0040a260(1,(uint)(DAT_0040f438 == 0),uVar5,(uint)DAT_0040f43a,uVar4,uVar3,uVar6,
                     (uint)DAT_0040f440,(uint)DAT_0040f442,(uint)DAT_0040f444,(uint)DAT_0040f446);
        if (DAT_0040f3e4 != 0) {
          uVar6 = (uint)DAT_0040f3ea;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_0040f3e8;
          uVar6 = 0;
          uVar4 = (uint)DAT_0040f3ea;
          uVar5 = param_1[5];
        }
        FUN_0040a260(0,(uint)(DAT_0040f3e4 == 0),uVar5,(uint)DAT_0040f3e6,uVar4,uVar3,uVar6,
                     (uint)DAT_0040f3ec,(uint)DAT_0040f3ee,(uint)DAT_0040f3f0,(uint)DAT_0040f3f2);
      }
    }
    iVar1 = param_1[7];
    if (DAT_0040e8fc < DAT_0040e90c) {
      if ((DAT_0040e8fc <= iVar1) && (iVar1 <= DAT_0040e90c)) {
        if ((DAT_0040e8fc < iVar1) && (iVar1 < DAT_0040e90c)) {
          return true;
        }
LAB_0040a22c:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_0040e8fc) {
          return DAT_0040e900 <= iVar2;
        }
        return iVar2 < DAT_0040e910;
      }
    }
    else {
      if (iVar1 < DAT_0040e90c) {
        return true;
      }
      if (DAT_0040e8fc < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_0040e90c) || (DAT_0040e8fc <= iVar1)) goto LAB_0040a22c;
    }
  }
  return false;
}



/* ==== FUN_0040a260 @ 0040a260 ==== 
 * signature: undefined __cdecl FUN_0040a260(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 0040a260-0040a39f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_0040a260(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_0040e910)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_0040e944 + param_4 * 4);
    }
    iVar2 = (int)(param_3 * 0x16d + -0x63db + iVar1 + 1 + ((int)(param_3 - 1) >> 2)) % 7;
    if (iVar2 < param_6) {
      iVar1 = iVar1 + -6 + (param_5 * 7 - iVar2) + param_6;
    }
    else {
      iVar1 = iVar1 + 1 + (param_5 * 7 - iVar2) + param_6;
    }
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar2 = *(int *)(&DAT_0040e914 + param_4 * 4);
      }
      else {
        iVar2 = *(int *)(&DAT_0040e948 + param_4 * 4);
      }
      if (iVar2 < iVar1) {
        iVar1 = iVar1 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_0040e910)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_0040e944 + param_4 * 4);
    }
    iVar1 = iVar1 + param_7;
  }
  if (param_1 == 1) {
    DAT_0040e8f8 = param_3;
    DAT_0040e900 = ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000 + param_11;
    DAT_0040e8fc = iVar1;
  }
  else {
    DAT_0040e910 = ((param_8 * 0x3c + param_9) * 0x3c + _DAT_0040e868 + param_10) * 1000 + param_11;
    if (DAT_0040e910 < 0) {
      DAT_0040e910 = DAT_0040e910 + 86400000;
      DAT_0040e90c = iVar1 + -1;
    }
    else {
      DAT_0040e90c = iVar1;
      if (86399999 < DAT_0040e910) {
        DAT_0040e910 = DAT_0040e910 + -86400000;
        DAT_0040e90c = iVar1 + 1;
      }
    }
    DAT_0040e908 = param_3;
  }
  return;
}



/* ==== __strcmpi @ 0040a3a0 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 0040a3a0-0040a42b
 * note: Library Function - Single Match  __strcmpi  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strcmpi
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint uVar7;
  void *in_ECX;
  void *this;
  void *extraout_ECX;
  uint uVar8;
  int iVar6;
  
  if (DAT_0040f374 == 0) {
    bVar4 = 0xff;
    do {
      do {
        cVar5 = '\0';
        if (bVar4 == 0) goto LAB_0040a3ee;
        bVar4 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar3 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar3 == bVar4);
      bVar2 = bVar4 + 0xbf + (-((byte)(bVar4 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar3 = bVar3 + 0xbf;
      bVar4 = bVar3 + (-(bVar3 < 0x1a) & 0x20U) + 0x41;
    } while (bVar4 == bVar2);
    cVar5 = (bVar4 < bVar2) * -2 + '\x01';
LAB_0040a3ee:
    iVar6 = (int)cVar5;
  }
  else {
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') {
          return uVar7;
        }
        cVar5 = *_Str2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar5);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar5 == cVar1);
      uVar8 = FUN_0040a855(in_ECX,uVar8);
      uVar7 = FUN_0040a855(this,uVar7);
      in_ECX = extraout_ECX;
    } while ((byte)uVar8 == (byte)uVar7);
    uVar7 = (uint)((byte)uVar8 < (byte)uVar7);
    iVar6 = (1 - uVar7) - (uint)(uVar7 != 0);
  }
  return iVar6;
}



/* ==== _strrchr @ 0040a430 ==== 
 * signature: char * __cdecl _strrchr(char * _Str, int _Ch)
 * body: 0040a430-0040a456
 * note: Library Function - Single Match  _strrchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strrchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}



/* ==== FUN_0040a457 @ 0040a457 ==== 
 * signature: undefined __cdecl FUN_0040a457(uint * param_1, size_t param_2)
 * body: 0040a457-0040a469
 */

void __cdecl FUN_0040a457(uint *param_1,size_t param_2)

{
  FUN_0040a46a(0,param_1,param_2);
  return;
}



/* ==== FUN_0040a46a @ 0040a46a ==== 
 * signature: uint * __cdecl FUN_0040a46a(uint param_1, uint * param_2, size_t param_3)
 * body: 0040a46a-0040a53a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __cdecl FUN_0040a46a(uint param_1,uint *param_2,size_t param_3)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  uint *puVar4;
  uint local_10c [65];
  LPSTR local_8;
  
  uVar3 = param_1;
  if (param_1 == 0) {
    DVar2 = GetCurrentDirectoryA(0x104,(LPSTR)local_10c);
  }
  else {
    iVar1 = FUN_0040a53b(param_1);
    if (iVar1 == 0) {
      _DAT_0040f200 = 0xd;
      _DAT_0040f204 = 0xf;
      return (uint *)0x0;
    }
    param_1 = (uint)CONCAT12(0x2e,CONCAT11(0x3a,(char)uVar3 + '@'));
    DVar2 = GetFullPathNameA((LPCSTR)&param_1,0x104,(LPSTR)local_10c,&local_8);
  }
  if ((DVar2 != 0) && (uVar3 = DVar2 + 1, uVar3 < 0x105)) {
    if (param_2 == (uint *)0x0) {
      if ((int)uVar3 <= (int)param_3) {
        uVar3 = param_3;
      }
      puVar4 = _malloc(uVar3);
      if (puVar4 != (uint *)0x0) {
LAB_0040a527:
        puVar4 = FUN_0040ad10(puVar4,local_10c);
        return puVar4;
      }
      _DAT_0040f200 = 0xc;
    }
    else {
      puVar4 = param_2;
      if ((int)uVar3 <= (int)param_3) goto LAB_0040a527;
      _DAT_0040f200 = 0x22;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_0040a53b @ 0040a53b ==== 
 * signature: undefined4 __cdecl FUN_0040a53b(uint param_1)
 * body: 0040a53b-0040a571
 */

undefined4 __cdecl FUN_0040a53b(uint param_1)

{
  char cVar1;
  UINT UVar2;
  
  if (param_1 != 0) {
    cVar1 = (char)param_1;
    param_1 = (uint)CONCAT12(0x5c,CONCAT11(0x3a,cVar1 + '@'));
    UVar2 = GetDriveTypeA((LPCSTR)&param_1);
    if ((UVar2 == 0) || (UVar2 == 1)) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_0040a572 @ 0040a572 ==== 
 * signature: uint __thiscall FUN_0040a572(void * this, uint param_1)
 * body: 0040a572-0040a63d
 */

uint __thiscall FUN_0040a572(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPWSTR pWVar3;
  int iVar4;
  void *local_8;
  
  uVar1 = param_1;
  if (DAT_0040f374 == 0) {
    if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b)) {
      uVar1 = param_1 - 0x20;
    }
  }
  else {
    local_8 = this;
    if ((int)param_1 < 0x100) {
      if (DAT_0040e980 < 2) {
        uVar2 = (byte)PTR_DAT_0040e98c[param_1 * 2] & 2;
      }
      else {
        uVar2 = FUN_0040a7e0(this,param_1,2);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    if ((PTR_DAT_0040e98c[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;
      iVar4 = 1;
    }
    else {
      uVar2 = param_1 >> 0x10;
      param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
      param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;
      iVar4 = 2;
    }
    pWVar3 = FUN_004094dc(DAT_0040f374,0x200,(char *)&param_1,iVar4,(LPSTR)&local_8,3,0,1);
    if (pWVar3 != (LPWSTR)0x0) {
      if (pWVar3 == (LPWSTR)0x1) {
        uVar1 = (uint)local_8 & 0xff;
      }
      else {
        uVar1 = (uint)local_8 & 0xffff;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_0040a640 @ 0040a640 ==== 
 * signature: byte * __cdecl FUN_0040a640(byte * param_1, byte * param_2)
 * body: 0040a640-0040a679
 */

byte * __cdecl FUN_0040a640(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *param_2;
    if (bVar1 == 0) break;
    param_2 = param_2 + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = param_1;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (byte *)0x0;
    }
    param_1 = pbVar2 + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return pbVar2;
}



/* ==== FUN_0040a67a @ 0040a67a ==== 
 * signature: uint __thiscall FUN_0040a67a(void * this, uint param_1, uint param_2)
 * body: 0040a67a-0040a6ae
 */

uint __thiscall FUN_0040a67a(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_0040a6c5(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_0040a757(uVar1);
  return uVar1;
}



/* ==== FUN_0040a6af @ 0040a6af ==== 
 * signature: undefined __thiscall FUN_0040a6af(void * this, uint param_1, uint param_2)
 * body: 0040a6af-0040a6c4
 */

void __thiscall FUN_0040a6af(void *this,uint param_1,uint param_2)

{
  FUN_0040a67a(this,param_1,param_2 & 0xfff7ffff);
  return;
}



/* ==== FUN_0040a6c5 @ 0040a6c5 ==== 
 * signature: uint __cdecl FUN_0040a6c5(uint param_1)
 * body: 0040a6c5-0040a756
 */

uint __cdecl FUN_0040a6c5(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 != 0) {
    if (uVar2 == 0x400) {
      uVar1 = uVar1 | 0x100;
    }
    else if (uVar2 == 0x800) {
      uVar1 = uVar1 | 0x200;
    }
    else if (uVar2 == 0xc00) {
      uVar1 = uVar1 | 0x300;
    }
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ==== FUN_0040a757 @ 0040a757 ==== 
 * signature: uint __cdecl FUN_0040a757(uint param_1)
 * body: 0040a757-0040a7df
 */

uint __cdecl FUN_0040a757(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)((param_1 & 0x10) != 0);
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x10;
  }
  if ((param_1 & 1) != 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((param_1 & 0x80000) != 0) {
    uVar1 = uVar1 | 2;
  }
  uVar2 = param_1 & 0x300;
  if (uVar2 != 0) {
    if (uVar2 == 0x100) {
      uVar1 = uVar1 | 0x400;
    }
    else if (uVar2 == 0x200) {
      uVar1 = uVar1 | 0x800;
    }
    else if (uVar2 == 0x300) {
      uVar1 = uVar1 | 0xc00;
    }
  }
  if ((param_1 & 0x30000) == 0) {
    uVar1 = uVar1 | 0x300;
  }
  else if ((param_1 & 0x30000) == 0x10000) {
    uVar1 = uVar1 | 0x200;
  }
  if ((param_1 & 0x40000) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  return uVar1;
}



/* ==== FUN_0040a7e0 @ 0040a7e0 ==== 
 * signature: uint __thiscall FUN_0040a7e0(void * this, int param_1, uint param_2)
 * body: 0040a7e0-0040a854
 */

uint __thiscall FUN_0040a7e0(void *this,int param_1,uint param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 local_8;
  
  if (param_1 + 1U < 0x101) {
    param_1._2_2_ = *(ushort *)(PTR_DAT_0040e98c + param_1 * 2);
  }
  else {
    if ((PTR_DAT_0040e98c[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      local_8 = CONCAT31((int3)((uint)this >> 8),(char)param_1) & 0xffff00ff;
      iVar2 = 1;
    }
    else {
      local_8._0_2_ = CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
      local_8 = CONCAT22((short)((uint)this >> 0x10),(undefined2)local_8) & 0xff00ffff;
      iVar2 = 2;
    }
    BVar1 = FUN_0040972b(1,(LPCSTR)&local_8,iVar2,(LPWORD)((int)&param_1 + 2),0,0,1);
    if (BVar1 == 0) {
      return 0;
    }
  }
  return param_1._2_2_ & param_2;
}



/* ==== FUN_0040a855 @ 0040a855 ==== 
 * signature: uint __thiscall FUN_0040a855(void * this, uint param_1)
 * body: 0040a855-0040a91f
 */

uint __thiscall FUN_0040a855(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  LPWSTR pWVar4;
  void *local_8;
  
  uVar1 = param_1;
  if (DAT_0040f374 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      uVar1 = param_1 + 0x20;
    }
  }
  else {
    iVar3 = 1;
    local_8 = this;
    if ((int)param_1 < 0x100) {
      if (DAT_0040e980 < 2) {
        uVar2 = (byte)PTR_DAT_0040e98c[param_1 * 2] & 1;
      }
      else {
        uVar2 = FUN_0040a7e0(this,param_1,1);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    if ((PTR_DAT_0040e98c[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;
    }
    else {
      uVar2 = param_1 >> 0x10;
      param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
      param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;
      iVar3 = 2;
    }
    pWVar4 = FUN_004094dc(DAT_0040f374,0x100,(char *)&param_1,iVar3,(LPSTR)&local_8,3,0,1);
    if (pWVar4 != (LPWSTR)0x0) {
      if (pWVar4 == (LPWSTR)0x1) {
        uVar1 = (uint)local_8 & 0xff;
      }
      else {
        uVar1 = (uint)local_8 & 0xffff;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_0040a920 @ 0040a920 ==== 
 * signature: undefined4 __cdecl FUN_0040a920(int param_1, int param_2)
 * body: 0040a920-0040a968
 */

undefined4 __cdecl FUN_0040a920(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + (param_2 / 0x20) * 4) & ~(-1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f)))
      != 0) {
    return 0;
  }
  iVar2 = param_2 / 0x20 + 1;
  if (iVar2 < 3) {
    piVar1 = (int *)(param_1 + iVar2 * 4);
    do {
      if (*piVar1 != 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < 3);
  }
  return 1;
}



/* ==== FUN_0040a969 @ 0040a969 ==== 
 * signature: undefined __cdecl FUN_0040a969(int param_1, int param_2)
 * body: 0040a969-0040a9be
 */

void __cdecl FUN_0040a969(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(param_1 + (param_2 / 0x20) * 4);
  iVar1 = FUN_0040c274(*puVar3,1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f),puVar3);
  iVar2 = param_2 / 0x20 + -1;
  if (-1 < iVar2) {
    puVar3 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar1 == 0) {
        return;
      }
      iVar1 = FUN_0040c274(*puVar3,1,puVar3);
      iVar2 = iVar2 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== FUN_0040a9bf @ 0040a9bf ==== 
 * signature: undefined4 __cdecl FUN_0040a9bf(int param_1, int param_2)
 * body: 0040a9bf-0040aa4a
 */

undefined4 __cdecl FUN_0040a9bf(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_8;
  
  local_8 = 0;
  puVar1 = (uint *)(param_1 + (param_2 / 0x20) * 4);
  bVar3 = 0x1f - (char)(param_2 % 0x20);
  if (((*puVar1 & 1 << (bVar3 & 0x1f)) != 0) &&
     (iVar2 = FUN_0040a920(param_1,param_2 + 1), iVar2 == 0)) {
    local_8 = FUN_0040a969(param_1,param_2 + -1);
  }
  *puVar1 = *puVar1 & -1 << (bVar3 & 0x1f);
  iVar2 = param_2 / 0x20 + 1;
  if (iVar2 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar2 * 4);
    for (iVar4 = 3 - iVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_8;
}



/* ==== FUN_0040aa4b @ 0040aa4b ==== 
 * signature: undefined __cdecl FUN_0040aa4b(int param_1, undefined4 * param_2)
 * body: 0040aa4b-0040aa65
 */

void __cdecl FUN_0040aa4b(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 - (int)param_2;
  iVar2 = 3;
  do {
    *(undefined4 *)(iVar1 + (int)param_2) = *param_2;
    param_2 = param_2 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== FUN_0040aa66 @ 0040aa66 ==== 
 * signature: undefined __cdecl FUN_0040aa66(undefined4 * param_1)
 * body: 0040aa66-0040aa71
 */

void __cdecl FUN_0040aa66(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== FUN_0040aa72 @ 0040aa72 ==== 
 * signature: undefined4 __cdecl FUN_0040aa72(int * param_1)
 * body: 0040aa72-0040aa8c
 */

undefined4 __cdecl FUN_0040aa72(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== FUN_0040aa8d @ 0040aa8d ==== 
 * signature: undefined __cdecl FUN_0040aa8d(uint * param_1, uint param_2)
 * body: 0040aa8d-0040ab19
 */

void __cdecl FUN_0040aa8d(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int local_8;
  
  local_8 = 3;
  iVar2 = (int)param_2 / 0x20;
  iVar5 = (int)param_2 % 0x20;
  param_2 = 0;
  bVar3 = (byte)iVar5;
  puVar6 = param_1;
  do {
    uVar1 = *puVar6;
    *puVar6 = uVar1 >> (bVar3 & 0x1f) | param_2;
    puVar6 = puVar6 + 1;
    param_2 = (uVar1 & ~(-1 << (bVar3 & 0x1f))) << (0x20 - bVar3 & 0x1f);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar5 = 2;
  iVar4 = 8;
  do {
    if (iVar5 < iVar2) {
      *(undefined4 *)(iVar4 + (int)param_1) = 0;
    }
    else {
      *(undefined4 *)(iVar4 + (int)param_1) = *(undefined4 *)(iVar4 + iVar2 * -4 + (int)param_1);
    }
    iVar5 = iVar5 + -1;
    iVar4 = iVar4 + -4;
  } while (-1 < iVar4);
  return;
}



/* ==== FUN_0040ab1a @ 0040ab1a ==== 
 * signature: undefined4 __cdecl FUN_0040ab1a(ushort * param_1, uint * param_2, int * param_3)
 * body: 0040ab1a-0040ac85
 */

undefined4 __cdecl FUN_0040ab1a(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_1c [3];
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar1 = param_1[5];
  local_10 = *(uint *)(param_1 + 3);
  local_c = *(uint *)(param_1 + 1);
  uVar3 = uVar1 & 0x7fff;
  iVar4 = uVar3 - 0x3fff;
  local_8 = (uint)*param_1 << 0x10;
  if (iVar4 == -0x3fff) {
    iVar4 = 0;
    iVar2 = FUN_0040aa72((int *)&local_10);
    if (iVar2 != 0) {
LAB_0040ac46:
      uVar5 = 0;
      goto LAB_0040ac48;
    }
    FUN_0040aa66(&local_10);
  }
  else {
    FUN_0040aa4b((int)local_1c,&local_10);
    iVar2 = FUN_0040a9bf((int)&local_10,param_3[2]);
    if (iVar2 != 0) {
      iVar4 = uVar3 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar4 < iVar2 - param_3[2]) {
      FUN_0040aa66(&local_10);
    }
    else {
      if (iVar2 < iVar4) {
        if (*param_3 <= iVar4) {
          FUN_0040aa66(&local_10);
          local_10 = local_10 | 0x80000000;
          FUN_0040aa8d(&local_10,param_3[3]);
          iVar4 = param_3[5] + *param_3;
          uVar5 = 1;
          goto LAB_0040ac48;
        }
        local_10 = local_10 & 0x7fffffff;
        iVar4 = param_3[5] + iVar4;
        FUN_0040aa8d(&local_10,param_3[3]);
        goto LAB_0040ac46;
      }
      FUN_0040aa4b((int)&local_10,local_1c);
      FUN_0040aa8d(&local_10,iVar2 - iVar4);
      FUN_0040a9bf((int)&local_10,param_3[2]);
      FUN_0040aa8d(&local_10,param_3[3] + 1);
    }
  }
  iVar4 = 0;
  uVar5 = 2;
LAB_0040ac48:
  local_10 = iVar4 << (0x1fU - (char)param_3[3] & 0x1f) |
             -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 | local_10;
  if (param_3[4] == 0x40) {
    param_2[1] = local_10;
    *param_2 = local_c;
  }
  else if (param_3[4] == 0x20) {
    *param_2 = local_10;
  }
  return uVar5;
}



/* ==== FUN_0040ac86 @ 0040ac86 ==== 
 * signature: undefined __cdecl FUN_0040ac86(ushort * param_1, uint * param_2)
 * body: 0040ac86-0040ac9b
 */

void __cdecl FUN_0040ac86(ushort *param_1,uint *param_2)

{
  FUN_0040ab1a(param_1,param_2,(int *)&DAT_0040eb98);
  return;
}



/* ==== FUN_0040ac9c @ 0040ac9c ==== 
 * signature: undefined __cdecl FUN_0040ac9c(ushort * param_1, uint * param_2)
 * body: 0040ac9c-0040acb1
 */

void __cdecl FUN_0040ac9c(ushort *param_1,uint *param_2)

{
  FUN_0040ab1a(param_1,param_2,(int *)&DAT_0040ebb0);
  return;
}



/* ==== FUN_0040acb2 @ 0040acb2 ==== 
 * signature: undefined __thiscall FUN_0040acb2(void * this, uint * param_1, byte * param_2)
 * body: 0040acb2-0040acde
 */

void __thiscall FUN_0040acb2(void *this,uint *param_1,byte *param_2)

{
  ushort local_10 [6];
  
  FUN_0040c415(this,local_10,(int *)&param_2,param_2,0,0,0,0);
  FUN_0040ac86(local_10,param_1);
  return;
}



/* ==== FUN_0040acdf @ 0040acdf ==== 
 * signature: undefined __thiscall FUN_0040acdf(void * this, uint * param_1, byte * param_2)
 * body: 0040acdf-0040ad0b
 */

void __thiscall FUN_0040acdf(void *this,uint *param_1,byte *param_2)

{
  ushort local_10 [6];
  
  FUN_0040c415(this,local_10,(int *)&param_2,param_2,0,0,0,0);
  FUN_0040ac9c(local_10,param_1);
  return;
}



/* ==== FUN_0040ad10 @ 0040ad10 ==== 
 * signature: uint * __cdecl FUN_0040ad10(uint * param_1, uint * param_2)
 * body: 0040ad10-0040ad16
 */

uint * __cdecl FUN_0040ad10(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  while (((uint)param_2 & 3) != 0) {
    bVar1 = (byte)*param_2;
    uVar3 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_0040adf8;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_0040adf8:
        *(byte *)puVar4 = (byte)uVar3;
        return param_1;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return param_1;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return param_1;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return param_1;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_0040ad17 @ 0040ad17 ==== 
 * signature: uint * __stdcall FUN_0040ad17(uint * param_1, uint * param_2)
 * body: 0040ad17-0040ad1f
 */

uint * FUN_0040ad17(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_0040ad3c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_0040ad6f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x0040ad8b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_0040ad3c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x0040ad8b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x0040ad8b;
    }
  }
LAB_0040ad6f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x0040ad8b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_0040adf8:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_0040adf8;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_0040ad20 @ 0040ad20 ==== 
 * signature: uint * __cdecl FUN_0040ad20(uint * param_1, uint * param_2)
 * body: 0040ad20-0040adff
 */

uint * __cdecl FUN_0040ad20(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_0040ad3c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_0040ad6f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x0040ad8b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_0040ad3c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x0040ad8b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x0040ad8b;
    }
  }
LAB_0040ad6f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x0040ad8b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_0040adf8:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_0040adf8;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_0040ae00 @ 0040ae00 ==== 
 * signature: undefined __cdecl FUN_0040ae00(char * param_1, int param_2, int param_3)
 * body: 0040ae00-0040ae76
 */

void __cdecl FUN_0040ae00(char *param_1,int param_2,int param_3)

{
  char *_Str;
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  char cVar5;
  
  pcVar1 = param_1;
  pcVar4 = *(char **)(param_3 + 0xc);
  _Str = param_1 + 1;
  *param_1 = '0';
  pcVar2 = _Str;
  if (0 < param_2) {
    param_1 = (char *)param_2;
    param_2 = 0;
    do {
      cVar5 = *pcVar4;
      if (cVar5 == '\0') {
        cVar5 = '0';
      }
      else {
        pcVar4 = pcVar4 + 1;
      }
      *pcVar2 = cVar5;
      pcVar2 = pcVar2 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != (char *)0x0);
  }
  *pcVar2 = '\0';
  if ((-1 < param_2) && ('4' < *pcVar4)) {
    while (pcVar2 = pcVar2 + -1, *pcVar2 == '9') {
      *pcVar2 = '0';
    }
    *pcVar2 = *pcVar2 + '\x01';
  }
  if (*pcVar1 == '1') {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  else {
    sVar3 = _strlen(_Str);
    FUN_00407380((undefined4 *)pcVar1,(undefined4 *)_Str,sVar3 + 1);
  }
  return;
}



/* ==== FUN_0040ae77 @ 0040ae77 ==== 
 * signature: undefined * __stdcall FUN_0040ae77(void)
 * body: 0040ae77-0040aeda
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0040ae77(void)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_0040aedb(&local_10,(uint *)&stack0x00000004);
  _DAT_0040f480 = FUN_0040c8e6(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_0040f458);
  _DAT_0040f478 = (int)DAT_0040f45a;
  _DAT_0040f47c = (int)DAT_0040f458;
  _DAT_0040f484 = &DAT_0040f45c;
  return &DAT_0040f478;
}



/* ==== FUN_0040aedb @ 0040aedb ==== 
 * signature: undefined __cdecl FUN_0040aedb(uint * param_1, uint * param_2)
 * body: 0040aedb-0040af90
 */

void __cdecl FUN_0040aedb(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_8;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar3 = (uVar1 & 0x7ff0) >> 4;
  uVar2 = *param_2;
  local_8 = 0x80000000;
  if (uVar3 == 0) {
    if (((param_2[1] & 0xfffff) == 0) && (uVar2 == 0)) {
      param_1[1] = 0;
      *param_1 = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      return;
    }
    iVar4 = 0x3c01;
    local_8 = 0;
  }
  else if (uVar3 == 0x7ff) {
    iVar4 = 0x7fff;
  }
  else {
    iVar4 = uVar3 + 0x3c00;
  }
  local_8 = uVar2 >> 0x15 | (param_2[1] & 0xfffff) << 0xb | local_8;
  param_1[1] = local_8;
  *param_1 = uVar2 << 0xb;
  while ((local_8 & 0x80000000) == 0) {
    local_8 = *param_1 >> 0x1f | local_8 * 2;
    *param_1 = *param_1 * 2;
    param_1[1] = local_8;
    iVar4 = iVar4 + 0xffff;
  }
  *(ushort *)(param_1 + 2) = uVar1 & 0x8000 | (ushort)iVar4;
  return;
}



/* ==== _memset @ 0040afa0 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 0040afa0-0040aff7
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== FUN_0040aff8 @ 0040aff8 ==== 
 * signature: undefined __stdcall FUN_0040aff8(void)
 * body: 0040aff8-0040b000
 */

void FUN_0040aff8(void)

{
  FUN_00407296(2);
  return;
}



/* ==== FUN_0040b001 @ 0040b001 ==== 
 * signature: undefined __cdecl FUN_0040b001(byte param_1)
 * body: 0040b001-0040b011
 */

void __cdecl FUN_0040b001(byte param_1)

{
  FUN_0040b012(param_1,0,4);
  return;
}



/* ==== FUN_0040b012 @ 0040b012 ==== 
 * signature: undefined4 __cdecl FUN_0040b012(byte param_1, uint param_2, byte param_3)
 * body: 0040b012-0040b042
 */

undefined4 __cdecl FUN_0040b012(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_0040f880 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_0040e996 + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_0040b050 @ 0040b050 ==== 
 * signature: undefined4 * __cdecl FUN_0040b050(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 0040b050-0040b0aa;0040b0ac-0040b0b2;0040b0c0-0040b10e;0040b110-0040b128;0040b14c-0040b195;0040b1a8-0040b1ae;0040b1b0-0040b1ba;0040b1bc-0040b1e6;0040b1e8-0040b23a;0040b248-0040b28e;0040b290-0040b2c0;0040b2e4-0040b32d;0040b340-0040b346;0040b348-0040b36a;0040b36c-0040b384
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/auxiliary-crt-copies/autorun_exe__8edfc091d2f0/evidence.json
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/auxiliary-crt-copies/autorun_exe__8edfc091d2f0/evidence.json */

undefined4 * __cdecl FUN_0040b050(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_0040b207_caseD_2;
        case 3:
          goto switchD_0040b207_caseD_3;
        }
        goto switchD_0040b207_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_0040b207_caseD_0;
      case 1:
        goto switchD_0040b207_caseD_1;
      case 2:
        goto switchD_0040b207_caseD_2;
      case 3:
        goto switchD_0040b207_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_0040b207_caseD_2;
            case 3:
              goto switchD_0040b207_caseD_3;
            }
            goto switchD_0040b207_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_0040b207_caseD_2;
            case 3:
              goto switchD_0040b207_caseD_3;
            }
            goto switchD_0040b207_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_0040b207_caseD_2;
            case 3:
              goto switchD_0040b207_caseD_3;
            }
            goto switchD_0040b207_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_0040b207_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_0040b207_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_0040b207_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_0040b207_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_0040b085_caseD_2;
      case 3:
        goto switchD_0040b085_caseD_3;
      }
      goto switchD_0040b085_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_0040b085_caseD_0;
    case 1:
      goto switchD_0040b085_caseD_1;
    case 2:
      goto switchD_0040b085_caseD_2;
    case 3:
      goto switchD_0040b085_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_0040b085_caseD_2;
          case 3:
            goto switchD_0040b085_caseD_3;
          }
          goto switchD_0040b085_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_0040b085_caseD_2;
          case 3:
            goto switchD_0040b085_caseD_3;
          }
          goto switchD_0040b085_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_0040b085_caseD_2;
          case 3:
            goto switchD_0040b085_caseD_3;
          }
          goto switchD_0040b085_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_0040b085_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_0040b085_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_0040b085_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_0040b085_caseD_0:
  return param_1;
}



/* ==== FUN_0040b385 @ 0040b385 ==== 
 * signature: undefined4 __stdcall FUN_0040b385(void)
 * body: 0040b385-0040b3c2
 */

undefined4 FUN_0040b385(void)

{
  DAT_0040f638 = HeapAlloc(DAT_0040f63c,0,0x140);
  if (DAT_0040f638 == (LPVOID)0x0) {
    return 0;
  }
  DAT_0040f630 = 0;
  DAT_0040f634 = 0;
  DAT_0040f62c = DAT_0040f638;
  DAT_0040f624 = 0x10;
  return 1;
}



/* ==== FUN_0040b3c3 @ 0040b3c3 ==== 
 * signature: uint __cdecl FUN_0040b3c3(int param_1)
 * body: 0040b3c3-0040b3ed
 */

uint __cdecl FUN_0040b3c3(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_0040f638;
  while( true ) {
    if (DAT_0040f638 + DAT_0040f634 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}



/* ==== FUN_0040b3ee @ 0040b3ee ==== 
 * signature: undefined __cdecl FUN_0040b3ee(uint * param_1, uint param_2)
 * body: 0040b3ee-0040b718
 */

void __cdecl FUN_0040b3ee(uint *param_1,uint param_2)

{
  char *pcVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_10;
  
  uVar5 = param_1[4];
  iVar6 = *(int *)(param_2 - 4);
  piVar9 = (int *)(param_2 - 4);
  uVar10 = param_2 - param_1[3] >> 0xf;
  uVar7 = *(uint *)(param_2 - 8);
  local_10 = iVar6 + -1;
  piVar3 = (int *)(uVar10 * 0x204 + 0x144 + uVar5);
  uVar12 = *(uint *)(local_10 + (int)piVar9);
  if ((uVar12 & 1) == 0) {
    param_2 = ((int)uVar12 >> 4) - 1;
    if (0x3f < param_2) {
      param_2 = 0x3f;
    }
    if (*(int *)(iVar6 + 3 + (int)piVar9) == *(int *)(iVar6 + 7 + (int)piVar9)) {
      if (param_2 < 0x20) {
        pcVar1 = (char *)(param_2 + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));
        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(param_2 + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));
        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(undefined4 *)(*(int *)(iVar6 + 7 + (int)piVar9) + 4) =
         *(undefined4 *)(iVar6 + 3 + (int)piVar9);
    local_10 = local_10 + uVar12;
    *(undefined4 *)(*(int *)(iVar6 + 3 + (int)piVar9) + 8) =
         *(undefined4 *)(iVar6 + 7 + (int)piVar9);
  }
  uVar12 = (local_10 >> 4) - 1;
  if (0x3f < uVar12) {
    uVar12 = 0x3f;
  }
  if ((uVar7 & 1) == 0) {
    piVar9 = (int *)((int)piVar9 - uVar7);
    param_2 = ((int)uVar7 >> 4) - 1;
    if (0x3f < param_2) {
      param_2 = 0x3f;
    }
    local_10 = local_10 + uVar7;
    uVar12 = (local_10 >> 4) - 1;
    if (0x3f < uVar12) {
      uVar12 = 0x3f;
    }
    if (param_2 != uVar12) {
      if (piVar9[1] == piVar9[2]) {
        if (param_2 < 0x20) {
          pcVar1 = (char *)(param_2 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));
          puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar11;
          }
        }
        else {
          pcVar1 = (char *)(param_2 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));
          puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar11;
          }
        }
      }
      *(int *)(piVar9[2] + 4) = piVar9[1];
      *(int *)(piVar9[1] + 8) = piVar9[2];
    }
  }
  if (((uVar7 & 1) != 0) || (param_2 != uVar12)) {
    piVar9[1] = piVar3[uVar12 * 2 + 1];
    piVar9[2] = (int)(piVar3 + uVar12 * 2);
    (piVar3 + uVar12 * 2)[1] = (int)piVar9;
    *(int **)(piVar9[1] + 8) = piVar9;
    if (piVar9[1] == piVar9[2]) {
      cVar4 = *(char *)(uVar12 + 4 + uVar5);
      *(char *)(uVar12 + 4 + uVar5) = cVar4 + '\x01';
      bVar8 = (byte)uVar12;
      if (uVar12 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
        }
        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 | 0x80000000U >> (bVar8 & 0x1f);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
      }
    }
  }
  *piVar9 = local_10;
  *(int *)(local_10 + -4 + (int)piVar9) = local_10;
  *piVar3 = *piVar3 + -1;
  uVar5 = DAT_0040f628;
  puVar2 = DAT_0040f630;
  if ((*piVar3 == 0) && (uVar5 = uVar10, puVar2 = param_1, DAT_0040f630 != (uint *)0x0)) {
    VirtualFree((LPVOID)(DAT_0040f628 * 0x8000 + DAT_0040f630[3]),0x8000,0x4000);
    DAT_0040f630[2] = DAT_0040f630[2] | 0x80000000U >> ((byte)DAT_0040f628 & 0x1f);
    *(undefined4 *)(DAT_0040f630[4] + 0xc4 + DAT_0040f628 * 4) = 0;
    *(char *)(DAT_0040f630[4] + 0x43) = *(char *)(DAT_0040f630[4] + 0x43) + -1;
    if (*(char *)(DAT_0040f630[4] + 0x43) == '\0') {
      DAT_0040f630[1] = DAT_0040f630[1] & 0xfffffffe;
    }
    puVar2 = param_1;
    if (DAT_0040f630[2] == 0xffffffff) {
      VirtualFree((LPVOID)DAT_0040f630[3],0,0x8000);
      HeapFree(DAT_0040f63c,0,(LPVOID)DAT_0040f630[4]);
      FUN_00407380(DAT_0040f630,DAT_0040f630 + 5,
                   (DAT_0040f634 * 0x14 - (int)DAT_0040f630) + -0x14 + DAT_0040f638);
      DAT_0040f634 = DAT_0040f634 + -1;
      if (DAT_0040f630 < param_1) {
        param_1 = param_1 + -5;
      }
      DAT_0040f62c = DAT_0040f638;
      puVar2 = param_1;
    }
  }
  DAT_0040f630 = puVar2;
  DAT_0040f628 = uVar5;
  return;
}



/* ==== FUN_0040b719 @ 0040b719 ==== 
 * signature: int * __cdecl FUN_0040b719(uint * param_1)
 * body: 0040b719-0040ba21
 */

int * __cdecl FUN_0040b719(uint *param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint local_10;
  uint local_c;
  int local_8;
  
  puVar8 = DAT_0040f638 + DAT_0040f634 * 5;
  uVar6 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar7 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
  bVar5 = (byte)iVar7;
  param_1 = DAT_0040f62c;
  if (iVar7 < 0x20) {
    local_10 = 0xffffffff >> (bVar5 & 0x1f);
    local_c = 0xffffffff;
  }
  else {
    local_c = 0xffffffff >> (bVar5 - 0x20 & 0x1f);
    local_10 = 0;
  }
  for (; (param_1 < puVar8 && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
      param_1 = param_1 + 5) {
  }
  puVar11 = DAT_0040f638;
  if (param_1 == puVar8) {
    for (; (puVar11 < DAT_0040f62c && ((puVar11[1] & local_c) == 0 && (*puVar11 & local_10) == 0));
        puVar11 = puVar11 + 5) {
    }
    param_1 = puVar11;
    if (puVar11 == DAT_0040f62c) {
      for (; (puVar11 < puVar8 && (puVar11[2] == 0)); puVar11 = puVar11 + 5) {
      }
      puVar12 = DAT_0040f638;
      param_1 = puVar11;
      if (puVar11 == puVar8) {
        for (; (puVar12 < DAT_0040f62c && (puVar12[2] == 0)); puVar12 = puVar12 + 5) {
        }
        param_1 = puVar12;
        if ((puVar12 == DAT_0040f62c) && (param_1 = FUN_0040ba22(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      iVar7 = FUN_0040bad3((int)param_1);
      *(int *)param_1[4] = iVar7;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar4 = (int *)param_1[4];
  local_8 = *piVar4;
  if ((local_8 == -1) ||
     ((piVar4[local_8 + 0x31] & local_c) == 0 && (piVar4[local_8 + 0x11] & local_10) == 0)) {
    local_8 = 0;
    puVar8 = (uint *)(piVar4 + 0x11);
    if ((piVar4[0x31] & local_c) == 0 && (piVar4[0x11] & local_10) == 0) {
      do {
        puVar11 = puVar8 + 0x21;
        local_8 = local_8 + 1;
        puVar8 = puVar8 + 1;
      } while ((*puVar11 & local_c) == 0 && (local_10 & *puVar8) == 0);
    }
  }
  iVar7 = 0;
  piVar2 = piVar4 + local_8 * 0x81 + 0x51;
  local_10 = piVar4[local_8 + 0x11] & local_10;
  if (local_10 == 0) {
    local_10 = piVar4[local_8 + 0x31] & local_c;
    iVar7 = 0x20;
  }
  for (; -1 < (int)local_10; local_10 = local_10 << 1) {
    iVar7 = iVar7 + 1;
  }
  piVar10 = (int *)piVar2[iVar7 * 2 + 1];
  iVar9 = *piVar10 - uVar6;
  iVar14 = (iVar9 >> 4) + -1;
  if (0x3f < iVar14) {
    iVar14 = 0x3f;
  }
  DAT_0040f62c = param_1;
  if (iVar14 != iVar7) {
    if (piVar10[1] == piVar10[2]) {
      if (iVar7 < 0x20) {
        pcVar1 = (char *)((int)piVar4 + iVar7 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar7 & 0x1f));
        piVar4[local_8 + 0x11] = uVar13 & piVar4[local_8 + 0x11];
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar13;
        }
      }
      else {
        pcVar1 = (char *)((int)piVar4 + iVar7 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar7 - 0x20 & 0x1f));
        piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] & uVar13;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar13;
        }
      }
    }
    *(int *)(piVar10[2] + 4) = piVar10[1];
    *(int *)(piVar10[1] + 8) = piVar10[2];
    if (iVar9 == 0) goto LAB_0040b9df;
    piVar10[1] = piVar2[iVar14 * 2 + 1];
    piVar10[2] = (int)(piVar2 + iVar14 * 2);
    (piVar2 + iVar14 * 2)[1] = (int)piVar10;
    *(int **)(piVar10[1] + 8) = piVar10;
    if (piVar10[1] == piVar10[2]) {
      cVar3 = *(char *)(iVar14 + 4 + (int)piVar4);
      bVar5 = (byte)iVar14;
      if (iVar14 < 0x20) {
        *(char *)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar5 & 0x1f);
        }
        piVar4[local_8 + 0x11] = piVar4[local_8 + 0x11] | 0x80000000U >> (bVar5 & 0x1f);
      }
      else {
        *(char *)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
        }
        piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar9 != 0) {
    *piVar10 = iVar9;
    *(int *)(iVar9 + -4 + (int)piVar10) = iVar9;
  }
LAB_0040b9df:
  piVar10 = (int *)((int)piVar10 + iVar9);
  *piVar10 = uVar6 + 1;
  *(uint *)((int)piVar10 + (uVar6 - 4)) = uVar6 + 1;
  iVar7 = *piVar2;
  *piVar2 = iVar7 + 1;
  if (((iVar7 == 0) && (param_1 == DAT_0040f630)) && (local_8 == DAT_0040f628)) {
    DAT_0040f630 = (uint *)0x0;
  }
  *piVar4 = local_8;
  return piVar10 + 1;
}



/* ==== FUN_0040ba22 @ 0040ba22 ==== 
 * signature: undefined4 * __stdcall FUN_0040ba22(void)
 * body: 0040ba22-0040bad2
 */

undefined4 * FUN_0040ba22(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_0040f634 == DAT_0040f624) {
    pvVar2 = HeapReAlloc(DAT_0040f63c,0,DAT_0040f638,(DAT_0040f624 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_0040f624 = DAT_0040f624 + 0x10;
    DAT_0040f638 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_0040f638 + DAT_0040f634 * 0x14);
  pvVar2 = HeapAlloc(DAT_0040f63c,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_0040f634 = DAT_0040f634 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_0040f63c,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_0040bad3 @ 0040bad3 ==== 
 * signature: int __cdecl FUN_0040bad3(int param_1)
 * body: 0040bad3-0040bbcd
 */

int __cdecl FUN_0040bad3(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  LPVOID pvVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *lpAddress;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar9 = 0;
  for (iVar4 = *(int *)(param_1 + 8); -1 < iVar4; iVar4 = iVar4 << 1) {
    iVar9 = iVar9 + 1;
  }
  iVar8 = 0x3f;
  iVar4 = iVar9 * 0x204 + 0x144 + iVar3;
  iVar5 = iVar4;
  do {
    *(int *)(iVar5 + 8) = iVar5;
    *(int *)(iVar5 + 4) = iVar5;
    iVar5 = iVar5 + 8;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  lpAddress = (int *)(iVar9 * 0x8000 + *(int *)(param_1 + 0xc));
  pvVar6 = VirtualAlloc(lpAddress,0x8000,0x1000,4);
  if (pvVar6 == (LPVOID)0x0) {
    iVar9 = -1;
  }
  else {
    if (lpAddress <= lpAddress + 0x1c00) {
      piVar7 = lpAddress + 4;
      do {
        piVar7[-2] = -1;
        piVar7[0x3fb] = -1;
        piVar7[-1] = 0xff0;
        *piVar7 = (int)(piVar7 + 0x3ff);
        piVar7[1] = (int)(piVar7 + -0x401);
        piVar7[0x3fa] = 0xff0;
        piVar1 = piVar7 + 0x3fc;
        piVar7 = piVar7 + 0x400;
      } while (piVar1 <= lpAddress + 0x1c00);
    }
    *(int **)(iVar4 + 0x1fc) = lpAddress + 3;
    lpAddress[5] = iVar4 + 0x1f8;
    *(int **)(iVar4 + 0x200) = lpAddress + 0x1c03;
    lpAddress[0x1c04] = iVar4 + 0x1f8;
    *(undefined4 *)(iVar3 + 0x44 + iVar9 * 4) = 0;
    *(undefined4 *)(iVar3 + 0xc4 + iVar9 * 4) = 1;
    cVar2 = *(char *)(iVar3 + 0x43);
    *(char *)(iVar3 + 0x43) = cVar2 + '\x01';
    if (cVar2 == '\0') {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar9 & 0x1f));
  }
  return iVar9;
}



/* ==== FUN_0040bbce @ 0040bbce ==== 
 * signature: undefined4 __cdecl FUN_0040bbce(uint * param_1, int param_2, int param_3)
 * body: 0040bbce-0040bec3
 */

undefined4 __cdecl FUN_0040bbce(uint *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_c;
  
  uVar5 = param_1[4];
  uVar12 = param_3 + 0x17U & 0xfffffff0;
  uVar10 = param_2 - param_1[3] >> 0xf;
  iVar3 = uVar10 * 0x204 + 0x144 + uVar5;
  iVar6 = *(int *)(param_2 + -4);
  iVar9 = iVar6 + -1;
  uVar13 = *(uint *)(iVar6 + -5 + param_2);
  iVar6 = iVar6 + -5 + param_2;
  if (iVar9 < (int)uVar12) {
    if (((uVar13 & 1) != 0) || ((int)(uVar13 + iVar9) < (int)uVar12)) {
      return 0;
    }
    local_c = ((int)uVar13 >> 4) - 1;
    if (0x3f < local_c) {
      local_c = 0x3f;
    }
    if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {
      if (local_c < 0x20) {
        pcVar1 = (char *)(local_c + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)local_c & 0x1f));
        puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar7 = *puVar7 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(local_c + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)local_c - 0x20 & 0x1f));
        puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar7 = *puVar7 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);
    iVar6 = uVar13 + (iVar9 - uVar12);
    if (0 < iVar6) {
      uVar13 = (iVar6 >> 4) - 1;
      iVar9 = param_2 + -4 + uVar12;
      if (0x3f < uVar13) {
        uVar13 = 0x3f;
      }
      iVar3 = iVar3 + uVar13 * 8;
      *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar3 + 4);
      *(int *)(iVar9 + 8) = iVar3;
      *(int *)(iVar3 + 4) = iVar9;
      *(int *)(*(int *)(iVar9 + 4) + 8) = iVar9;
      if (*(int *)(iVar9 + 4) == *(int *)(iVar9 + 8)) {
        cVar4 = *(char *)(uVar13 + 4 + uVar5);
        *(char *)(uVar13 + 4 + uVar5) = cVar4 + '\x01';
        bVar8 = (byte)uVar13;
        if (uVar13 < 0x20) {
          if (cVar4 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
          }
          puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        }
        else {
          if (cVar4 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
          }
          puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          bVar8 = bVar8 - 0x20;
        }
        *puVar7 = *puVar7 | 0x80000000U >> (bVar8 & 0x1f);
      }
      piVar2 = (int *)(param_2 + -4 + uVar12);
      *piVar2 = iVar6;
      *(int *)(iVar6 + -4 + (int)piVar2) = iVar6;
    }
    *(uint *)(param_2 + -4) = uVar12 + 1;
    *(uint *)(param_2 + -8 + uVar12) = uVar12 + 1;
  }
  else if ((int)uVar12 < iVar9) {
    param_3 = iVar9 - uVar12;
    *(uint *)(param_2 + -4) = uVar12 + 1;
    piVar2 = (int *)(param_2 + -4 + uVar12);
    uVar11 = (param_3 >> 4) - 1;
    piVar2[-1] = uVar12 + 1;
    if (0x3f < uVar11) {
      uVar11 = 0x3f;
    }
    if ((uVar13 & 1) == 0) {
      uVar12 = ((int)uVar13 >> 4) - 1;
      if (0x3f < uVar12) {
        uVar12 = 0x3f;
      }
      if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {
        if (uVar12 < 0x20) {
          pcVar1 = (char *)(uVar12 + 4 + uVar5);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 & 0x1f));
          puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
          *puVar7 = *puVar7 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar12;
          }
        }
        else {
          pcVar1 = (char *)(uVar12 + 4 + uVar5);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 - 0x20 & 0x1f));
          puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          *puVar7 = *puVar7 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar12;
          }
        }
      }
      *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);
      param_3 = param_3 + uVar13;
      uVar11 = (param_3 >> 4) - 1;
      if (0x3f < uVar11) {
        uVar11 = 0x3f;
      }
    }
    iVar6 = iVar3 + uVar11 * 8;
    piVar2[1] = *(int *)(iVar3 + 4 + uVar11 * 8);
    piVar2[2] = iVar6;
    *(int **)(iVar6 + 4) = piVar2;
    *(int **)(piVar2[1] + 8) = piVar2;
    if (piVar2[1] == piVar2[2]) {
      cVar4 = *(char *)(uVar11 + 4 + uVar5);
      *(char *)(uVar11 + 4 + uVar5) = cVar4 + '\x01';
      bVar8 = (byte)uVar11;
      if (uVar11 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
        }
        puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
        puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        bVar8 = bVar8 - 0x20;
      }
      *puVar7 = *puVar7 | 0x80000000U >> (bVar8 & 0x1f);
    }
    *piVar2 = param_3;
    *(int *)(param_3 + -4 + (int)piVar2) = param_3;
  }
  return 1;
}



/* ==== FUN_0040bec4 @ 0040bec4 ==== 
 * signature: int __cdecl FUN_0040bec4(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040bec4-0040bf4c
 */

int __cdecl FUN_0040bec4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0040f488 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_0040f488 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_0040f488 != (FARPROC)0x0) {
        DAT_0040f48c = GetProcAddress(hModule,"GetActiveWindow");
        DAT_0040f490 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0040bf13;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0040bf13:
    if (DAT_0040f48c != (FARPROC)0x0) {
      iVar1 = (*DAT_0040f48c)();
      if ((iVar1 != 0) && (DAT_0040f490 != (FARPROC)0x0)) {
        iVar1 = (*DAT_0040f490)(iVar1);
      }
    }
    iVar1 = (*DAT_0040f488)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}



/* ==== FUN_0040bf4d @ 0040bf4d ==== 
 * signature: undefined4 __cdecl FUN_0040bf4d(undefined4 param_1)
 * body: 0040bf4d-0040bf67
 */

undefined4 __cdecl FUN_0040bf4d(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0040f498 != (code *)0x0) {
    iVar1 = (*DAT_0040f498)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_0040bf70 @ 0040bf70 ==== 
 * signature: undefined __stdcall FUN_0040bf70(void)
 * body: 0040bf70-0040bf9e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_0040bf70(void)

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



/* ==== FUN_0040bf9f @ 0040bf9f ==== 
 * signature: int * __cdecl FUN_0040bf9f(int * param_1, uint * param_2)
 * body: 0040bf9f-0040c0be
 */

int * __cdecl FUN_0040bf9f(int *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = _malloc((size_t)param_2);
  }
  else {
    if (param_2 == (uint *)0x0) {
      FUN_00409448(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_0040b3c3((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_0040f63c,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_0040ebd0) {
              iVar3 = FUN_0040bbce(puVar2,(int)param_1,(int)param_2);
              piVar1 = param_1;
              if (iVar3 == 0) {
                piVar1 = FUN_0040b719(param_2);
                if (piVar1 == (int *)0x0) goto LAB_0040c038;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_0040b050(piVar1,param_1,(uint)puVar4);
                FUN_0040b3ee(puVar2,(uint)param_1);
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_0040c038:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_0040f63c,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_0040c09b;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_0040b050(piVar1,param_1,(uint)puVar4);
            FUN_0040b3ee(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_0040c09b:
        if (DAT_0040f494 == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_0040bf4d(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_0040c0bf @ 0040c0bf ==== 
 * signature: uint * __cdecl FUN_0040c0bf(uint * param_1, uint param_2)
 * body: 0040c0bf-0040c131
 */

uint * __cdecl FUN_0040c0bf(uint *param_1,uint param_2)

{
  ushort uVar1;
  uint *puVar2;
  
  if (DAT_0040f76c == 0) {
    puVar2 = FUN_004087c0(param_1,(char)param_2);
    return puVar2;
  }
  while( true ) {
    uVar1 = (ushort)(byte)*param_1;
    if (uVar1 == 0) break;
    if ((*(byte *)((int)&DAT_0040f880 + uVar1 + 1) & 4) == 0) {
      puVar2 = param_1;
      if (param_2 == uVar1) break;
    }
    else {
      puVar2 = (uint *)((int)param_1 + 1);
      if (*(byte *)((int)param_1 + 1) == 0) {
        return (uint *)0x0;
      }
      if (param_2 == CONCAT11((byte)*param_1,*(byte *)((int)param_1 + 1))) {
        return param_1;
      }
    }
    param_1 = (uint *)((int)puVar2 + 1);
  }
  return (uint *)(~-(uint)(param_2 != uVar1) & (uint)param_1);
}



/* ==== FUN_0040c132 @ 0040c132 ==== 
 * signature: uint * __cdecl FUN_0040c132(uint * param_1)
 * body: 0040c132-0040c15c
 */

uint * __cdecl FUN_0040c132(uint *param_1)

{
  size_t sVar1;
  uint *puVar2;
  
  if (param_1 != (uint *)0x0) {
    sVar1 = _strlen((char *)param_1);
    puVar2 = _malloc(sVar1 + 1);
    if (puVar2 != (uint *)0x0) {
      puVar2 = FUN_0040ad10(puVar2,param_1);
      return puVar2;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_0040c15d @ 0040c15d ==== 
 * signature: int __thiscall FUN_0040c15d(void * this, byte * param_1)
 * body: 0040c15d-0040c1e7
 */

int __thiscall FUN_0040c15d(void *this,byte *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined *puVar6;
  
  while( true ) {
    if (DAT_0040e980 < 2) {
      uVar1 = (byte)PTR_DAT_0040e98c[(uint)*param_1 * 2] & 8;
      this = PTR_DAT_0040e98c;
    }
    else {
      puVar6 = (undefined *)0x8;
      uVar1 = FUN_0040a7e0(this,(uint)*param_1,8);
      this = puVar6;
    }
    if (uVar1 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar1 = (uint)*param_1;
  pbVar5 = param_1 + 1;
  if ((uVar1 == 0x2d) || (uVar4 = uVar1, uVar1 == 0x2b)) {
    uVar4 = (uint)*pbVar5;
    pbVar5 = param_1 + 2;
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_0040e980 < 2) {
      uVar2 = (byte)PTR_DAT_0040e98c[uVar4 * 2] & 4;
    }
    else {
      puVar6 = (undefined *)0x4;
      uVar2 = FUN_0040a7e0(this,uVar4,4);
      this = puVar6;
    }
    if (uVar2 == 0) break;
    iVar3 = (uVar4 - 0x30) + iVar3 * 10;
    uVar4 = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  }
  if (uVar1 == 0x2d) {
    iVar3 = -iVar3;
  }
  return iVar3;
}



/* ==== _strcmp @ 0040c1f0 ==== 
 * signature: int __cdecl _strcmp(char * _Str1, char * _Str2)
 * body: 0040c1f0-0040c232;0040c234-0040c239
 * note: Library Function - Single Match  _strcmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strcmp(char *_Str1,char *_Str2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)_Str1 & 3) != 0) {
    if (((uint)_Str1 & 1) != 0) {
      bVar4 = *_Str1;
      _Str1 = _Str1 + 1;
      bVar5 = bVar4 < (byte)*_Str2;
      if (bVar4 != *_Str2) goto LAB_0040c234;
      _Str2 = _Str2 + 1;
      if (bVar4 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_0040c200;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) goto LAB_0040c234;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) goto LAB_0040c234;
    if (bVar4 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_0040c200:
  while( true ) {
    uVar2 = *(undefined4 *)_Str1;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < (byte)_Str2[2];
    if (bVar4 != _Str2[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < (byte)_Str2[3];
    if (bVar3 != _Str2[3]) break;
    _Str2 = _Str2 + 4;
    _Str1 = _Str1 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_0040c234:
  return (uint)bVar5 * -2 + 1;
}



/* ==== FUN_0040c23a @ 0040c23a ==== 
 * signature: int __fastcall FUN_0040c23a(byte * param_1, byte * param_2)
 * body: 0040c23a-0040c273
 */

int __fastcall FUN_0040c23a(byte *param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)param_2 & 1) == 0) {
LAB_0040c258:
    uVar1 = *(undefined2 *)param_2;
    param_2 = param_2 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) goto LAB_0040c234;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < param_1[1];
    if (bVar4 != param_1[1]) goto LAB_0040c234;
    if (bVar4 == 0) {
      return 0;
    }
    param_1 = param_1 + 2;
  }
  else {
    bVar4 = *param_2;
    param_2 = param_2 + 1;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) goto LAB_0040c234;
    param_1 = param_1 + 1;
    if (bVar4 == 0) {
      return 0;
    }
    if (((uint)param_2 & 2) != 0) goto LAB_0040c258;
  }
  while( true ) {
    uVar2 = *(undefined4 *)param_2;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < param_1[1];
    if (bVar4 != param_1[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < param_1[2];
    if (bVar4 != param_1[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < param_1[3];
    if (bVar3 != param_1[3]) break;
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_0040c234:
  return (uint)bVar5 * -2 + 1;
}



/* ==== FUN_0040c274 @ 0040c274 ==== 
 * signature: undefined4 __cdecl FUN_0040c274(uint param_1, uint param_2, uint * param_3)
 * body: 0040c274-0040c294
 */

undefined4 __cdecl FUN_0040c274(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== ___add_12 @ 0040c295 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 0040c295-0040c2f2
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 2003 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0040c274(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0040c274(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_0040c274(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_0040c274(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== FUN_0040c2f3 @ 0040c2f3 ==== 
 * signature: undefined __cdecl FUN_0040c2f3(uint * param_1)
 * body: 0040c2f3-0040c320
 */

void __cdecl FUN_0040c2f3(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] << 1 | uVar2 >> 0x1f;
  return;
}



/* ==== FUN_0040c321 @ 0040c321 ==== 
 * signature: undefined __cdecl FUN_0040c321(uint * param_1)
 * body: 0040c321-0040c34d
 */

void __cdecl FUN_0040c321(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}



/* ==== FUN_0040c34e @ 0040c34e ==== 
 * signature: undefined __cdecl FUN_0040c34e(char * param_1, int param_2, uint * param_3)
 * body: 0040c34e-0040c414
 */

void __cdecl FUN_0040c34e(char *param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  puVar1 = param_3;
  local_8 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  if (param_2 != 0) {
    param_3 = (uint *)param_2;
    do {
      local_14 = *puVar1;
      local_10 = puVar1[1];
      local_c = puVar1[2];
      FUN_0040c2f3(puVar1);
      FUN_0040c2f3(puVar1);
      ___add_12(puVar1,&local_14);
      FUN_0040c2f3(puVar1);
      local_10 = 0;
      local_c = 0;
      local_14 = (uint)*param_1;
      ___add_12(puVar1,&local_14);
      param_1 = param_1 + 1;
      param_3 = (uint *)((int)param_3 + -1);
    } while (param_3 != (uint *)0x0);
  }
  while (puVar1[2] == 0) {
    puVar1[2] = puVar1[1] >> 0x10;
    local_8 = local_8 + 0xfff0;
    puVar1[1] = *puVar1 >> 0x10 | puVar1[1] << 0x10;
    *puVar1 = *puVar1 << 0x10;
  }
  while ((puVar1[2] & 0x8000) == 0) {
    FUN_0040c2f3(puVar1);
    local_8 = local_8 + 0xffff;
  }
  *(undefined2 *)((int)puVar1 + 10) = (undefined2)local_8;
  return;
}



/* ==== FUN_0040c415 @ 0040c415 ==== 
 * signature: undefined4 __thiscall FUN_0040c415(void * this, ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 0040c415-0040c8b5
 */

undefined4 __thiscall
FUN_0040c415(void *this,ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,
            int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  char local_60 [23];
  char local_49;
  ushort local_44;
  undefined2 uStack_42;
  undefined2 uStack_40;
  byte *local_3e;
  ushort local_3a;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  byte *local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  char *local_10;
  int local_c;
  uint local_8;
  
  local_10 = local_60;
  local_2c = 0;
  local_1c = 1;
  local_8 = 0;
  local_14 = 0;
  local_28 = 0;
  local_24 = 0;
  local_30 = 0;
  local_34 = 0;
  local_20 = (byte *)0x0;
  local_c = 0;
  local_18 = 0;
  pbVar8 = param_3;
  while( true ) {
    bVar6 = *pbVar8;
    this = (void *)CONCAT31((int3)((uint)this >> 8),bVar6);
    if ((((bVar6 != 0x20) && (bVar6 != 9)) && (bVar6 != 10)) && (bVar6 != 0xd)) break;
    pbVar8 = pbVar8 + 1;
  }
  iVar1 = 4;
  iVar9 = 0;
  iVar5 = local_14;
LAB_0040c46c:
  local_14 = iVar5;
  pbVar7 = pbVar8;
  iVar5 = 1;
  bVar6 = *pbVar7;
  pbVar8 = pbVar7 + 1;
  iVar2 = local_14;
  switch(iVar9) {
  case 0:
    if (('0' < (char)bVar6) && ((char)bVar6 < ':')) {
LAB_0040c489:
      local_14 = iVar2;
      iVar9 = 3;
      goto LAB_0040c6ae;
    }
    if (bVar6 == DAT_0040e984) goto LAB_0040c498;
    if (bVar6 == 0x2b) {
      local_2c = 0;
      iVar9 = 2;
      iVar5 = local_14;
    }
    else if (bVar6 == 0x2d) {
      local_2c = 0x8000;
      iVar9 = 2;
      iVar5 = local_14;
    }
    else {
      iVar9 = iVar5;
      iVar5 = local_14;
      if (bVar6 != 0x30) goto LAB_0040c788;
    }
    goto LAB_0040c46c;
  case 1:
    local_14 = 1;
    if (('0' < (char)bVar6) && (iVar2 = iVar5, (char)bVar6 < ':')) goto LAB_0040c489;
    iVar9 = iVar1;
    if (bVar6 != DAT_0040e984) {
      iVar9 = iVar5;
      if ((bVar6 == 0x2b) || (iVar9 = local_14, bVar6 == 0x2d)) goto LAB_0040c51d;
      iVar9 = iVar5;
      local_14 = iVar5;
      if (bVar6 != 0x30) goto LAB_0040c4f6;
    }
    goto LAB_0040c46c;
  case 2:
    if (('0' < (char)bVar6) && ((char)bVar6 < ':')) goto LAB_0040c489;
    if (bVar6 == DAT_0040e984) {
LAB_0040c498:
      iVar9 = 5;
      iVar5 = local_14;
    }
    else {
      iVar9 = iVar5;
      pbVar7 = param_3;
      iVar5 = local_14;
      if (bVar6 != 0x30) goto LAB_0040c78d;
    }
    goto LAB_0040c46c;
  case 3:
    local_14 = iVar5;
    while( true ) {
      if (DAT_0040e980 < 2) {
        uVar3 = (byte)PTR_DAT_0040e98c[(uint)bVar6 * 2] & 4;
        this = PTR_DAT_0040e98c;
      }
      else {
        pbVar7 = (byte *)0x4;
        uVar3 = FUN_0040a7e0(this,(uint)bVar6,4);
        this = pbVar7;
      }
      if (uVar3 == 0) break;
      if (local_8 < 0x19) {
        local_8 = local_8 + 1;
        pcVar4 = local_10 + 1;
        *local_10 = bVar6 - 0x30;
        local_10 = pcVar4;
      }
      else {
        local_c = local_c + 1;
      }
      bVar6 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    }
    iVar9 = iVar1;
    iVar5 = local_14;
    if (bVar6 != DAT_0040e984) goto LAB_0040c60a;
    goto LAB_0040c46c;
  case 4:
    local_14 = 1;
    local_28 = 1;
    iVar9 = iVar5;
    if (local_8 == 0) {
      while (iVar5 = local_28, iVar9 = local_14, bVar6 == 0x30) {
        local_c = local_c + -1;
        bVar6 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      }
    }
    while( true ) {
      local_14 = iVar9;
      local_28 = iVar5;
      if (DAT_0040e980 < 2) {
        uVar3 = (byte)PTR_DAT_0040e98c[(uint)bVar6 * 2] & 4;
        this = PTR_DAT_0040e98c;
      }
      else {
        pbVar7 = (byte *)0x4;
        uVar3 = FUN_0040a7e0(this,(uint)bVar6,4);
        this = pbVar7;
      }
      if (uVar3 == 0) break;
      if (local_8 < 0x19) {
        local_8 = local_8 + 1;
        local_c = local_c + -1;
        pcVar4 = local_10 + 1;
        *local_10 = bVar6 - 0x30;
        local_10 = pcVar4;
      }
      bVar6 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      iVar5 = local_28;
      iVar9 = local_14;
    }
LAB_0040c60a:
    iVar9 = local_14;
    if ((bVar6 == 0x2b) || (bVar6 == 0x2d)) {
LAB_0040c51d:
      local_14 = iVar9;
      iVar9 = 0xb;
      pbVar8 = pbVar8 + -1;
      iVar5 = local_14;
    }
    else {
LAB_0040c4f6:
      if (((char)bVar6 < 'D') ||
         (('E' < (char)bVar6 && (((char)bVar6 < 'd' || ('e' < (char)bVar6)))))) goto LAB_0040c788;
      iVar9 = 6;
      iVar5 = local_14;
    }
    goto LAB_0040c46c;
  case 5:
    local_28 = iVar5;
    if (DAT_0040e980 < 2) {
      uVar3 = (byte)PTR_DAT_0040e98c[(uint)bVar6 * 2] & 4;
      this = PTR_DAT_0040e98c;
    }
    else {
      pbVar7 = (byte *)0x4;
      uVar3 = FUN_0040a7e0(this,(uint)bVar6,4);
      this = pbVar7;
    }
    iVar9 = iVar1;
    pbVar7 = param_3;
    if (uVar3 != 0) goto LAB_0040c6ae;
    goto LAB_0040c78d;
  case 6:
    pbVar7 = pbVar7 + -1;
    this = pbVar7;
    param_3 = pbVar7;
    if (((char)bVar6 < '1') || ('9' < (char)bVar6)) {
      if (bVar6 == 0x2b) goto LAB_0040c6e3;
      if (bVar6 == 0x2d) goto LAB_0040c6d7;
      if (bVar6 != 0x30) goto LAB_0040c78d;
LAB_0040c67c:
      iVar9 = 8;
      iVar5 = local_14;
      goto LAB_0040c46c;
    }
    break;
  case 7:
    if (((char)bVar6 < '1') || ('9' < (char)bVar6)) {
      pbVar7 = param_3;
      if (bVar6 == 0x30) goto LAB_0040c67c;
      goto LAB_0040c78d;
    }
    break;
  case 8:
    local_24 = 1;
    while (bVar6 == 0x30) {
      bVar6 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    }
    if (((char)bVar6 < '1') || ('9' < (char)bVar6)) goto LAB_0040c788;
    break;
  case 9:
    local_24 = 1;
    pbVar7 = (byte *)0x0;
    goto LAB_0040c70e;
  default:
    goto switchD_0040c478_caseD_a;
  case 0xb:
    if (param_7 != 0) {
      if (bVar6 == 0x2b) {
LAB_0040c6e3:
        iVar9 = 7;
        this = pbVar7;
        param_3 = pbVar7;
        iVar5 = local_14;
      }
      else {
        param_3 = pbVar7;
        if (bVar6 != 0x2d) goto LAB_0040c78d;
LAB_0040c6d7:
        local_1c = -1;
        iVar9 = 7;
        this = pbVar7;
        param_3 = pbVar7;
        iVar5 = local_14;
      }
      goto LAB_0040c46c;
    }
    iVar9 = 10;
    pbVar8 = pbVar7;
switchD_0040c478_caseD_a:
    pbVar7 = pbVar8;
    iVar5 = local_14;
    if (iVar9 != 10) goto LAB_0040c46c;
    goto LAB_0040c78d;
  }
  iVar9 = 9;
LAB_0040c6ae:
  pbVar8 = pbVar8 + -1;
  iVar5 = local_14;
  goto LAB_0040c46c;
LAB_0040c70e:
  if (DAT_0040e980 < 2) {
    uVar3 = (byte)PTR_DAT_0040e98c[(uint)bVar6 * 2] & 4;
    this = PTR_DAT_0040e98c;
  }
  else {
    pbVar10 = (byte *)0x4;
    uVar3 = FUN_0040a7e0(this,(uint)bVar6,4);
    this = pbVar10;
  }
  if (uVar3 == 0) goto LAB_0040c758;
  this = (void *)(int)(char)bVar6;
  pbVar7 = (byte *)((int)this + (int)pbVar7 * 10 + -0x30);
  if (0x1450 < (int)pbVar7) goto LAB_0040c750;
  bVar6 = *pbVar8;
  pbVar8 = pbVar8 + 1;
  goto LAB_0040c70e;
LAB_0040c750:
  pbVar7 = (byte *)0x1451;
LAB_0040c758:
  while( true ) {
    local_20 = pbVar7;
    if (DAT_0040e980 < 2) {
      uVar3 = (byte)PTR_DAT_0040e98c[(uint)bVar6 * 2] & 4;
      this = PTR_DAT_0040e98c;
    }
    else {
      pbVar7 = (byte *)0x4;
      uVar3 = FUN_0040a7e0(this,(uint)bVar6,4);
      this = pbVar7;
    }
    if (uVar3 == 0) break;
    bVar6 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    pbVar7 = local_20;
  }
LAB_0040c788:
  pbVar7 = pbVar8 + -1;
LAB_0040c78d:
  *param_2 = (int)pbVar7;
  if (local_14 == 0) {
    local_44 = 0;
    local_3a = 0;
    local_3e = (byte *)0x0;
    param_3 = (byte *)0x0;
    local_18 = 4;
    goto LAB_0040c89b;
  }
  pcVar4 = local_10;
  if (0x18 < local_8) {
    if ('\x04' < local_49) {
      local_49 = local_49 + '\x01';
    }
    local_8 = 0x18;
    local_c = local_c + 1;
    pcVar4 = local_10 + -1;
  }
  if (local_8 == 0) {
    local_44 = 0;
    local_3a = 0;
    local_3e = (byte *)0x0;
    param_3 = (byte *)0x0;
  }
  else {
    while (pcVar4 = pcVar4 + -1, *pcVar4 == '\0') {
      local_8 = local_8 - 1;
      local_c = local_c + 1;
    }
    FUN_0040c34e(local_60,local_8,(uint *)&local_44);
    pbVar8 = local_20;
    if (local_1c < 0) {
      pbVar8 = (byte *)-(int)local_20;
    }
    pbVar8 = pbVar8 + local_c;
    if (local_24 == 0) {
      pbVar8 = pbVar8 + param_5;
    }
    if (local_28 == 0) {
      pbVar8 = pbVar8 + -param_6;
    }
    if ((int)pbVar8 < 0x1451) {
      if (-0x1451 < (int)pbVar8) {
        FUN_0040cdd4((int *)&local_44,(uint)pbVar8,param_4);
        param_3 = (byte *)CONCAT22(uStack_40,uStack_42);
        goto LAB_0040c820;
      }
      local_34 = 1;
    }
    else {
      local_30 = 1;
    }
    local_3a = (ushort)param_3;
    local_3e = param_3;
    local_44 = local_3a;
  }
LAB_0040c820:
  if (local_30 == 0) {
    if (local_34 != 0) {
      local_44 = 0;
      local_3a = 0;
      local_3e = (byte *)0x0;
      param_3 = (byte *)0x0;
      local_18 = 1;
    }
  }
  else {
    param_3 = (byte *)0x0;
    local_3a = 0x7fff;
    local_3e = (byte *)0x80000000;
    local_44 = 0;
    local_18 = 2;
  }
LAB_0040c89b:
  *(byte **)(param_1 + 3) = local_3e;
  *(byte **)(param_1 + 1) = param_3;
  param_1[5] = local_3a | (ushort)local_2c;
  *param_1 = local_44;
  return local_18;
}



/* ==== FUN_0040c8e6 @ 0040c8e6 ==== 
 * signature: undefined4 __cdecl FUN_0040c8e6(uint param_1, uint param_2, uint param_3, int param_4, byte param_5, short * param_6)
 * body: 0040c8e6-0040cb78
 */

undefined4 __cdecl
FUN_0040c8e6(uint param_1,uint param_2,uint param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  uint uVar2;
  short *psVar3;
  char cVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined2 local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined1 local_a;
  char cStack_9;
  undefined4 local_8;
  
  psVar3 = param_6;
  uVar5 = param_3 & 0x7fff;
  local_20 = 0xcc;
  local_1f = 0xcc;
  local_1e = 0xcc;
  local_1d = 0xcc;
  local_1c = 0xcc;
  local_1b = 0xcc;
  local_1a = 0xcc;
  local_19 = 0xcc;
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xfb;
  local_15 = 0x3f;
  local_8 = 1;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((short)uVar5 != 0) || (param_2 != 0)) || (param_1 != 0)) {
    if ((short)uVar5 == 0x7fff) {
      *param_6 = 1;
      if (((param_2 == 0x80000000) && (param_1 == 0)) || ((param_2 & 0x40000000) != 0)) {
        if (((param_3 & 0x8000) == 0) || (param_2 != 0xc0000000)) {
          if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_0040c9db;
          pcVar11 = "1#INF";
        }
        else {
          if (param_1 != 0) {
LAB_0040c9db:
            pcVar11 = "1#QNAN";
            goto LAB_0040c9e0;
          }
          pcVar11 = "1#IND";
        }
        FUN_0040ad10((uint *)(param_6 + 2),(uint *)pcVar11);
        *(undefined1 *)((int)psVar3 + 3) = 5;
      }
      else {
        pcVar11 = "1#SNAN";
LAB_0040c9e0:
        FUN_0040ad10((uint *)(param_6 + 2),(uint *)pcVar11);
        *(undefined1 *)((int)psVar3 + 3) = 6;
      }
      return 0;
    }
    local_14 = 0;
    local_a = (undefined1)uVar5;
    cStack_9 = (char)(uVar5 >> 8);
    sVar8 = (short)(((uVar5 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar5 * 0x4d10 >>
                   0x10);
    local_e = param_2;
    local_12 = param_1;
    FUN_0040cdd4((int *)&local_14,-(int)sVar8,1);
    if (0x3ffe < CONCAT11(cStack_9,local_a)) {
      sVar8 = sVar8 + 1;
      FUN_0040cbb4((int *)&local_14,(int *)&local_20);
    }
    *psVar3 = sVar8;
    iVar10 = param_4;
    if (((param_5 & 1) == 0) || (iVar10 = param_4 + sVar8, 0 < param_4 + sVar8)) {
      if (0x15 < iVar10) {
        iVar10 = 0x15;
      }
      iVar9 = CONCAT11(cStack_9,local_a) - 0x3ffe;
      local_a = 0;
      cStack_9 = '\0';
      param_6 = (short *)0x8;
      do {
        FUN_0040c2f3((uint *)&local_14);
        param_6 = (short *)((int)param_6 + -1);
      } while (param_6 != (short *)0x0);
      if (iVar9 < 0) {
        param_6 = (short *)0x0;
        for (uVar5 = -iVar9 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
          FUN_0040c321((uint *)&local_14);
        }
      }
      param_4 = iVar10 + 1;
      psVar6 = psVar3 + 2;
      param_6 = psVar6;
      uVar5 = local_12;
      uVar2 = local_e;
      if (0 < param_4) {
        do {
          local_e._2_2_ = (undefined2)(uVar2 >> 0x10);
          local_e._0_2_ = (undefined2)uVar2;
          local_12._2_2_ = (undefined2)(uVar5 >> 0x10);
          local_12._0_2_ = (undefined2)uVar5;
          param_1 = CONCAT22((undefined2)local_12,local_14);
          param_2 = CONCAT22((undefined2)local_e,local_12._2_2_);
          param_3 = CONCAT13(cStack_9,CONCAT12(local_a,local_e._2_2_));
          local_12 = uVar5;
          local_e = uVar2;
          FUN_0040c2f3((uint *)&local_14);
          FUN_0040c2f3((uint *)&local_14);
          ___add_12((uint *)&local_14,&param_1);
          FUN_0040c2f3((uint *)&local_14);
          cVar4 = cStack_9;
          cStack_9 = '\0';
          psVar6 = (short *)((int)param_6 + 1);
          param_4 = param_4 + -1;
          *(char *)param_6 = cVar4 + '0';
          param_6 = psVar6;
          uVar5 = local_12;
          uVar2 = local_e;
        } while (param_4 != 0);
      }
      psVar7 = psVar6 + -1;
      psVar1 = psVar3 + 2;
      if ('4' < *(char *)((int)psVar6 + -1)) {
        for (; psVar1 <= psVar7; psVar7 = (short *)((int)psVar7 + -1)) {
          if ((char)*psVar7 != '9') {
            if (psVar1 <= psVar7) goto LAB_0040cb38;
            break;
          }
          *(char *)psVar7 = '0';
        }
        psVar7 = (short *)((int)psVar7 + 1);
        *psVar3 = *psVar3 + 1;
LAB_0040cb38:
        *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_0040cb3a:
        cVar4 = ((char)psVar7 - (char)psVar3) + -3;
        *(char *)((int)psVar3 + 3) = cVar4;
        *(undefined1 *)(cVar4 + 4 + (int)psVar3) = 0;
        return local_8;
      }
      for (; psVar1 <= psVar7; psVar7 = (short *)((int)psVar7 + -1)) {
        if ((char)*psVar7 != '0') {
          if (psVar1 <= psVar7) goto LAB_0040cb3a;
          break;
        }
      }
      *psVar3 = 0;
      *(undefined1 *)(psVar3 + 1) = 0x20;
      *(undefined1 *)((int)psVar3 + 3) = 1;
      *(char *)psVar1 = '0';
      goto LAB_0040cb70;
    }
  }
  *psVar3 = 0;
  *(undefined1 *)(psVar3 + 1) = 0x20;
  *(undefined1 *)((int)psVar3 + 3) = 1;
  *(undefined1 *)(psVar3 + 2) = 0x30;
LAB_0040cb70:
  *(undefined1 *)((int)psVar3 + 5) = 0;
  return 1;
}



/* ==== FUN_0040cb80 @ 0040cb80 ==== 
 * signature: longlong __stdcall FUN_0040cb80(uint param_1, int param_2, uint param_3, int param_4)
 * body: 0040cb80-0040cbb3
 */

longlong FUN_0040cb80(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_0040cbb4 @ 0040cbb4 ==== 
 * signature: undefined __cdecl FUN_0040cbb4(int * param_1, int * param_2)
 * body: 0040cbb4-0040cdd3
 */

void __cdecl FUN_0040cbb4(int *param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  ushort uVar11;
  byte local_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  short local_24;
  undefined2 uStack_22;
  undefined2 local_20;
  undefined1 uStack_1e;
  byte bStack_1d;
  int *local_1c;
  int local_18;
  int local_14;
  ushort *local_10;
  ushort *local_c;
  short *local_8;
  
  piVar5 = param_2;
  piVar4 = param_1;
  local_18 = 0;
  local_28 = 0;
  uStack_27 = 0;
  uStack_26 = 0;
  local_24 = 0;
  uStack_22 = 0;
  local_20 = 0;
  uStack_1e = 0;
  bStack_1d = 0;
  uVar7 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar10 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  uVar11 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar6 = (ushort)uVar7;
  piVar1 = (int *)(uVar10 + uVar7);
  if (((uVar6 < 0x7fff) && (uVar9 = (ushort)uVar10, uVar9 < 0x7fff)) && ((ushort)piVar1 < 0xbffe)) {
    if ((ushort)piVar1 < 0x3fc0) {
LAB_0040cc57:
      piVar4[2] = 0;
      piVar4[1] = 0;
      *piVar4 = 0;
      return;
    }
    if (((uVar6 != 0) || (piVar1 = (int *)((int)piVar1 + 1), (param_1[2] & 0x7fffffffU) != 0)) ||
       ((uVar6 = 0, param_1[1] != 0 || (*param_1 != 0)))) {
      param_1 = piVar1;
      if (((uVar9 == 0) && (param_1 = (int *)((int)param_1 + 1), (param_2[2] & 0x7fffffffU) == 0))
         && ((param_2[1] == 0 && (*param_2 == 0)))) goto LAB_0040cc57;
      local_14 = 0;
      local_8 = &local_24;
      param_2 = (int *)0x5;
      do {
        if (0 < (int)param_2) {
          local_c = (ushort *)(local_14 * 2 + (int)piVar4);
          local_10 = (ushort *)(piVar5 + 2);
          local_1c = param_2;
          do {
            iVar8 = FUN_0040c274(*(uint *)(local_8 + -2),(uint)*local_c * (uint)*local_10,
                                 (uint *)(local_8 + -2));
            if (iVar8 != 0) {
              *local_8 = *local_8 + 1;
            }
            local_c = local_c + 1;
            local_10 = local_10 + -1;
            local_1c = (int *)((int)local_1c + -1);
          } while (local_1c != (int *)0x0);
        }
        local_8 = local_8 + 1;
        local_14 = local_14 + 1;
        param_2 = (int *)((int)param_2 + -1);
      } while (0 < (int)param_2);
      param_1 = (int *)((int)param_1 + 0xc002);
      if ((short)(ushort)param_1 < 1) {
LAB_0040cd0b:
        param_1._0_2_ = (ushort)param_1 - 1;
        if ((short)(ushort)param_1 < 0) {
          iVar8 = -(int)(short)(ushort)param_1;
          param_1._0_2_ = (ushort)param_1 + (short)iVar8;
          do {
            if ((local_28 & 1) != 0) {
              local_18 = local_18 + 1;
            }
            FUN_0040c321((uint *)&local_28);
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          if (local_18 != 0) {
            local_28 = local_28 | 1;
          }
        }
      }
      else {
        do {
          if ((bStack_1d & 0x80) != 0) break;
          FUN_0040c2f3((uint *)&local_28);
          param_1 = (int *)((int)param_1 + 0xffff);
        } while (0 < (short)(ushort)param_1);
        if ((short)(ushort)param_1 < 1) goto LAB_0040cd0b;
      }
      if ((0x8000 < CONCAT11(uStack_27,local_28)) ||
         (sVar2 = CONCAT11(bStack_1d,uStack_1e), iVar3 = CONCAT22(local_20,uStack_22),
         iVar8 = CONCAT22(local_24,uStack_26),
         (CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)) & 0x1ffff) == 0x18000)) {
        if (CONCAT22(local_24,uStack_26) == -1) {
          iVar8 = 0;
          if (CONCAT22(local_20,uStack_22) == -1) {
            if (CONCAT11(bStack_1d,uStack_1e) == -1) {
              param_1._0_2_ = (ushort)param_1 + 1;
              sVar2 = -0x8000;
              iVar3 = 0;
              iVar8 = 0;
            }
            else {
              sVar2 = CONCAT11(bStack_1d,uStack_1e) + 1;
              iVar3 = 0;
              iVar8 = 0;
            }
          }
          else {
            sVar2 = CONCAT11(bStack_1d,uStack_1e);
            iVar3 = CONCAT22(local_20,uStack_22) + 1;
          }
        }
        else {
          iVar8 = CONCAT22(local_24,uStack_26) + 1;
          sVar2 = CONCAT11(bStack_1d,uStack_1e);
          iVar3 = CONCAT22(local_20,uStack_22);
        }
      }
      local_24 = (short)((uint)iVar8 >> 0x10);
      uStack_26 = (undefined2)iVar8;
      local_20 = (undefined2)((uint)iVar3 >> 0x10);
      uStack_22 = (undefined2)iVar3;
      bStack_1d = (byte)((ushort)sVar2 >> 8);
      uStack_1e = (undefined1)sVar2;
      if (0x7ffe < (ushort)param_1) goto LAB_0040cdb4;
      uVar6 = (ushort)param_1 | uVar11;
      *(undefined2 *)piVar4 = uStack_26;
      *(uint *)((int)piVar4 + 2) = CONCAT22(uStack_22,local_24);
      *(uint *)((int)piVar4 + 6) = CONCAT13(bStack_1d,CONCAT12(uStack_1e,local_20));
    }
    *(ushort *)((int)piVar4 + 10) = uVar6;
  }
  else {
LAB_0040cdb4:
    piVar4[1] = 0;
    *piVar4 = 0;
    piVar4[2] = (-(uint)(uVar11 != 0) & 0x80000000) + 0x7fff8000;
  }
  return;
}



/* ==== FUN_0040cdd4 @ 0040cdd4 ==== 
 * signature: undefined __cdecl FUN_0040cdd4(int * param_1, uint param_2, int param_3)
 * body: 0040cdd4-0040ce4f
 */

void __cdecl FUN_0040cdd4(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 local_10;
  undefined4 local_e;
  undefined2 uStack_a;
  int iStack_8;
  
  iVar3 = 0x40eb80;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      iVar3 = 0x40ece0;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      iVar3 = iVar3 + 0x54;
      uVar1 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar1;
      if (uVar2 != 0) {
        piVar4 = (int *)(iVar3 + uVar2 * 0xc);
        if (0x7fff < *(ushort *)(iVar3 + uVar2 * 0xc)) {
          local_10 = (undefined2)*piVar4;
          local_e._0_2_ = (undefined2)((uint)*piVar4 >> 0x10);
          local_e._2_2_ = (undefined2)piVar4[1];
          uStack_a = (undefined2)((uint)piVar4[1] >> 0x10);
          iStack_8 = piVar4[2];
          local_e = CONCAT22(local_e._2_2_,(undefined2)local_e) + -1;
          piVar4 = (int *)&local_10;
        }
        FUN_0040cbb4(param_1,piVar4);
      }
    }
  }
  return;
}



/* ==== FUN_0040ce50 @ 0040ce50 ==== 
 * signature: char * __cdecl FUN_0040ce50(uint param_1, char * param_2, uint param_3)
 * body: 0040ce50-0040ce7c
 */

char * __cdecl FUN_0040ce50(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
    param_3 = 10;
  }
  else {
    iVar1 = 0;
  }
  FUN_0040ce7d(param_1,param_2,param_3,iVar1);
  return param_2;
}



/* ==== FUN_0040ce7d @ 0040ce7d ==== 
 * signature: undefined __cdecl FUN_0040ce7d(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 0040ce7d-0040ced8
 */

void __cdecl FUN_0040ce7d(uint param_1,char *param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  
  pcVar2 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    param_2 = param_2 + 1;
    param_1 = -param_1;
    pcVar2 = param_2;
  }
  do {
    pcVar3 = pcVar2;
    uVar1 = (ulonglong)param_1;
    param_1 = param_1 / param_3;
    cVar4 = (char)(uVar1 % (ulonglong)param_3);
    if ((uint)(uVar1 % (ulonglong)param_3) < 10) {
      cVar4 = cVar4 + '0';
    }
    else {
      cVar4 = cVar4 + 'W';
    }
    *pcVar3 = cVar4;
    pcVar2 = pcVar3 + 1;
  } while (param_1 != 0);
  pcVar3[1] = '\0';
  do {
    cVar4 = *pcVar3;
    *pcVar3 = *param_2;
    *param_2 = cVar4;
    pcVar3 = pcVar3 + -1;
    param_2 = param_2 + 1;
  } while (param_2 < pcVar3);
  return;
}



/* ==== FUN_0040cee0 @ 0040cee0 ==== 
 * signature: undefined8 __stdcall FUN_0040cee0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 0040cee0-0040cf47
 */

undefined8 FUN_0040cee0(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== __break @ 0040cf48 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040cf48-0040cf48
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040cf49 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040cf49-0040cf49
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040cf4a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040cf4a-0040cf4a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040cf4b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040cf4b-0040cf4b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040cf4c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040cf4c-0040cf4c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040cf4d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040cf4d-0040cf4d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040cf4e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040cf4e-0040cf4e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 0040cf4f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040cf4f-0040cf4f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040cf50 @ 0040cf50 ==== 
 * signature: undefined8 __stdcall FUN_0040cf50(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 0040cf50-0040cf70
 */

undefined8 FUN_0040cf50(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_0040cf71 @ 0040cf71 ==== 
 * signature: undefined8 __stdcall FUN_0040cf71(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 0040cf71-0040cfc4
 */

undefined8 FUN_0040cf71(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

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



/* ==== __break @ 0040cfc5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040cfc5-0040cfc5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 0040cfc6 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 0040cfc6-0040cfcb
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x0040cfc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


