
/* ==== FUN_70057ce0 @ 70057ce0 ==== 
 * signature: undefined4 __stdcall FUN_70057ce0(void)
 * body: 70057ce0-70057d4f
 */

undefined4 FUN_70057ce0(void)

{
  int iVar1;
  DWORD DVar2;
  wchar_t *pwVar3;
  
  if (DAT_700676c8 == 0) {
    pwVar3 = u_security_dll_7006770c;
  }
  else {
    pwVar3 = u_secur32_dll_70067728;
  }
  DAT_700676d8 = (HMODULE)FUN_700449a0(pwVar3);
  if (DAT_700676d8 == (HMODULE)0x0) {
    return 0x887707da;
  }
  iVar1 = FUN_70059c00(DAT_700676d8);
  if (iVar1 == 0) {
    if (DAT_700676d8 != (HMODULE)0x0) {
      FreeLibrary(DAT_700676d8);
      DAT_700676d8 = (HMODULE)0x0;
    }
    return 0x887707da;
  }
  DVar2 = GetTickCount();
  FUN_7005aa50(DVar2);
  return 0;
}


