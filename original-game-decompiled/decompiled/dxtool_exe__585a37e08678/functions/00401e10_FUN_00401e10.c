
/* ==== FUN_00401e10 @ 00401e10 ==== 
 * signature: undefined __cdecl FUN_00401e10(HWND param_1)
 * body: 00401e10-00401ebf
 */

void __cdecl FUN_00401e10(HWND param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  code *pcVar3;
  int *local_114;
  HWND local_110;
  LRESULT local_10c;
  int *piStack_108;
  CHAR local_104 [260];
  
  local_110 = param_1;
  FUN_00402de0(param_1,0xd,&local_10c);
  GetSystemDirectoryA(local_104,0x104);
  lstrcatA(local_104,s__DINPUT_DLL_00407224);
  hModule = LoadLibraryA(local_104);
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,s_DirectInputCreateA_00407210);
    if (pFVar1 != (FARPROC)0x0) {
      iVar2 = (*pFVar1)(DAT_00407370,0x500,&local_114,0);
      if (-1 < iVar2) {
        piStack_108 = local_114;
        pcVar3 = FUN_00401ba0;
        (**(code **)(*local_114 + 0x10))(local_114,0,FUN_00401ba0,&local_110,0);
        (**(code **)(*(int *)pcVar3 + 8))(pcVar3);
      }
    }
    FreeLibrary(hModule);
  }
  return;
}


