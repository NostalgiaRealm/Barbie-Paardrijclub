
/* ==== FUN_00401500 @ 00401500 ==== 
 * signature: undefined4 __cdecl FUN_00401500(HWND param_1)
 * body: 00401500-0040176b
 */

undefined4 __cdecl FUN_00401500(HWND param_1)

{
  HMODULE pHVar1;
  HMODULE hInstance;
  HDC hdc;
  undefined4 uVar2;
  UINT UVar3;
  CHAR *pCVar4;
  LPSTR lpBuffer;
  int iVar5;
  uint local_418 [2];
  CHAR local_410 [260];
  CHAR local_30c [260];
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  GetCurrentDirectoryA(0x104,local_104);
  GetSystemDirectoryA(local_208,0x104);
  SetCurrentDirectoryA(local_208);
  pCVar4 = local_410;
  iVar5 = 0x104;
  UVar3 = 200;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  LoadStringA(pHVar1,UVar3,pCVar4,iVar5);
  FUN_00401270(param_1,0,local_410);
  lstrcpyA(local_30c,local_208);
  lstrcatA(local_30c,s__DDRAW_DLL_0040607c);
  pHVar1 = LoadLibraryA(local_30c);
  if (pHVar1 != (HMODULE)0x0) {
    DAT_0040702c = GetProcAddress(pHVar1,s_DirectDrawCreate_00406068);
    if (DAT_0040702c != (FARPROC)0x0) {
      DAT_0040713c = GetProcAddress(pHVar1,s_DirectDrawEnumerateA_00406050);
      if (DAT_0040713c != (FARPROC)0x0) {
        FUN_00401320(local_30c,local_418);
        uVar2 = 1;
        FUN_00401270(param_1,1,s__d__02d__02d__04d_0040603c);
        pCVar4 = local_410;
        iVar5 = 0x104;
        UVar3 = 0xc9;
        hInstance = GetModuleHandleA((LPCSTR)0x0);
        LoadStringA(hInstance,UVar3,pCVar4,iVar5);
        FUN_00401270(param_1,2,local_410);
        DAT_00407148 = 1;
        (*DAT_0040713c)(FUN_004013c0,param_1);
        FreeLibrary(pHVar1);
        goto LAB_00401751;
      }
    }
  }
  pCVar4 = local_410;
  iVar5 = 0x104;
  UVar3 = 0xcc;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  LoadStringA(pHVar1,UVar3,pCVar4,iVar5);
  FUN_00401270(param_1,2,local_410);
  DAT_00407148 = 0;
  local_418[0] = 0xc03;
  hdc = GetDC((HWND)0x0);
  local_418[0] = ExtEscape(hdc,8,4,(LPCSTR)local_418,0,(LPSTR)0x0);
  ReleaseDC((HWND)0x0,hdc);
  if ((local_418[0] < 0xff) || (0x1ff < local_418[0])) {
    UVar3 = 0xcb;
LAB_00401734:
    lpBuffer = local_410;
    iVar5 = 0x104;
    pHVar1 = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(pHVar1,UVar3,lpBuffer,iVar5);
  }
  else {
    if (local_418[0] == 0xff) {
      UVar3 = 0xc9;
      goto LAB_00401734;
    }
    local_410[0] = '\0';
  }
  uVar2 = 0;
  FUN_00401270(param_1,2,local_410);
LAB_00401751:
  SetCurrentDirectoryA(local_104);
  return uVar2;
}


