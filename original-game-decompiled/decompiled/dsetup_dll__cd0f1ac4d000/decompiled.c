/* Ghidra 12.1.4 generated C-like pseudocode for dsetup.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001380 @ 10001380 ==== 
 * signature: undefined4 __stdcall FUN_10001380(undefined4 param_1, int param_2)
 * body: 10001380-10001411
 */

undefined4 FUN_10001380(undefined4 param_1,int param_2)

{
  HANDLE hObject;
  DWORD DVar1;
  
  if (param_2 == 0) {
    DAT_10007084 = 0;
    CloseHandle(DAT_10007090);
    if (DAT_1000707c != (HMODULE)0x0) {
      FreeLibrary(DAT_1000707c);
      return 1;
    }
  }
  else if (param_2 == 1) {
    hObject = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,s__DSETUP_DLL_Mutex_1000603f + 1);
    if (hObject != (HANDLE)0x0) {
      DVar1 = GetLastError();
      if (DVar1 != 0xb7) {
        DAT_10007090 = hObject;
        DAT_10007078 = param_1;
        return 1;
      }
    }
    CloseHandle(hObject);
    return 0;
  }
  return 1;
}



/* ==== FUN_10001420 @ 10001420 ==== 
 * signature: undefined __cdecl FUN_10001420(char * param_1, uint * param_2)
 * body: 10001420-100014c7
 */

void __cdecl FUN_10001420(char *param_1,uint *param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  uVar3 = 0;
  uVar2 = 0;
  pcVar1 = _strtok(param_1,(char *)helper_version_delimiters);
  if (pcVar1 != (char *)0x0) {
    iVar4 = _atoi(pcVar1);
    pcVar1 = _strtok((char *)0x0,(char *)helper_version_delimiters);
    if (pcVar1 != (char *)0x0) {
      uVar3 = _atoi(pcVar1);
      pcVar1 = _strtok((char *)0x0,(char *)helper_version_delimiters);
      if (pcVar1 != (char *)0x0) {
        iVar5 = _atoi(pcVar1);
        pcVar1 = _strtok((char *)0x0,(char *)helper_version_delimiters);
        if (pcVar1 != (char *)0x0) {
          uVar2 = _atoi(pcVar1);
        }
      }
    }
  }
  *param_2 = iVar4 << 0x10 | uVar3 & 0xffff;
  param_2[1] = iVar5 << 0x10 | uVar2 & 0xffff;
  return;
}



/* ==== FUN_100014d0 @ 100014d0 ==== 
 * signature: bool __cdecl FUN_100014d0(uint * param_1)
 * body: 100014d0-10001561
 */

bool __cdecl FUN_100014d0(uint *param_1)

{
  LSTATUS LVar1;
  HKEY local_10c;
  DWORD local_108;
  BYTE local_104 [260];
  
  local_10c = (HKEY)0x0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,s_software_microsoft_directx_1000605c,0,0xf003f,&local_10c)
  ;
  if (LVar1 != 0) {
    return false;
  }
  local_108 = 0x104;
  LVar1 = RegQueryValueExA(local_10c,s_Version_10006054,(LPDWORD)0x0,(LPDWORD)0x0,local_104,
                           &local_108);
  if (LVar1 == 0) {
    FUN_10001420((char *)local_104,param_1);
  }
  RegCloseKey(local_10c);
  return LVar1 == 0;
}



/* ==== FUN_10001570 @ 10001570 ==== 
 * signature: undefined4 __cdecl FUN_10001570(undefined4 * param_1)
 * body: 10001570-1000194f
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __cdecl FUN_10001570(undefined4 *param_1)

{
  int *piVar1;
  BOOL BVar2;
  HMODULE pHVar3;
  FARPROC pFVar4;
  int iVar5;
  HMODULE hModule;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_EDI;
  undefined4 *puVar6;
  int iVar7;
  int *local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined4 uStack_3b4;
  CHAR aCStack_3b0 [16];
  CHAR local_3a0 [260];
  _OSVERSIONINFOA local_29c;
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  local_41c = (int *)0x0;
  local_414 = 0;
  local_418 = 0;
  local_410 = 0;
  GetCurrentDirectoryA(0x104,local_104);
  GetSystemDirectoryA(local_208,0x104);
  SetCurrentDirectoryA(local_208);
  local_29c.dwOSVersionInfoSize = 0x94;
  *param_1 = 0;
  param_1[1] = 0;
  BVar2 = GetVersionExA(&local_29c);
  if (BVar2 != 0) {
    if (local_29c.dwPlatformId == 2) {
      if (3 < local_29c.dwMajorVersion) {
        if (local_29c.dwMajorVersion == 4) {
          *param_1 = 0x40002;
          lstrcpyA(local_3a0,local_208);
          lstrcatA(local_3a0,s__DINPUT_DLL_1000617c);
          pHVar3 = LoadLibraryA(local_3a0);
          if (pHVar3 == (HMODULE)0x0) {
            OutputDebugStringA(s_Couldn_t_LoadLibrary_DInput_1000615c);
          }
          else {
            pFVar4 = GetProcAddress(pHVar3,s_DirectInputCreateA_10006148);
            FreeLibrary(pHVar3);
            if (pFVar4 == (FARPROC)0x0) {
              OutputDebugStringA(s_Couldn_t_GetProcAddress_DInputCr_10006120);
            }
            else {
              *param_1 = 0x40003;
            }
          }
        }
        else {
          param_1[1] = 0x10000;
          *param_1 = 0x40005;
        }
      }
    }
    else if ((local_29c.dwBuildNumber & 0xffff) < 0x54a) {
      lstrcpyA(local_3a0,local_208);
      lstrcatA(local_3a0,s__DRAW_DLL_10006114);
      pHVar3 = LoadLibraryA(local_3a0);
      if (pHVar3 == (HMODULE)0x0) {
        FreeLibrary((HMODULE)0x0);
      }
      else {
        pFVar4 = GetProcAddress(pHVar3,s_DirectDrawCreate_10006100);
        if (pFVar4 == (FARPROC)0x0) {
          FreeLibrary(pHVar3);
          OutputDebugStringA(s_Couldn_t_LoadLibrary_DDraw_100060e0);
        }
        else {
          iVar5 = (*pFVar4)();
          piVar1 = local_41c;
          if (iVar5 < 0) {
            FreeLibrary(pHVar3);
            OutputDebugStringA(s_Couldn_t_create_DDraw_100060c8);
          }
          else {
            *param_1 = 0x40001;
            iVar7 = 0x10001030;
            iVar5 = (**(code **)*local_41c)();
            if (iVar5 < 0) {
              (**(code **)(*unaff_EDI + 8))();
              FreeLibrary(pHVar3);
              OutputDebugStringA(s_Couldn_t_QI_DDraw2_100060b0);
            }
            else {
              (**(code **)(*unaff_EBX + 8))();
              *param_1 = 0x40002;
              lstrcpyA(aCStack_3b0,local_29c.szCSDVersion + 0x70);
              lstrcatA(aCStack_3b0,s__DINPUT_DLL_1000617c);
              hModule = LoadLibraryA(aCStack_3b0);
              if (hModule == (HMODULE)0x0) {
                OutputDebugStringA(s_Couldn_t_LoadLibrary_DInput_1000615c);
                (**(code **)(*unaff_EBP + 8))(unaff_EBP);
                FreeLibrary(pHVar3);
              }
              else {
                pFVar4 = GetProcAddress(hModule,s_DirectInputCreateA_10006148);
                FreeLibrary(hModule);
                if (pFVar4 == (FARPROC)0x0) {
                  FreeLibrary(pHVar3);
                  (**(code **)(*unaff_EBP + 8))(unaff_EBP);
                  OutputDebugStringA(s_Couldn_t_GetProcAddress_DInputCr_10006120);
                }
                else {
                  *param_1 = 0x40003;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
                  RtlZeroMemory((uchar *)&local_41c,0x6c);
                  local_41c = (int *)0x6c;
                  local_418 = 1;
                  uStack_3b4 = 0x200;
                  puVar6 = (undefined4 *)0x0;
                  iVar5 = (**(code **)(*unaff_EBP + 0x50))(unaff_EBP,0,8);
                  if (iVar5 < 0) {
                    (**(code **)(*piVar1 + 8))(piVar1);
                    FreeLibrary(pHVar3);
                    *param_1 = 0;
                    OutputDebugStringA(s_Couldn_t_Set_coop_level_10006094);
                  }
                  else {
                    iVar5 = (**(code **)(*piVar1 + 0x18))();
                    if (iVar5 < 0) {
                      (**(code **)(*unaff_EBP + 8))(unaff_EBP);
                      FreeLibrary(pHVar3);
                      *param_1 = 0;
                      OutputDebugStringA(s_Couldn_t_CreateSurface_10006078);
                    }
                    else {
                      iVar5 = (**(code **)*puVar6)(puVar6,0x10001060,&stack0xfffffbc4);
                      if (iVar5 < 0) {
                        (*(code *)unaff_EDI[2])(&stack0xfffffbd8);
                      }
                      else {
                        *param_1 = 0x40005;
                        (**(code **)(iVar7 + 8))(&stack0xfffffbcc);
                        (**(code **)(*piVar1 + 8))(piVar1);
                      }
                      FreeLibrary(pHVar3);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      param_1[1] = 0x10000;
      *param_1 = 0x40005;
    }
  }
  SetCurrentDirectoryA(local_104);
  return 1;
}



/* ==== DirectXSetupGetVersion @ 10001950 ==== 
 * signature: undefined4 __stdcall DirectXSetupGetVersion(uint * param_1, undefined4 * param_2)
 * body: 10001950-100019a1
 */

