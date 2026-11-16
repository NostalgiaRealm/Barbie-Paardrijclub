
/* ==== FUN_56662fc0 @ 56662fc0 ==== 
 * signature: undefined4 __cdecl FUN_56662fc0(int param_1)
 * body: 56662fc0-566630c4
 */

undefined4 __cdecl FUN_56662fc0(int param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  wsprintfA((LPSTR)(param_1 + 0x18c),s_d3d_s_c_dll_566810a0,param_1 + 0x28c,0x66);
  hModule = LoadLibraryA((LPSTR)(param_1 + 0x18c));
  *(HMODULE *)(param_1 + 0x188) = hModule;
  if (hModule == (HMODULE)0x0) {
    return 0x887602c2;
  }
  pFVar1 = GetProcAddress(hModule,s_RLDDIInit_56681438);
  *(FARPROC *)(param_1 + 0x3a4) = pFVar1;
  pFVar1 = GetProcAddress(*(HMODULE *)(param_1 + 0x188),s_RLDDIPushDriver_56681428);
  *(FARPROC *)(param_1 + 0x3a8) = pFVar1;
  pFVar1 = GetProcAddress(*(HMODULE *)(param_1 + 0x188),s_RLDDIPopDriver_56681418);
  *(FARPROC *)(param_1 + 0x3ac) = pFVar1;
  pFVar1 = GetProcAddress(*(HMODULE *)(param_1 + 0x188),s_RLDDIDDrawCreateDriver_56681400);
  *(FARPROC *)(param_1 + 0x3b0) = pFVar1;
  if ((((*(code **)(param_1 + 0x3a4) != (code *)0x0) && (*(int *)(param_1 + 0x3a8) != 0)) &&
      (*(int *)(param_1 + 0x3ac) != 0)) && (*(int *)(param_1 + 0x3b0) != 0)) {
    (**(code **)(param_1 + 0x3a4))
              (FUN_5666d310,FUN_5666d350,FUN_5666d3a0,FUN_56662960,&DAT_56687460,3,0x5a);
    return 0;
  }
  FreeLibrary(*(HMODULE *)(param_1 + 0x188));
  *(undefined4 *)(param_1 + 0x188) = 0;
  return 0x887602c2;
}


