
/* ==== FUN_00401a60 @ 00401a60 ==== 
 * signature: bool __cdecl FUN_00401a60(HWND param_1, LPCSTR param_2, UINT param_3)
 * body: 00401a60-00401be7
 */

bool __cdecl FUN_00401a60(HWND param_1,LPCSTR param_2,UINT param_3)

{
  HMODULE pHVar1;
  HMODULE pHVar2;
  UINT UVar3;
  CHAR *pCVar4;
  int iVar5;
  undefined4 local_418 [2];
  CHAR local_410 [260];
  CHAR local_30c [260];
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  GetCurrentDirectoryA(0x104,local_104);
  GetSystemDirectoryA(local_30c,0x104);
  SetCurrentDirectoryA(local_30c);
  pCVar4 = local_208;
  iVar5 = 0x104;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  LoadStringA(pHVar1,param_3,pCVar4,iVar5);
  FUN_00401270(param_1,0,local_208);
  lstrcpyA(local_410,local_30c);
  lstrcatA(local_410,param_2);
  pHVar1 = LoadLibraryA(local_410);
  if (pHVar1 == (HMODULE)0x0) {
    pCVar4 = local_410;
    iVar5 = 0x104;
    UVar3 = 0xcc;
    pHVar2 = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(pHVar2,UVar3,pCVar4,iVar5);
    FUN_00401270(param_1,2,local_410);
  }
  else {
    FUN_00401320(local_410,local_418);
    FUN_00401270(param_1,1,s__d__02d__02d__04d_0040603c);
    FreeLibrary(pHVar1);
    pCVar4 = local_410;
    iVar5 = 0x104;
    UVar3 = 0xc9;
    pHVar2 = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(pHVar2,UVar3,pCVar4,iVar5);
    FUN_00401270(param_1,2,local_410);
  }
  SetCurrentDirectoryA(local_104);
  return pHVar1 != (HMODULE)0x0;
}