undefined4 DirectXSetupGetVersion(uint *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  uint local_8;
  undefined4 local_4;
  
                    /* 0x1950  11  DirectXSetupGetVersion */
  local_8 = 0;
  local_4 = 0;
  bVar1 = FUN_100014d0(&local_8);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_10001570(&local_8);
  }
  if (param_1 != (uint *)0x0) {
    *param_1 = local_8;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_4;
  }
  return 1;
}



/* ==== FUN_100019b0 @ 100019b0 ==== 
 * signature: undefined4 __cdecl FUN_100019b0(undefined4 * param_1)
 * body: 100019b0-10001b5b
 */

undefined4 __cdecl FUN_100019b0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_19c;
  _OSVERSIONINFOA local_198;
  CHAR local_104 [260];
  
  local_198.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_198);
  if (local_198.dwPlatformId == 0) {
    DirectXLoadString(0x138b,local_104,0x104);
    uVar2 = 0x40;
    uVar1 = 4;
  }
  else if (local_198.dwPlatformId == 1) {
    if (((local_198.dwMajorVersion != 4) || (local_198.dwMinorVersion != 0)) ||
       (0x3b5 < (ushort)local_198.dwBuildNumber)) {
      return 1;
    }
    DirectXLoadString(0x138a,local_104,0x104);
    uVar2 = 0x10;
    uVar1 = 3;
  }
  else {
    if (local_198.dwPlatformId != 2) {
      DirectXLoadString(5000,local_104,0x104);
      DirectXSetupCallback(1,0x10,local_104,0,0);
      *param_1 = 0xfffffff5;
      return 0;
    }
    if (3 < local_198.dwMajorVersion) {
      DirectXSetupGetVersion(&local_19c,(undefined4 *)0x0);
      if (local_19c == 0) {
        DirectXLoadString(0x138f,local_104,0x104);
        DirectXSetupCallback(8,0x10,local_104,0,0);
        *param_1 = 0xfffffff3;
        return 0;
      }
      *param_1 = 0;
      return 0;
    }
    DirectXLoadString(0x1389,local_104,0x104);
    uVar2 = 0x10;
    uVar1 = 2;
  }
  DirectXSetupCallback(uVar1,uVar2,local_104,0,0);
  *param_1 = 0xffffffff;
  return 0;
}



/* ==== FUN_10001b60 @ 10001b60 ==== 
 * signature: char * __cdecl FUN_10001b60(char * param_1)
 * body: 10001b60-10001b91
 */

char * __cdecl FUN_10001b60(char *param_1)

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
    if (param_1 == pcVar2) {
      return param_1;
    }
    if ((*pcVar2 == '\\') || (*pcVar2 == ':')) break;
    pcVar2 = pcVar2 + -1;
  }
  return pcVar2 + 1;
}



/* ==== FUN_10001ba0 @ 10001ba0 ==== 
 * signature: undefined4 __cdecl FUN_10001ba0(undefined4 param_1, undefined4 * param_2)
 * body: 10001ba0-10001ceb
 */

undefined4 __cdecl FUN_10001ba0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char *lpString1;
  CHAR local_30c [260];
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  iVar1 = FUN_100019b0(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  if (DAT_1000707c == (HMODULE)0x0) {
    GetCurrentDirectoryA(0x104,local_208);
    GetModuleFileNameA(DAT_10007078,local_30c,0x104);
    lpString1 = FUN_10001b60(local_30c);
    *lpString1 = '\0';
    SetCurrentDirectoryA(local_30c);
    lstrcpyA(lpString1,s_DSETUP32_DLL_100061b4);
    DAT_1000707c = LoadLibraryA(s_DSETUP32_DLL_100061b4);
    SetCurrentDirectoryA(local_208);
    if (DAT_1000707c == (HMODULE)0x0) goto LAB_10001cae;
  }
  if (DAT_10007094 == (FARPROC)0x0) {
    DAT_10007094 = GetProcAddress(DAT_1000707c,s_iDirectXSetup_100061a4);
  }
  if (DAT_10007070 == (FARPROC)0x0) {
    DAT_10007070 = GetProcAddress(DAT_1000707c,s_iDirectXDeviceDriverSetup_10006188);
  }
  if ((DAT_10007094 != (FARPROC)0x0) && (DAT_10007070 != (FARPROC)0x0)) {
    return 1;
  }
LAB_10001cae:
  DirectXLoadString(0x1390,local_104,0x104);
  DirectXSetupCallback(9,0x10,local_104,0,0);
  *param_2 = 0xfffffff7;
  return 0;
}



/* ==== DirectXLoadString @ 10001cf0 ==== 
 * signature: undefined __stdcall DirectXLoadString(UINT param_1, LPSTR param_2, int param_3)
 * body: 10001cf0-10001d0f
 */

void DirectXLoadString(UINT param_1,LPSTR param_2,int param_3)

{
                    /* 0x1cf0  14  DirectXLoadString */
  LoadStringA(DAT_10007078,param_1,param_2,param_3);
  return;
}



/* ==== FUN_10001d10 @ 10001d10 ==== 
 * signature: undefined4 __stdcall FUN_10001d10(void)
 * body: 10001d10-10001d14
 */

undefined4 FUN_10001d10(void)

{
  return 0;
}



/* ==== FUN_10001d20 @ 10001d20 ==== 
 * signature: undefined __stdcall FUN_10001d20(void)
 * body: 10001d20-10001d8b
 */

void FUN_10001d20(void)

{
  int iVar1;
  BOOL BVar2;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
  while (iVar1 != 0) {
    BVar2 = GetMessageA(&local_1c,(HWND)0x0,0,0);
    if (BVar2 != 0) {
      TranslateMessage(&local_1c);
      DispatchMessageA(&local_1c);
    }
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
  }
  return;
}



/* ==== FUN_10001d90 @ 10001d90 ==== 
 * signature: undefined4 __cdecl FUN_10001d90(uint param_1)
 * body: 10001d90-10001dfb
 */

undefined4 __cdecl FUN_10001d90(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & 0xf0f;
  if (uVar1 < 0x102) {
    if (uVar1 == 0x101) {
switchD_10001dc1_caseD_105:
      return 2;
    }
    switch(uVar1) {
    case 0:
    case 1:
      return 1;
    case 2:
      return 3;
    case 3:
    case 4:
      return 6;
    case 5:
      goto switchD_10001da7_caseD_5;
    }
  }
  else if (uVar1 < 0x203) {
    if (uVar1 == 0x202) {
      return 5;
    }
    switch(uVar1) {
    case 0x102:
switchD_10001da7_caseD_5:
      return 4;
    case 0x103:
    case 0x104:
      return 7;
    case 0x105:
      goto switchD_10001dc1_caseD_105;
    }
  }
  else if (uVar1 == 0x203) {
    return 2;
  }
  return 0;
}



/* ==== DirectXSetupCallback @ 10001e30 ==== 
 * signature: int __stdcall DirectXSetupCallback(uint param_1, uint param_2, LPCSTR param_3, undefined4 param_4, undefined4 param_5)
 * body: 10001e30-10001f48
 */

int DirectXSetupCallback
              (uint param_1,uint param_2,LPCSTR param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  CHAR aCStack_104 [260];
  
                    /* 0x1e30  12  DirectXSetupCallback */
  FUN_10001d20();
  if ((DAT_10007084 == (code *)0x0) ||
     (((999 < param_1 && ((DAT_10007088 & 0x40000) == 0)) ||
      (iVar1 = (*DAT_10007084)(param_1,param_2,param_3,param_4,param_5), iVar1 == 0)))) {
    if ((param_1 != 0) && (param_3 != (LPCSTR)0x0)) {
      if (param_2 != 0) {
        if ((param_1 == 0xb) && ((DAT_10007088 & 0x10000000) == 0)) {
          iVar1 = FUN_10001d90(param_2);
          return iVar1;
        }
        DirectXLoadString(1000,aCStack_104,0x104);
        iVar1 = MessageBoxA(DAT_10007080,param_3,aCStack_104,param_2);
        return iVar1;
      }
      if (DAT_1000708c == (HWND)0x0) {
        DAT_1000708c = CreateDialogParamA(DAT_10007078,(LPCSTR)0x64,DAT_10007080,FUN_10001d10,0);
      }
      SetDlgItemTextA(DAT_1000708c,0xfa1,param_3);
    }
    iVar1 = 1;
  }
  return iVar1;
}



/* ==== DirectXSetupGetFileVersion @ 10001f50 ==== 
 * signature: undefined4 __cdecl DirectXSetupGetFileVersion(LPCSTR param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10001f50-10001ff5
 */

undefined4 __cdecl
DirectXSetupGetFileVersion(LPCSTR param_1,undefined4 *param_2,undefined4 *param_3)

