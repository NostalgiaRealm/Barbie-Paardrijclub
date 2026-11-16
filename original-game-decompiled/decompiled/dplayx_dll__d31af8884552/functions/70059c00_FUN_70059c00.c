
/* ==== FUN_70059c00 @ 70059c00 ==== 
 * signature: undefined4 __cdecl FUN_70059c00(HMODULE param_1)
 * body: 70059c00-70059c5e
 */

undefined4 __cdecl FUN_70059c00(HMODULE param_1)

{
  FARPROC pFVar1;
  
  if (DAT_700676c8 == 0) {
    pFVar1 = GetProcAddress(param_1,s_InitSecurityInterfaceW_70067758);
    if (pFVar1 == (FARPROC)0x0) {
      return 0;
    }
    DAT_700676d0 = (*pFVar1)();
    if (DAT_700676d0 == 0) {
      return 0;
    }
  }
  else {
    pFVar1 = GetProcAddress(param_1,s_InitSecurityInterfaceA_70067770);
    if (pFVar1 == (FARPROC)0x0) {
      return 0;
    }
    DAT_700676cc = (*pFVar1)();
    if (DAT_700676cc == 0) {
      return 0;
    }
  }
  return 1;
}


