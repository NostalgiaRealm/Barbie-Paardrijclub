
/* ==== FUN_00401880 @ 00401880 ==== 
 * signature: undefined4 __cdecl FUN_00401880(HWND param_1)
 * body: 00401880-00401a51
 */

undefined4 __cdecl FUN_00401880(HWND param_1)

{
  HMODULE pHVar1;
  HMODULE hInstance;
  undefined4 uVar2;
  UINT UVar3;
  CHAR *pCVar4;
  int iVar5;
  undefined4 local_418 [2];
  CHAR local_410 [260];
  CHAR local_30c [260];
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  GetCurrentDirectoryA(0x104,local_104);
  GetSystemDirectoryA(local_208,0x104);
  SetCurrentDirectoryA(local_208);
  pCVar4 = local_410;
  iVar5 = 0x104;
  UVar3 = 0xcd;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  LoadStringA(pHVar1,UVar3,pCVar4,iVar5);
  FUN_00401270(param_1,0,local_410);
  lstrcpyA(local_30c,local_208);
  lstrcatA(local_30c,s__DSOUND_DLL_004060b4);
  pHVar1 = LoadLibraryA(local_30c);
  if (pHVar1 != (HMODULE)0x0) {
    DAT_00407138 = GetProcAddress(pHVar1,s_DirectSoundCreate_004060a0);
    if (DAT_00407138 != (FARPROC)0x0) {
      DAT_00407140 = GetProcAddress(pHVar1,s_DirectSoundEnumerateA_00406088);
      if (DAT_00407140 != (FARPROC)0x0) {
        FUN_00401320(local_30c,local_418);
        uVar2 = 1;
        FUN_00401270(param_1,1,s__d__02d__02d__04d_0040603c);
        pCVar4 = local_410;
        iVar5 = 0x104;
        UVar3 = 0xc9;
        hInstance = GetModuleHandleA((LPCSTR)0x0);
        LoadStringA(hInstance,UVar3,pCVar4,iVar5);
        FUN_00401270(param_1,2,local_410);
        DAT_0040714c = 1;
        (*DAT_00407140)(FUN_00401770,param_1);
        FreeLibrary(pHVar1);
        goto LAB_00401a37;
      }
    }
  }
  pCVar4 = local_410;
  iVar5 = 0x104;
  uVar2 = 0;
  UVar3 = 0xcc;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  LoadStringA(pHVar1,UVar3,pCVar4,iVar5);
  FUN_00401270(param_1,2,local_410);
  DAT_0040714c = 0;
LAB_00401a37:
  SetCurrentDirectoryA(local_104);
  return uVar2;
}


