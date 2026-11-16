
/* ==== FUN_00458db0 @ 00458db0 ==== 
 * signature: undefined __register FUN_00458db0(HMODULE param_1)
 * body: 00458db0-00458e21
 */

void FUN_00458db0(HMODULE param_1)

{
  bool bVar1;
  
  DAT_0047ee74 = GetProcAddress(param_1,(LPCSTR)(DelphiKnownData_00458e22 + 2));
  DAT_0047ee78 = GetProcAddress(param_1,(LPCSTR)(DelphiKnownData_00458e22 + 0x1a));
  DAT_0047ee7c = GetProcAddress(param_1,(LPCSTR)(DelphiKnownData_00458e22 + 0x2e));
  if (((DAT_0047ee74 == (FARPROC)0x0) || (DAT_0047ee78 == (FARPROC)0x0)) ||
     (DAT_0047ee7c == (FARPROC)0x0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    DAT_0047ee74 = (FARPROC)0x0;
    DAT_0047ee78 = (FARPROC)0x0;
    DAT_0047ee7c = (FARPROC)0x0;
  }
  return;
}