{
  DWORD uBytes;
  HLOCAL lpData;
  BOOL BVar1;
  LPVOID local_10;
  undefined4 local_c;
  DWORD local_8;
  uint local_4;
  
                    /* 0x1f50  13  DirectXSetupGetFileVersion */
  local_c = 0;
  *param_2 = 0;
  *param_3 = 0;
  uBytes = GetFileVersionInfoSizeA(param_1,&local_8);
  if (uBytes != 0) {
    lpData = LocalAlloc(0x40,uBytes);
    BVar1 = GetFileVersionInfoA(param_1,local_8,uBytes,lpData);
    if (BVar1 != 0) {
      local_4 = 0x34;
      BVar1 = VerQueryValueA(lpData,&DAT_100061c4,&local_10,&local_4);
      if ((BVar1 != 0) && (local_10 != (LPVOID)0x0)) {
        local_c = 1;
        *param_2 = *(undefined4 *)((int)local_10 + 8);
        *param_3 = *(undefined4 *)((int)local_10 + 0xc);
      }
    }
    LocalFree(lpData);
  }
  return local_c;
}



/* ==== FUN_10002000 @ 10002000 ==== 
 * signature: undefined4 __stdcall FUN_10002000(void)
 * body: 10002000-100020af
 */

undefined4 FUN_10002000(void)

{
  char *pcVar1;
  BOOL BVar2;
  CHAR local_118 [4];
  DWORD local_114;
  DWORD local_110;
  DWORD local_10c;
  DWORD local_108;
  CHAR local_104 [260];
  
  GetWindowsDirectoryA(local_118,0x104);
  pcVar1 = FUN_10003240(local_118,'\\');
  if (pcVar1 != (char *)0x0) {
    pcVar1[1] = '\0';
  }
  BVar2 = GetDiskFreeSpaceA(local_118,&local_10c,&local_110,&local_114,&local_108);
  if (BVar2 == 0) {
    return 0xfffffffa;
  }
  if (local_114 * local_110 * local_10c < 0xf00000) {
    DirectXLoadString(0x13a9,local_104,0x104);
    DirectXSetupCallback(0xc,0x10,local_104,0,0);
    return 0xfffffffa;
  }
  return 0;
}



/* ==== DirectXSetupSetCallback @ 100020b0 ==== 
 * signature: undefined4 __stdcall DirectXSetupSetCallback(undefined4 param_1)
 * body: 100020b0-100020bd
 */

undefined4 DirectXSetupSetCallback(undefined4 param_1)

{
                    /* 0x20b0  10  DirectXSetupSetCallback */
  DAT_10007084 = param_1;
  return 0;
}



/* ==== DirectXSetupA @ 100020c0 ==== 
 * signature: int __stdcall DirectXSetupA(undefined4 param_1, undefined4 param_2, uint param_3)
 * body: 100020c0-1000218a
 */

int DirectXSetupA(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int local_108;
  CHAR local_104 [260];
  
                    /* 0x20c0  5  DirectXSetupA */
  local_108 = 0;
  if ((param_3 & 0x1a27) != 0) {
    param_3 = param_3 | 0x10018;
  }
  DAT_10007080 = param_1;
  DAT_10007088 = param_3;
  local_108 = FUN_10002000();
  if (-1 < local_108) {
    iVar1 = FUN_10001ba0(param_2,&local_108);
    if (iVar1 != 0) {
      DirectXLoadString(0x139c,local_104,0x104);
      DirectXSetupCallback(0xd,0,local_104,0,0);
      local_108 = (*DAT_10007094)(param_2,param_3);
      if (((param_3 & 0x10000) != 0) && (0 < local_108)) {
        FUN_10002bd0();
      }
    }
  }
  if (DAT_1000708c != (HWND)0x0) {
    DestroyWindow(DAT_1000708c);
    DAT_1000708c = (HWND)0x0;
  }
  return local_108;
}



/* ==== DirectXSetupW @ 10002190 ==== 
 * signature: undefined4 __stdcall DirectXSetupW(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002190-100021fa
 */

undefined4 DirectXSetupW(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CHAR local_104 [260];
  
                    /* 0x2190  8  DirectXSetupW */
  DAT_10007080 = param_1;
  DAT_10007088 = param_3;
  DirectXLoadString(0x1391,local_104,0x104);
  DirectXSetupCallback(10,0x10,local_104,0,0);
  if (DAT_1000708c != (HWND)0x0) {
    DestroyWindow(DAT_1000708c);
    DAT_1000708c = (HWND)0x0;
  }
  return 0xfffffff7;
}



/* ==== DirectXDeviceDriverSetupA @ 10002200 ==== 
 * signature: int __stdcall DirectXDeviceDriverSetupA(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10002200-100022b0
 */

int DirectXDeviceDriverSetupA
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_108;
  CHAR local_104 [260];
  
                    /* 0x2200  1  DirectXDeviceDriverSetupA */
  DAT_10007080 = param_1;
  local_108 = 0;
  DAT_10007088 = param_4;
  local_108 = FUN_10002000();
  if (-1 < local_108) {
    iVar1 = FUN_10001ba0(param_3,&local_108);
    if (iVar1 != 0) {
      DirectXLoadString(0x139c,local_104,0x104);
      DirectXSetupCallback(0xd,0,local_104,0,0);
      local_108 = (*DAT_10007070)(param_2,param_3,param_4);
    }
  }
  if (DAT_1000708c != (HWND)0x0) {
    DestroyWindow(DAT_1000708c);
    DAT_1000708c = (HWND)0x0;
  }
  return local_108;
}



/* ==== DirectXDeviceDriverSetupW @ 100022c0 ==== 
 * signature: undefined4 __stdcall DirectXDeviceDriverSetupW(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100022c0-1000232a
 */

undefined4
DirectXDeviceDriverSetupW
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  CHAR local_104 [260];
  
                    /* 0x22c0  2  DirectXDeviceDriverSetupW */
  DAT_10007080 = param_1;
  DAT_10007088 = param_4;
  DirectXLoadString(0x1391,local_104,0x104);
  DirectXSetupCallback(10,0x10,local_104,0,0);
  if (DAT_1000708c != (HWND)0x0) {
    DestroyWindow(DAT_1000708c);
    DAT_1000708c = (HWND)0x0;
  }
  return 0xfffffff7;
}



/* ==== DirectXRegisterApplicationA @ 10002330 ==== 
 * signature: undefined4 __stdcall DirectXRegisterApplicationA(undefined4 param_1, int * param_2)
 * body: 10002330-1000259c
 */

undefined4 DirectXRegisterApplicationA(undefined4 param_1,int *param_2)

{
  BYTE *lpData;
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  LSTATUS LVar3;
  DWORD DVar4;
  HKEY local_51c;
  DWORD local_518;
  CHAR local_514 [260];
  BYTE local_410 [260];
  CHAR local_30c [260];
  OLECHAR local_208 [260];
  
                    /* 0x2330  3  DirectXRegisterApplicationA */
  if (((param_2 != (int *)0x0) && (bVar1 = FUN_10002a80(param_2), CONCAT31(extraout_var,bVar1) != 0)
      ) && (iVar2 = LoadStringA(DAT_10007078,2000,local_30c,0x104), iVar2 != 0)) {
    wsprintfA(local_514,local_30c,param_2[2]);
    LVar3 = RegCreateKeyExA((HKEY)0x80000002,local_514,0,(LPSTR)0x0,0,0xf003f,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_51c,&local_518);
    if (((LVar3 == 0) && (iVar2 = StringFromGUID2((GUID *)param_2[3],local_208,0x104), iVar2 != 0))
       && ((iVar2 = WideCharToMultiByte(0,0,local_208,iVar2,(LPSTR)local_410,0x104,(LPCSTR)0x0,
                                        (LPBOOL)0x0), iVar2 != 0 &&
           (iVar2 = LoadStringA(DAT_10007078,0x7d1,local_514,0x104), iVar2 != 0)))) {
      DVar4 = lstrlenA((LPCSTR)local_410);
      LVar3 = RegSetValueExA(local_51c,local_514,0,1,local_410,DVar4);
      if ((LVar3 == 0) && (iVar2 = LoadStringA(DAT_10007078,0x7d2,local_514,0x104), iVar2 != 0)) {
        DVar4 = lstrlenA((LPCSTR)param_2[4]);
        LVar3 = RegSetValueExA(local_51c,local_514,0,1,(BYTE *)param_2[4],DVar4);
        if ((LVar3 == 0) && (iVar2 = LoadStringA(DAT_10007078,0x7d3,local_514,0x104), iVar2 != 0)) {
          DVar4 = lstrlenA((LPCSTR)param_2[5]);
          LVar3 = RegSetValueExA(local_51c,local_514,0,1,(BYTE *)param_2[5],DVar4);
          if ((LVar3 == 0) && (iVar2 = LoadStringA(DAT_10007078,0x7d5,local_514,0x104), iVar2 != 0))
          {
            DVar4 = lstrlenA((LPCSTR)param_2[6]);
            LVar3 = RegSetValueExA(local_51c,local_514,0,1,(BYTE *)param_2[6],DVar4);
            if ((LVar3 == 0) &&
               (iVar2 = LoadStringA(DAT_10007078,0x7d4,local_514,0x104), iVar2 != 0)) {
              lpData = (BYTE *)param_2[7];
              DVar4 = lstrlenA((LPCSTR)lpData);
              LVar3 = RegSetValueExA(local_51c,local_514,0,1,lpData,DVar4);
              if (LVar3 == 0) {
                RegCloseKey(local_51c);
                return 1;
              }
            }
          }
        }
      }
    }
    if (local_51c != (HKEY)0x0) {
      RegCloseKey(local_51c);
    }
  }
  return 0;
}



