
/* ==== FUN_004028d0 @ 004028d0 ==== 
 * signature: int __stdcall FUN_004028d0(HMODULE param_1, undefined4 param_2, LPCSTR param_3)
 * body: 004028d0-00402b57
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004028d0(HMODULE param_1,undefined4 param_2,LPCSTR param_3)

{
  char cVar1;
  int iVar2;
  HANDLE hObject;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  UINT uMode;
  HMODULE hModule;
  int local_10c;
  CHAR local_104 [260];
  
  local_10c = 0;
  hObject = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,s_DirectX_Setup_004061c0);
  if ((hObject == (HANDLE)0x0) || (DVar3 = GetLastError(), DVar3 == 0xb7)) {
    CloseHandle(hObject);
    return -1;
  }
  DAT_00407028 = param_1;
  GetModuleFileNameA(param_1,local_104,0x104);
  for (iVar4 = lstrlenA(local_104); (0 < iVar4 && (local_104[iVar4] != '\\')); iVar4 = iVar4 + -1) {
  }
  lstrcpyA(&DAT_00407030,local_104);
  iVar5 = lstrlenA(&DAT_00407030);
  cVar1 = *(char *)((int)&DAT_0040702c + iVar5 + 3);
  while (cVar1 != '\\') {
    iVar2 = iVar5 + 2;
    iVar5 = iVar5 + -1;
    cVar1 = *(char *)((int)&DAT_0040702c + iVar2);
  }
  (&DAT_00407030)[iVar5] = 0;
  uMode = SetErrorMode(0x8001);
  lstrcpyA(local_104 + iVar4,s__DSETUP_DLL_004061b4);
  hModule = LoadLibraryA(local_104);
  if (hModule == (HMODULE)0x0) {
    lstrcpyA(local_104 + iVar4,s__DirectX_004061a8);
    SetCurrentDirectoryA(local_104);
    lstrcpyA(local_104 + iVar4,s__DirectX_DSETUP_DLL_00406194);
    hModule = LoadLibraryA(local_104);
    if (hModule == (HMODULE)0x0) {
      lstrcpyA(local_104 + iVar4,&DAT_00406190);
      SetCurrentDirectoryA(local_104);
      lstrcpyA(local_104 + iVar4,s_____DSETUP_DLL_00406180);
      hModule = LoadLibraryA(local_104);
    }
  }
  SetErrorMode(uMode);
  if (hModule != (HMODULE)0x0) {
    DAT_00407144 = GetProcAddress(hModule,s_DirectXSetupA_00406170);
    _DAT_00407134 = GetProcAddress(hModule,s_DirectXSetupSetCallback_00406158);
    if (_DAT_00407134 != (FARPROC)0x0) {
      (*_DAT_00407134)(FUN_00401000);
    }
  }
  if ((param_3 == (LPCSTR)0x0) || (*param_3 == '\0')) {
    Ordinal_17();
    DialogBoxParamA(param_1,(LPCSTR)0x3e8,(HWND)0x0,FUN_004024c0,0);
    goto LAB_00402b27;
  }
  if (hModule == (HMODULE)0x0) {
LAB_00402ad3:
    if ((hModule != (HMODULE)0x0) && (iVar4 = lstrcmpiA(param_3,s_restore_0040613c), iVar4 == 0)) {
      local_10c = DialogBoxParamA(param_1,(LPCSTR)0x7d0,(HWND)0x0,FUN_00401c90,0);
      goto LAB_00402b27;
    }
  }
  else {
    iVar4 = lstrcmpiA(param_3,s_install_00406150);
    if (iVar4 == 0) {
      local_10c = FUN_00401bf0((HWND)0x0,0x10018);
      goto LAB_00402b27;
    }
    if (hModule != (HMODULE)0x0) {
      iVar4 = lstrcmpiA(param_3,s_reinstall_00406144);
      if (iVar4 == 0) {
        local_10c = FUN_00401bf0((HWND)0x0,0x10098);
        goto LAB_00402b27;
      }
      goto LAB_00402ad3;
    }
  }
  local_10c = -1;
LAB_00402b27:
  if (hModule != (HMODULE)0x0) {
    FreeLibrary(hModule);
  }
  CloseHandle(hObject);
  return local_10c;
}


