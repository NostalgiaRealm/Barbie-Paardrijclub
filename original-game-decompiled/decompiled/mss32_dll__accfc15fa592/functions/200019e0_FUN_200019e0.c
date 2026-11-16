
/* ==== FUN_200019e0 @ 200019e0 ==== 
 * signature: int __fastcall FUN_200019e0(undefined4 param_1)
 * body: 200019e0-20001af9
 */

int __fastcall FUN_200019e0(undefined4 param_1)

{
  BOOL BVar1;
  HMODULE pHVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_98;
  _OSVERSIONINFOA local_94;
  
  local_98 = 0x20002;
  if (DAT_20034418 != 0) {
    DAT_20034418 = DAT_20034418 + 1;
    return 1;
  }
  local_94.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_94);
  if (local_94.dwPlatformId != 0) {
    BVar1 = QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_2003d6e0);
    if (BVar1 != 0) {
      DAT_2003441c = 1;
      QueryPerformanceCounter((LARGE_INTEGER *)&DAT_2003d6c8);
    }
    return 1;
  }
  pcVar4 = s_UTRegister_20034724;
  pHVar2 = GetModuleHandleA(s_KERNEL32_20034730);
  DAT_20034420 = GetProcAddress(pHVar2,pcVar4);
  pcVar4 = s_UTUnRegister_2003473c;
  pHVar2 = GetModuleHandleA(s_KERNEL32_2003474c);
  DAT_20034424 = GetProcAddress(pHVar2,pcVar4);
  if ((DAT_20034420 == (FARPROC)0x0) || (DAT_20034424 == (FARPROC)0x0)) {
    MessageBoxA((HWND)0x0,s_Unable_to_load_the_32_bit_thunki_20034768,s_Error_from_MSS_20034758,0);
  }
  else {
    iVar3 = (*DAT_20034420)(param_1,s_MSS16_DLL_200347b8,s_WAIL16INIT_200347ac,s_WAIL16CALL_200347a0
                            ,&DAT_20034428,FUN_20001910,&local_98);
    if (iVar3 != 0) {
      DAT_20034418 = 1;
      return iVar3;
    }
  }
  return 0;
}