/* ==== DirectXRegisterApplicationW @ 100025a0 ==== 
 * signature: undefined4 __stdcall DirectXRegisterApplicationW(undefined4 param_1, int * param_2)
 * body: 100025a0-10002841
 */

undefined4 DirectXRegisterApplicationW(undefined4 param_1,int *param_2)

{
  LPCWSTR lpString;
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  LSTATUS LVar3;
  HKEY local_6b4;
  DWORD local_6b0;
  _OSVERSIONINFOA local_6ac;
  WCHAR local_618 [260];
  OLECHAR local_410 [260];
  WCHAR local_208 [260];
  
                    /* 0x25a0  4  DirectXRegisterApplicationW */
  local_6b4 = (HKEY)0x0;
  local_6ac.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_6ac);
  if ((((local_6ac.dwPlatformId == 2) && (3 < local_6ac.dwMajorVersion)) && (param_2 != (int *)0x0))
     && ((bVar1 = FUN_10002b10(param_2), CONCAT31(extraout_var,bVar1) != 0 &&
         (iVar2 = LoadStringW(DAT_10007078,2000,local_208,0x104), iVar2 != 0)))) {
    wsprintfW(local_618,local_208,param_2[2]);
    LVar3 = RegCreateKeyExW((HKEY)0x80000002,local_618,0,(LPWSTR)0x0,0,0xf003f,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_6b4,&local_6b0);
    if ((LVar3 == 0) &&
       ((iVar2 = StringFromGUID2((GUID *)param_2[3],local_410,0x104), iVar2 != 0 &&
        (iVar2 = LoadStringW(DAT_10007078,0x7d1,local_618,0x104), iVar2 != 0)))) {
      iVar2 = lstrlenW(local_410);
      LVar3 = RegSetValueExW(local_6b4,local_618,0,1,(BYTE *)local_410,iVar2 * 2);
      if ((LVar3 == 0) && (iVar2 = LoadStringW(DAT_10007078,0x7d2,local_618,0x104), iVar2 != 0)) {
        iVar2 = lstrlenW((LPCWSTR)param_2[4]);
        LVar3 = RegSetValueExW(local_6b4,local_618,0,1,(BYTE *)param_2[4],iVar2 * 2);
        if ((LVar3 == 0) && (iVar2 = LoadStringW(DAT_10007078,0x7d3,local_618,0x104), iVar2 != 0)) {
          iVar2 = lstrlenW((LPCWSTR)param_2[5]);
          LVar3 = RegSetValueExW(local_6b4,local_618,0,1,(BYTE *)param_2[5],iVar2 * 2);
          if ((LVar3 == 0) && (iVar2 = LoadStringW(DAT_10007078,0x7d5,local_618,0x104), iVar2 != 0))
          {
            iVar2 = lstrlenW((LPCWSTR)param_2[6]);
            LVar3 = RegSetValueExW(local_6b4,local_618,0,1,(BYTE *)param_2[6],iVar2 * 2);
            if ((LVar3 == 0) &&
               (iVar2 = LoadStringW(DAT_10007078,0x7d4,local_618,0x104), iVar2 != 0)) {
              lpString = (LPCWSTR)param_2[7];
              iVar2 = lstrlenW(lpString);
              LVar3 = RegSetValueExW(local_6b4,local_618,0,1,(BYTE *)lpString,iVar2 * 2);
              if (LVar3 == 0) {
                RegCloseKey(local_6b4);
                return 1;
              }
            }
          }
        }
      }
    }
    if (local_6b4 != (HKEY)0x0) {
      RegCloseKey(local_6b4);
    }
  }
  return 0;
}



/* ==== DirectXUnRegisterApplication @ 10002850 ==== 
 * signature: undefined4 __stdcall DirectXUnRegisterApplication(undefined4 param_1, GUID * param_2)
 * body: 10002850-10002a38
 */

undefined4 DirectXUnRegisterApplication(undefined4 param_1,GUID *param_2)

{
  bool bVar1;
  LSTATUS LVar2;
  int iVar3;
  uint dwIndex;
  HKEY local_658;
  HKEY local_654;
  DWORD local_650;
  uint local_64c;
  DWORD local_648;
  DWORD local_644;
  DWORD local_640;
  DWORD local_63c;
  DWORD local_638;
  DWORD local_634;
  DWORD local_630;
  DWORD local_62c;
  _FILETIME local_628;
  _FILETIME local_620;
  CHAR local_618 [260];
  BYTE local_514 [260];
  CHAR local_410 [260];
  OLECHAR local_30c [260];
  CHAR local_104 [260];
  
                    /* 0x2850  9  DirectXUnRegisterApplication */
  bVar1 = false;
  dwIndex = 0;
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,s_SOFTWARE_Microsoft_DirectPlay_Ap_100061d0,0,0xf003f,
                        &local_658);
  if ((((LVar2 == 0) && (iVar3 = StringFromGUID2(param_2,local_30c,0x104), iVar3 != 0)) &&
      (iVar3 = WideCharToMultiByte(0,0,local_30c,iVar3,local_410,0x104,(LPCSTR)0x0,(LPBOOL)0x0),
      iVar3 != 0)) &&
     (LVar2 = RegQueryInfoKeyA(local_658,local_104,&local_644,(LPDWORD)0x0,&local_64c,&local_640,
                               &local_63c,&local_638,&local_634,&local_630,&local_62c,&local_620),
     LVar2 == 0)) {
    do {
      if (local_64c <= dwIndex) break;
      local_650 = 0x104;
      LVar2 = RegEnumKeyExA(local_658,dwIndex,local_618,&local_650,(LPDWORD)0x0,(LPSTR)0x0,
                            (LPDWORD)0x0,&local_628);
      if ((LVar2 != 0) ||
         (LVar2 = RegOpenKeyExA(local_658,local_618,0,0xf003f,&local_654), LVar2 != 0))
      goto LAB_10002a0c;
      local_650 = 0x104;
      local_648 = 1;
      LVar2 = RegQueryValueExA(local_654,&DAT_100061c8,(LPDWORD)0x0,&local_648,local_514,&local_650)
      ;
      if (LVar2 != 0) goto LAB_10002a0c;
      RegCloseKey(local_654);
      iVar3 = lstrcmpA(local_410,(LPCSTR)local_514);
      if (iVar3 == 0) {
        bVar1 = true;
      }
      dwIndex = dwIndex + 1;
    } while (!bVar1);
    if ((bVar1) && (LVar2 = RegDeleteKeyA(local_658,local_618), LVar2 == 0)) {
      RegCloseKey(local_658);
      return 1;
    }
  }
LAB_10002a0c:
  if (local_658 != (HKEY)0x0) {
    RegCloseKey(local_658);
  }
  if (local_654 != (HKEY)0x0) {
    RegCloseKey(local_654);
  }
  return 0;
}



/* ==== DirectXSetupIsJapan @ 10002a40 ==== 
 * signature: bool __stdcall DirectXSetupIsJapan(void)
 * body: 10002a40-10002a52
 */

bool DirectXSetupIsJapan(void)

{
  LCID LVar1;
  
                    /* 0x2a40  6  DirectXSetupIsJapan */
  LVar1 = GetSystemDefaultLCID();
  return LVar1 == 0x411;
}



/* ==== DirectXSetupIsJapanNec @ 10002a60 ==== 
 * signature: undefined4 __stdcall DirectXSetupIsJapanNec(void)
 * body: 10002a60-10002a7a
 */

undefined4 DirectXSetupIsJapanNec(void)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  
                    /* 0x2a60  7  DirectXSetupIsJapanNec */
  bVar1 = DirectXSetupIsJapan();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    bVar1 = FUN_10002ba0();
    if (CONCAT31(extraout_var_00,bVar1) != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10002a80 @ 10002a80 ==== 
 * signature: bool __cdecl FUN_10002a80(int * param_1)
 * body: 10002a80-10002b0e
 */

bool __cdecl FUN_10002a80(int *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,0x20);
  if (BVar1 != 0) {
    return false;
  }
  if (*param_1 != 0x20) {
    return false;
  }
  BVar1 = IsBadStringPtrA((LPCSTR)param_1[2],0x104);
  if (BVar1 != 0) {
    return false;
  }
  BVar1 = IsBadStringPtrA((LPCSTR)param_1[4],0x104);
  if (BVar1 != 0) {
    return false;
  }
  BVar1 = IsBadStringPtrA((LPCSTR)param_1[5],0x104);
  if (BVar1 != 0) {
    return false;
  }
  BVar1 = IsBadStringPtrA((LPCSTR)param_1[6],0x104);
  if (BVar1 != 0) {
    return false;
  }
  BVar1 = IsBadStringPtrA((LPCSTR)param_1[7],0x104);
  return BVar1 == 0;
}



/* ==== FUN_10002b10 @ 10002b10 ==== 
 * signature: bool __cdecl FUN_10002b10(int * param_1)
 * body: 10002b10-10002b9e
 */

bool __cdecl FUN_10002b10(int *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,0x20);
  if (BVar1 != 0) {
    return false;
  }
  if (*param_1 != 0x20) {
    return false;
  }
  BVar1 = IsBadStringPtrW((LPCWSTR)param_1[2],0x104);
  if (BVar1 != 0) {
    return false;
  }
  BVar1 = IsBadStringPtrW((LPCWSTR)param_1[4],0x104);
  if (BVar1 != 0) {
    return false;
  }
  BVar1 = IsBadStringPtrW((LPCWSTR)param_1[5],0x104);
  if (BVar1 != 0) {
    return false;
  }
  BVar1 = IsBadStringPtrW((LPCWSTR)param_1[6],0x104);
  if (BVar1 != 0) {
    return false;
  }
  BVar1 = IsBadStringPtrW((LPCWSTR)param_1[7],0x104);
  return BVar1 == 0;
}



/* ==== FUN_10002ba0 @ 10002ba0 ==== 
 * signature: bool __stdcall FUN_10002ba0(void)
 * body: 10002ba0-10002bc6
 */

bool FUN_10002ba0(void)

{
  int iVar1;
  
  iVar1 = GetKeyboardType(0);
  if (iVar1 != 7) {
    return false;
  }
  iVar1 = GetKeyboardType(1);
  return ((byte)((uint)iVar1 >> 8) & 0xd) == 0xd;
}



/* ==== FUN_10002bd0 @ 10002bd0 ==== 
 * signature: undefined4 __stdcall FUN_10002bd0(void)
 * body: 10002bd0-10002e36
 */

undefined4 FUN_10002bd0(void)

{
  int iVar1;
  LSTATUS LVar2;
  DWORD DVar3;
  uint uVar4;
  HKEY local_640;
  uint local_63c;
  uint local_638;
  uint local_634;
  uint local_630;
  undefined2 local_62c;
  undefined2 local_62a;
  undefined2 local_628;
  undefined2 local_626;
  DWORD local_624;
  DWORD local_620;
  DWORD local_61c;
  BYTE local_618 [260];
  CHAR local_514 [260];
  CHAR local_410 [260];
  CHAR local_30c [260];
  OLECHAR local_208 [260];
  
  local_640 = (HKEY)0x0;
  iVar1 = StringFromGUID2((GUID *)&DAT_10006030,local_208,0x104);
  if (iVar1 != 0) {
    iVar1 = WideCharToMultiByte(0,0,local_208,iVar1,local_514,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) goto LAB_10002e1c;
    iVar1 = LoadStringA(DAT_10007078,3000,local_410,0x104);
    if (iVar1 == 0) goto LAB_10002e1c;
    wsprintfA((LPSTR)local_618,local_410,local_514);
    LVar2 = RegCreateKeyExA((HKEY)0x80000002,(LPCSTR)local_618,0,(LPSTR)0x0,0,0xf003f,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_640,&local_61c);
    if (LVar2 != 0) goto LAB_10002e1c;
    iVar1 = LoadStringA(DAT_10007078,0xbba,(LPSTR)local_618,0x104);
    if (iVar1 == 0) goto LAB_10002e1c;
    DVar3 = lstrlenA((LPCSTR)local_618);
    LVar2 = RegSetValueExA(local_640,(LPCSTR)0x0,0,1,local_618,DVar3);
    if (LVar2 != 0) goto LAB_10002e1c;
    iVar1 = LoadStringA(DAT_10007078,0xbb9,(LPSTR)local_618,0x104);
    if (iVar1 == 0) goto LAB_10002e1c;
    DVar3 = GetModuleFileNameA(DAT_10007078,local_30c,0x104);
    if (DVar3 == 0) goto LAB_10002e1c;
    iVar1 = DirectXSetupGetFileVersion(local_30c,&local_63c,&local_638);
    if (iVar1 == 0) goto LAB_10002e1c;
    local_62c = (undefined2)(local_63c >> 0x10);
    local_624 = 8;
    local_62a = (undefined2)local_63c;
    local_628 = (undefined2)(local_638 >> 0x10);
    local_626 = (undefined2)local_638;
    LVar2 = RegQueryValueExA(local_640,(LPCSTR)local_618,(LPDWORD)0x0,&local_620,(LPBYTE)&local_634,
                             &local_624);
    if (LVar2 == 0) {
      uVar4 = local_634 << 0x10 | local_634 >> 0x10;
      if ((local_63c < uVar4) ||
         ((local_63c == uVar4 && (local_638 <= (local_630 << 0x10 | local_630 >> 0x10)))))
      goto LAB_10002e02;
    }
    LVar2 = RegSetValueExA(local_640,(LPCSTR)local_618,0,3,(BYTE *)&local_62c,8);
    if (LVar2 == 0) {
LAB_10002e02:
      RegCloseKey(local_640);
      return 1;
    }
  }
LAB_10002e1c:
  if (local_640 != (HKEY)0x0) {
    RegCloseKey(local_640);
  }
  return 0;
}



/* ==== FUN_10002e40 @ 10002e40 ==== 
 * signature: undefined4 __stdcall FUN_10002e40(undefined4 param_1, int param_2)
 * body: 10002e40-10002f8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002e40(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10006230 = GetVersion();
    if (DAT_10006210 == 0) {
      if (((char)DAT_10006230 == '\x03') && ((DAT_10006230 & 0x80000000) != 0)) {
        FUN_10003ff0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_1000621c);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_10006214);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10003ff0(1);
        }
      }
    }
    FUN_10003560();
    _DAT_1000623c = DAT_10006230 >> 8 & 0xff;
    _DAT_10006238 = DAT_10006230 & 0xff;
    DAT_100061fc = DAT_100061fc + 1;
    DAT_10006230 = DAT_10006230 >> 0x10;
    _DAT_10006234 = _DAT_10006238 * 0x100 + _DAT_1000623c;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10003580();
      return 0;
    }
    DAT_10008330 = GetCommandLineA();
    DAT_10006200 = FUN_10003e50();
    if ((DAT_10008330 != (LPSTR)0x0) && (DAT_10006200 != (LPSTR)0x0)) {
      FUN_10003590();
      FUN_10003e40();
      __setargv();
      FUN_100037d0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10003580();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_100061fc) {
    DAT_100061fc = DAT_100061fc + -1;
    if (DAT_10006268 == 0) {
      FUN_100032b0();
    }
    __ioterm();
    __mtterm();
    FUN_10003580();
    return 1;
  }
  return 0;
}



/* ==== entry @ 10002f90 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10002f90-1000305d
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_100061fc = DAT_100061fc + 1;
  }
  else if (param_2 == 0) {
    if (DAT_100061fc < 1) {
      return 0;
    }
    DAT_100061fc = DAT_100061fc + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10008334 != (code *)0x0) {
      iVar2 = (*DAT_10008334)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10002e40(param_1,param_2);
      goto LAB_10003009;
    }
LAB_10003017:
    if (iVar1 != 0) goto LAB_1000302a;
  }
  else {
LAB_10003009:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10001380(param_1,param_2);
      goto LAB_10003017;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10003580();
  }
LAB_1000302a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10002e40(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10008334 != (code *)0x0)) {
      iVar1 = (*DAT_10008334)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10003060 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10003060-10003093
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1000620c == 1) || ((DAT_1000620c == 0 && (DAT_10006210 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10004040(param_1);
  (*(code *)PTR___exit_10006208)(0xff);
  return;
}



/* ==== _atol @ 100030a0 ==== 
 * signature: long __cdecl _atol(char * _Str)
 * body: 100030a0-10003143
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
    if (DAT_10006a24 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10006818 + (uint)(byte)*_Str * 2) & 8;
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
    if (DAT_10006a24 < 2) {
      uVar2 = *(ushort *)(PTR_DAT_10006818 + _C * 2) & 4;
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



/* ==== _atoi @ 10003150 ==== 
 * signature: int __cdecl _atoi(char * _Str)
 * body: 10003150-1000315d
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



/* ==== _strtok @ 10003160 ==== 
 * signature: char * __cdecl _strtok(char * _Str, char * _Delim)
 * body: 10003160-10003237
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
LAB_1000321e:
      p_Var3->_token = (char *)pbVar4;
      return (char *)((pbVar4 == (byte *)_Str) - 1 & (uint)_Str);
    }
    if ((1 << (*pbVar4 & 7) & (uint)local_20[*pbVar4 >> 3]) != 0) {
      *pbVar4 = 0;
      pbVar4 = pbVar4 + 1;
      goto LAB_1000321e;
    }
    pbVar4 = pbVar4 + 1;
    bVar1 = *pbVar4;
  } while( true );
}



/* ==== FUN_10003240 @ 10003240 ==== 
 * signature: char * __cdecl FUN_10003240(char * param_1, char param_2)
 * body: 10003240-10003257
 */

char * __cdecl FUN_10003240(char *param_1,char param_2)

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



/* ==== __cinit @ 10003260 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10003260-1000328f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_10008328 != (code *)0x0) {
    (*DAT_10008328)();
  }
  __initterm((undefined4 *)&DAT_10006008,(undefined4 *)&DAT_10006010);
  iVar1 = __initterm((undefined4 *)&DAT_10006000,(undefined4 *)&DAT_10006004);
  return iVar1;
}



/* ==== __exit @ 10003290 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10003290-100032a1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_100032c0(_Code,1,0);
  return;
}



/* ==== FUN_100032b0 @ 100032b0 ==== 
 * signature: undefined __stdcall FUN_100032b0(void)
 * body: 100032b0-100032be
 */

void FUN_100032b0(void)

{
  FUN_100032c0(0,0,1);
  return;
}



/* ==== FUN_100032c0 @ 100032c0 ==== 
 * signature: undefined __cdecl FUN_100032c0(UINT param_1, int param_2, int param_3)
 * body: 100032c0-10003349
 */

void __cdecl FUN_100032c0(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_10003350();
  DAT_10006268 = 1;
  DAT_10006264 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000832c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10008324 + -4), DAT_1000832c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1000832c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10006014,(undefined4 *)&DAT_1000601c);
  }
  __initterm((undefined4 *)&DAT_10006020,(undefined4 *)&DAT_10006024);
  if (param_3 != 0) {
    FUN_10003360();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_10003350 @ 10003350 ==== 
 * signature: undefined __stdcall FUN_10003350(void)
 * body: 10003350-1000335a
 */

void FUN_10003350(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_10003360 @ 10003360 ==== 
 * signature: undefined __stdcall FUN_10003360(void)
 * body: 10003360-1000336a
 */

void FUN_10003360(void)

{
  FUN_100043e0(0xd);
  return;
}



/* ==== __initterm @ 10003370 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10003370-1000338f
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



/* ==== __mtinit @ 10003390 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 10003390-100033ef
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
  DAT_1000626c = TlsAlloc();
  if (DAT_1000626c == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_100044e0(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_1000626c,_Ptd);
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



/* ==== __mtterm @ 100033f0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 100033f0-10003410
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1000626c != 0xffffffff) {
    TlsFree(DAT_1000626c);
    DAT_1000626c = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 10003420 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 10003420-10003432
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_10006af0;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 10003440 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10003440-100034ae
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
  _Ptd = TlsGetValue(DAT_1000626c);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_100044e0(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_1000626c,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_100034a3;
      }
    }
    __amsg_exit(0x10);
  }
LAB_100034a3:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 100034b0 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 100034b0-10003550
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_1000626c != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_1000626c), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_10004540(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_10004540(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_10004540(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_10004540(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_10004540(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_10004540(_Ptd->_gmtimebuf);
      }
      FUN_10004540(_Ptd);
    }
    TlsSetValue(DAT_1000626c,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_10003560 @ 10003560 ==== 
 * signature: undefined __stdcall FUN_10003560(void)
 * body: 10003560-10003574
 */

void FUN_10003560(void)

{
  DAT_10008320 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_10003580 @ 10003580 ==== 
 * signature: undefined __stdcall FUN_10003580(void)
 * body: 10003580-1000358c
 */

void FUN_10003580(void)

{
  HeapDestroy(DAT_10008320);
  return;
}



/* ==== FUN_10003590 @ 10003590 ==== 
 * signature: undefined __stdcall FUN_10003590(void)
 * body: 10003590-1000376a
 */

void FUN_10003590(void)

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
  
  puVar1 = (undefined4 *)FUN_10004560(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10008210 = 0x20;
  DAT_10008220 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10008220 + 0x120);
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
    if ((int)DAT_10008210 < (int)UVar4) {
      piVar7 = &DAT_10008224;
      do {
        puVar1 = (undefined4 *)FUN_10004560(0x480);
        UVar5 = DAT_10008210;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_10008210 = DAT_10008210 + 0x20;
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
      } while ((int)DAT_10008210 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_10008220 + ((int)(uVar8 & 0xffffffe7) >> 3)));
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
    piVar7 = (int *)((int)DAT_10008220 + iVar9);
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
  SetHandleCount(DAT_10008210);
  return;
}



/* ==== __ioterm @ 10003770 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10003770-100037c4
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_10008220;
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
      FUN_10004540((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_10008320);
  return;
}



/* ==== FUN_100037d0 @ 100037d0 ==== 
 * signature: undefined __stdcall FUN_100037d0(void)
 * body: 100037d0-100038aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100037d0(void)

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
  cVar1 = *DAT_10006200;
  pcVar6 = DAT_10006200;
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
  piVar2 = (int *)FUN_10004560(iVar7 * 4 + 4);
  _DAT_1000624c = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_10006200;
  pcVar6 = DAT_10006200;
  do {
    if (cVar1 == '\0') {
      FUN_10004540(DAT_10006200);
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
      iVar7 = FUN_10004560(~uVar3);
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



/* ==== __setargv @ 100038b0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 100038b0-1000394a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10007098,0x104);
  _DAT_1000625c = &DAT_10007098;
  pbVar2 = &DAT_10007098;
  if (*DAT_10008330 != 0) {
    pbVar2 = DAT_10008330;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10004560(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10006244 = puVar1;
  _DAT_10006240 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 10003950 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10003950-10003b21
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
      if (((*(byte *)((int)&DAT_100062a0 + *pbVar6 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_100062a0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_100039c0;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_100039c0:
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
          if ((*(byte *)((int)&DAT_100062a0 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_10003af1;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_100062a0 + bVar1 + 1) & 4) != 0) {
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
LAB_10003af1:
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



/* ==== FUN_10003b30 @ 10003b30 ==== 
 * signature: undefined4 __cdecl FUN_10003b30(int param_1)
 * body: 10003b30-10003d52
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10003b30(int param_1)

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
  if (CodePage == DAT_100063a4) {
    FUN_100043e0(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_100043e0(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_100063c8;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_100062a0;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_100063d8 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_100063c0)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_100062a0 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_100063a4 = CodePage;
      _DAT_100063a8 = _CPtoLCID(CodePage);
      DAT_100063b4 = *(undefined4 *)(&DAT_100063d0 + local_18 * 0x30);
      DAT_100063b0 = *(undefined4 *)(&DAT_100063cc + local_18 * 0x30);
      DAT_100063b8 = *(undefined4 *)(local_18 * 0x30 + 0x100063d4);
      FUN_100043e0(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_100064b8);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_100062a0;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_100063a8 = 0;
      DAT_100063a4 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_100062a0 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_100062a0 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_100063a4 = CodePage;
      _DAT_100063a8 = _CPtoLCID(CodePage);
    }
    DAT_100063b0 = 0;
    DAT_100063b4 = 0;
    DAT_100063b8 = 0;
    FUN_100043e0(0x19);
    return 0;
  }
  if (DAT_100063bc == 0) {
    FUN_100043e0(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_100043e0(0x19);
  return 0;
}



/* ==== getSystemCP @ 10003d60 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 10003d60-10003dac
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
    DAT_100063bc = 1;
                    /* WARNING: Could not recover jumptable at 0x10003d7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_100063bc = 1;
                    /* WARNING: Could not recover jumptable at 0x10003d92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10006b90;
  }
  DAT_100063bc = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10003db0 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10003db0-10003de7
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



/* ==== setSBCS @ 10003e10 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10003e10-10003e3b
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
  
  puVar2 = &DAT_100062a0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100063b0 = 0;
  DAT_100063a4 = 0;
  _DAT_100063a8 = 0;
  DAT_100063b4 = 0;
  DAT_100063b8 = 0;
  return;
}



/* ==== FUN_10003e40 @ 10003e40 ==== 
 * signature: undefined __stdcall FUN_10003e40(void)
 * body: 10003e40-10003e4a
 */

void FUN_10003e40(void)

{
  FUN_10003b30(-3);
  return;
}



/* ==== FUN_10003e50 @ 10003e50 ==== 
 * signature: LPSTR __stdcall FUN_10003e50(void)
 * body: 10003e50-10003fea
 */

LPSTR FUN_10003e50(void)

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
  if (DAT_100064bc == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_100064bc = 2;
    }
    else {
      DAT_100064bc = 1;
    }
  }
  if (DAT_100064bc != 1) {
    if (DAT_100064bc != 2) {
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
    pCVar4 = (LPSTR)FUN_10004560((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_10004560(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_10004540(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_10003ff0 @ 10003ff0 ==== 
 * signature: undefined __cdecl FUN_10003ff0(undefined4 param_1)
 * body: 10003ff0-10003ff9
 */

void __cdecl FUN_10003ff0(undefined4 param_1)

{
  DAT_10006210 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10004000 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10004000-1000403c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1000620c == 1) || ((DAT_1000620c == 0 && (DAT_10006210 == 1)))) {
    FUN_10004040(0xfc);
    if (DAT_100067b0 != (code *)0x0) {
      (*DAT_100067b0)();
    }
    FUN_10004040(0xff);
  }
  return;
}



/* ==== FUN_10004040 @ 10004040 ==== 
 * signature: undefined __cdecl FUN_10004040(int param_1)
 * body: 10004040-1000422d
 */

void __cdecl FUN_10004040(int param_1)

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
  piVar4 = &DAT_10006728;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_100067b0);
  if ((&DAT_10006728)[iVar2 * 2] == param_1) {
    if ((DAT_1000620c == 1) || ((DAT_1000620c == 0 && (DAT_10006210 == 1)))) {
      hFile = *(HANDLE *)(DAT_10008220 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x1000672c);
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
        pcVar8 = s_<program_name_unknown>_10006800;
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
        FUN_10004680(pcVar8,&DAT_100067fc,3);
      }
      pcVar9 = s_Runtime_Error__Program__100067e0;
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
      pcVar8 = (char *)&DAT_100067dc;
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
      pcVar8 = *(char **)(iVar2 * 8 + 0x1000672c);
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
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_100067b4,0x12010);
      return;
    }
  }
  return;
}



/* ==== __isctype @ 10004230 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 10004230-100042c0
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
    return (uint)*(ushort *)(PTR_DAT_10006818 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_10006818[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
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



/* ==== __mtinitlocks @ 100042d0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 100042d0-100042f9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006a74);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006a64);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006a54);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006a34);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 10004300 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10004300-10004363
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10006a30)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10004540((LPVOID)(&DAT_10006a30)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006a54);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006a64);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006a74);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006a34);
  return;
}



/* ==== __lock @ 10004370 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 10004370-100043d7
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10006a30 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10004560(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_10004540(lpCriticalSection);
    }
    FUN_100043e0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_100043e0 @ 100043e0 ==== 
 * signature: undefined __cdecl FUN_100043e0(int param_1)
 * body: 100043e0-100043f6
 */

void __cdecl FUN_100043e0(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10006a30)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 10004400 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10004400-10004435
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10006bef < _File) && (_File < (FILE *)0x10006e51)) {
    __lock(((int)&_File[-0x800360]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_10004440 @ 10004440 ==== 
 * signature: undefined __cdecl FUN_10004440(int param_1, int param_2)
 * body: 10004440-10004467
 */

void __cdecl FUN_10004440(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 10004470 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10004470-100044a5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10006bef < _File) && (_File < (FILE *)0x10006e51)) {
    FUN_100043e0(((int)&_File[-0x800360]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_100044b0 @ 100044b0 ==== 
 * signature: undefined __cdecl FUN_100044b0(int param_1, int param_2)
 * body: 100044b0-100044d7
 */

void __cdecl FUN_100044b0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_100043e0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_100044e0 @ 100044e0 ==== 
 * signature: LPVOID __cdecl FUN_100044e0(int param_1, int param_2)
 * body: 100044e0-10004531
 */

LPVOID __cdecl FUN_100044e0(int param_1,int param_2)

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
      pvVar1 = HeapAlloc(DAT_10008320,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_10006e74 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_10004540 @ 10004540 ==== 
 * signature: undefined __cdecl FUN_10004540(LPVOID param_1)
 * body: 10004540-10004557
 */

void __cdecl FUN_10004540(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_10008320,0,param_1);
  }
  return;
}



/* ==== FUN_10004560 @ 10004560 ==== 
 * signature: undefined __cdecl FUN_10004560(SIZE_T param_1)
 * body: 10004560-10004573
 */

void __cdecl FUN_10004560(SIZE_T param_1)

{
  FUN_10004580(param_1,DAT_10006e74);
  return;
}



/* ==== FUN_10004580 @ 10004580 ==== 
 * signature: int __cdecl FUN_10004580(SIZE_T param_1, int param_2)
 * body: 10004580-100045bf
 */

int __cdecl FUN_10004580(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_100045c0(param_1);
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



/* ==== FUN_100045c0 @ 100045c0 ==== 
 * signature: undefined __cdecl FUN_100045c0(SIZE_T param_1)
 * body: 100045c0-100045d4
 */

void __cdecl FUN_100045c0(SIZE_T param_1)

{
  HeapAlloc(DAT_10008320,0,param_1);
  return;
}



/* ==== ___crtMessageBoxA @ 100045e0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 100045e0-10004671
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
  if (DAT_10006b94 != (FARPROC)0x0) {
LAB_1000462f:
    if (DAT_10006b98 != (FARPROC)0x0) {
      iVar1 = (*DAT_10006b98)();
    }
    if ((iVar1 != 0) && (DAT_10006b9c != (FARPROC)0x0)) {
      iVar1 = (*DAT_10006b9c)(iVar1);
    }
    iVar1 = (*DAT_10006b94)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_10006bd0);
  if (hModule != (HMODULE)0x0) {
    DAT_10006b94 = GetProcAddress(hModule,s_MessageBoxA_10006bc4);
    if (DAT_10006b94 != (FARPROC)0x0) {
      DAT_10006b98 = GetProcAddress(hModule,s_GetActiveWindow_10006bb4);
      DAT_10006b9c = GetProcAddress(hModule,s_GetLastActivePopup_10006ba0);
      goto LAB_1000462f;
    }
  }
  return 0;
}



/* ==== FUN_10004680 @ 10004680 ==== 
 * signature: char * __cdecl FUN_10004680(char * param_1, char * param_2, int param_3)
 * body: 10004680-100046a3
 */

char * __cdecl FUN_10004680(char *param_1,char *param_2,int param_3)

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



/* ==== ___crtGetStringTypeA @ 100046b0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 100046b0-100047d2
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
  
  iVar3 = DAT_10006be0;
  if (DAT_10006be0 == 0) {
    BVar1 = GetStringTypeA(0,1,&DAT_10006be4,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,(LPCWSTR)&DAT_10006be8,1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_10006be0 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_10006b90;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_100044e0(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_10004540(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_10006b80;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== FUN_100047e0 @ 100047e0 ==== 
 * signature: undefined __stdcall FUN_100047e0(void)
 * body: 100047e0-100048a6
 */

void FUN_100047e0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_10007204 == 0) {
    DAT_10007204 = 0x200;
  }
  else if (DAT_10007204 < 0x14) {
    DAT_10007204 = 0x14;
  }
  DAT_10007208 = FUN_100044e0(DAT_10007204,4);
  if (DAT_10007208 == (LPVOID)0x0) {
    DAT_10007204 = 0x14;
    DAT_10007208 = FUN_100044e0(0x14,4);
    if (DAT_10007208 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10006bf0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10007208 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_10006c00;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10008220 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_10006c60);
  return;
}



/* ==== __break @ 100048a7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048a7-100048a7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048a8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048a8-100048a8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048a9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048a9-100048a9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048aa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048aa-100048aa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048ab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048ab-100048ab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048ac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048ac-100048ac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048ad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048ad-100048ad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048ae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048ae-100048ae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048af-100048af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100048b0 @ 100048b0 ==== 
 * signature: undefined __stdcall FUN_100048b0(void)
 * body: 100048b0-100048c3
 */

void FUN_100048b0(void)

{
  FUN_10004bb0();
  if (DAT_10006264 != '\0') {
    FUN_10004a60();
    return;
  }
  return;
}



/* ==== __break @ 100048c4 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048c4-100048c4
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048c5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048c5-100048c5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048c6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048c6-100048c6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048c7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048c7-100048c7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048c8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048c8-100048c8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048c9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048c9-100048c9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048ca-100048ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048cb-100048cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048cc-100048cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048cd-100048cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048ce-100048ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100048cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048cf-100048cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __callnewh @ 100048d0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 100048d0-1000490d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10007200 != (code *)0x0) {
    iVar1 = (*DAT_10007200)(_Size);
    if (iVar1 != 0) {
      FUN_100043e0(9);
      return 1;
    }
  }
  FUN_100043e0(9);
  return 0;
}



/* ==== FID_conflict:_memcpy @ 10004910 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10004910-10004946;10004958-1000496a;1000496c-10004978;10004988-100049ac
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
switchD_100049d9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_100049d9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_100049d9_caseD_3:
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
        goto switchD_100049d9_caseD_1;
      case 2:
        goto switchD_100049d9_caseD_2;
      case 3:
        goto switchD_100049d9_caseD_3;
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
switchD_10004940_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10004940_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10004940_caseD_3:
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
      goto switchD_10004940_caseD_1;
    case 2:
      goto switchD_10004940_caseD_2;
    case 3:
      goto switchD_10004940_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10004979 @ 10004979 ==== 
 * signature: undefined4 __stdcall FUN_10004979(void)
 * body: 10004979-10004986
 */

undefined4 FUN_10004979(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100049ad @ 100049ad ==== 
 * signature: undefined4 __fastcall FUN_100049ad(int param_1)
 * body: 100049ad-100049b8
 */

undefined4 __fastcall FUN_100049ad(int param_1)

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



/* ==== FUN_100049b9 @ 100049b9 ==== 
 * signature: undefined4 __fastcall FUN_100049b9(uint param_1, int param_2)
 * body: 100049b9-100049df;100049f0-10004a05;10004a18-10004a25
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_100049b9(uint param_1,int param_2)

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
switchD_100049d9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_100049d9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_100049d9_caseD_3:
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
      goto switchD_100049d9_caseD_0;
    case 2:
      goto switchD_100049d9_caseD_2;
    case 3:
      goto switchD_100049d9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_100049d9_caseD_0;
}



/* ==== FUN_10004a06 @ 10004a06 ==== 
 * signature: undefined4 __stdcall FUN_10004a06(void)
 * body: 10004a06-10004a17
 */

undefined4 FUN_10004a06(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10004a26 @ 10004a26 ==== 
 * signature: undefined4 __fastcall FUN_10004a26(uint param_1, int param_2)
 * body: 10004a26-10004a52;10004a54-10004a5d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10004a26(uint param_1,int param_2)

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



/* ==== FUN_10004a60 @ 10004a60 ==== 
 * signature: int __stdcall FUN_10004a60(void)
 * body: 10004a60-10004af7
 */

int FUN_10004a60(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_10007204) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_10007208 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10007208 + iVar2) + 0x20));
          FUN_10004540(*(LPVOID *)(DAT_10007208 + iVar2));
          *(undefined4 *)(DAT_10007208 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_10007204);
  }
  FUN_100043e0(2);
  return iVar3;
}



/* ==== __fflush_lk @ 10004b00 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 10004b00-10004b3b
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
    iVar1 = FUN_10004d20(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 10004b40 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 10004b40-10004ba3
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



/* ==== FUN_10004bb0 @ 10004bb0 ==== 
 * signature: undefined __stdcall FUN_10004bb0(void)
 * body: 10004bb0-10004bb1
 */

void FUN_10004bb0(void)

{
  FUN_10004bc0(1);
  return;
}



/* ==== FUN_10004bb2 @ 10004bb2 ==== 
 * signature: undefined __stdcall FUN_10004bb2(void)
 * body: 10004bb2-10004bba
 */

void FUN_10004bb2(void)

{
  int unaff_retaddr;
  
  FUN_10004bc0(unaff_retaddr);
  return;
}



/* ==== __break @ 10004bbb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10004bbb-10004bbb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10004bbc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10004bbc-10004bbc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10004bbd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10004bbd-10004bbd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10004bbe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10004bbe-10004bbe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10004bbf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10004bbf-10004bbf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10004bc0 @ 10004bc0 ==== 
 * signature: int __cdecl FUN_10004bc0(int param_1)
 * body: 10004bc0-10004c78
 */

int __cdecl FUN_10004bc0(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  local_4 = 0;
  __lock(2);
  do {
    iVar2 = *(int *)(DAT_10007208 + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_10004440(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_10007208 + iVar3);
      if ((pFVar1->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 != -1) {
            iVar5 = iVar5 + 1;
          }
        }
        else if ((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 == -1) {
            local_4 = -1;
          }
        }
      }
      FUN_100044b0(iVar4,*(int *)(DAT_10007208 + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_100043e0(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}



/* ==== _fclose @ 10004c80 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 10004c80-10004cbe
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
  FID_conflict___lock_file(_File);
  iVar1 = __fclose_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 10004cc0 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 10004cc0-10004d1e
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
      FUN_10004540(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== FUN_10004d20 @ 10004d20 ==== 
 * signature: undefined4 __cdecl FUN_10004d20(uint param_1)
 * body: 10004d20-10004dc1
 */

undefined4 __cdecl FUN_10004d20(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_10008210 <= param_1) {
LAB_10004dae:
    piVar4 = FUN_10005250();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_10008220 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_10004dae;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_10005310(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_10004d9f;
    puVar3 = FUN_10005260();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_10005250();
  *piVar4 = 9;
LAB_10004d9f:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 10004dd0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 10004dd0-10004e47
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
  
  if (((uint)_FileHandle < DAT_10008210) &&
     ((*(byte *)(*(int *)((int)&DAT_10008220 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10005250();
  *piVar2 = 9;
  puVar3 = FUN_10005260();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 10004e50 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 10004e50-1000504a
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
  local_410 = (int *)((int)&DAT_10008220 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_10004f84:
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
      if (BVar2 == 0) goto LAB_10004f84;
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
    piVar3 = FUN_10005250();
    *piVar3 = 0x1c;
    puVar4 = FUN_10005260();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_10005250();
  *piVar3 = 9;
  puVar4 = FUN_10005260();
  *puVar4 = 5;
  return -1;
}



/* ==== FUN_10005050 @ 10005050 ==== 
 * signature: char * __cdecl FUN_10005050(char * param_1, char * param_2, int param_3)
 * body: 10005050-10005080
 */

char * __cdecl FUN_10005050(char *param_1,char *param_2,int param_3)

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



/* ==== __close @ 10005090 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 10005090-100050fd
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
  
  if (((uint)_FileHandle < DAT_10008210) &&
     ((*(byte *)(*(int *)((int)&DAT_10008220 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10005250();
  *piVar2 = 9;
  puVar3 = FUN_10005260();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 10005100 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 10005100-10005188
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
    iVar1 = FUN_10005310(2);
    iVar2 = FUN_10005310(1);
    if (iVar1 != iVar2) goto LAB_1000512a;
  }
  else {
LAB_1000512a:
    hObject = (HANDLE)FUN_10005310(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1000514a;
    }
  }
  DVar4 = 0;
LAB_1000514a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_10008220 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 10005190 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 10005190-100051c8
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_10004540(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __dosmaperr @ 100051d0 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 100051d0-10005242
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
  
  puVar1 = FUN_10005260();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_10006ec8;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_10005250();
      *piVar2 = *(int *)(iVar3 * 8 + 0x10006ecc);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_10007030);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_10005250();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_10005250();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_10005250();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_10005250 @ 10005250 ==== 
 * signature: int * __stdcall FUN_10005250(void)
 * body: 10005250-10005258
 */

int * FUN_10005250(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_10005260 @ 10005260 ==== 
 * signature: ulong * __stdcall FUN_10005260(void)
 * body: 10005260-10005268
 */

ulong * FUN_10005260(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== __free_osfhnd @ 10005270 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 10005270-10005300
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
  
  if ((uint)param_1 < DAT_10008210) {
    piVar3 = (int *)((int)&DAT_10008220 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_10006210 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_100052d5;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_100052d5:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_10005250();
  *piVar3 = 9;
  puVar4 = FUN_10005260();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_10005310 @ 10005310 ==== 
 * signature: undefined4 __cdecl FUN_10005310(uint param_1)
 * body: 10005310-10005359
 */

undefined4 __cdecl FUN_10005310(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10008210) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10008220 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_10005250();
  *piVar2 = 9;
  puVar3 = FUN_10005260();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 10005360 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 10005360-100053c0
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
  
  piVar1 = (int *)((int)&DAT_10008220 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_100043e0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 100053d0 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 100053d0-100053f7
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_10008220 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 10005400 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 10005400-10005481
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
  
  hFile = (HANDLE)FUN_10005310(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_10005250();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_10008220 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_10005490 @ 10005490 ==== 
 * signature: undefined8 __stdcall FUN_10005490(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10005490-100054f7
 */

undefined8 FUN_10005490(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== __break @ 100054f8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100054f8-100054f8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100054f9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100054f9-100054f9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100054fa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100054fa-100054fa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100054fb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100054fb-100054fb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100054fc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100054fc-100054fc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100054fd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100054fd-100054fd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100054fe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100054fe-100054fe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 100054ff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100054ff-100054ff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005500 @ 10005500 ==== 
 * signature: undefined8 __stdcall FUN_10005500(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10005500-10005520
 */

undefined8 FUN_10005500(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_10005521 @ 10005521 ==== 
 * signature: undefined8 __stdcall FUN_10005521(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 10005521-10005574
 */

undefined8 FUN_10005521(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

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



/* ==== __break @ 10005575 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10005575-10005575
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10005576 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10005576-10005576
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10005577 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10005577-10005577
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10005578 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10005578-10005578
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10005579 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10005579-10005579
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000557a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000557a-1000557a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000557b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000557b-1000557b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000557c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000557c-1000557c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000557d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000557d-1000557d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000557e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000557e-1000557e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 1000557f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000557f-1000557f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005580 @ 10005580 ==== 
 * signature: undefined __stdcall FUN_10005580(void)
 * body: 10005580-1000558a
 */

void FUN_10005580(void)

{
  __amsg_exit(2);
  return;
}



/* ==== VERSION.DLL::VerQueryValueA @ 1000558b ==== 
 * signature: BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID * lplpBuffer, PUINT puLen)
 * body: 1000558b-10005590
 * thunk to: VERSION.DLL::VerQueryValueA
 */

BOOL VerQueryValueA(LPCVOID pBlock,LPCSTR lpSubBlock,LPVOID *lplpBuffer,PUINT puLen)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000558b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VerQueryValueA(pBlock,lpSubBlock,lplpBuffer,puLen);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoA @ 10005591 ==== 
 * signature: BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
 * body: 10005591-10005596
 * thunk to: VERSION.DLL::GetFileVersionInfoA
 */

BOOL GetFileVersionInfoA(LPCSTR lptstrFilename,DWORD dwHandle,DWORD dwLen,LPVOID lpData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10005591. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetFileVersionInfoA(lptstrFilename,dwHandle,dwLen,lpData);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoSizeA @ 10005597 ==== 
 * signature: DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
 * body: 10005597-1000559c
 * thunk to: VERSION.DLL::GetFileVersionInfoSizeA
 */

DWORD GetFileVersionInfoSizeA(LPCSTR lptstrFilename,LPDWORD lpdwHandle)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10005597. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileVersionInfoSizeA(lptstrFilename,lpdwHandle);
  return DVar1;
}


