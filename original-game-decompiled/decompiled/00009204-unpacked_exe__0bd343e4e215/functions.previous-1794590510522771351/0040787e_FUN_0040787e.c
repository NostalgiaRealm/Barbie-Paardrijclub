
/* ==== FUN_0040787e @ 0040787e ==== 
 * signature: bool __register FUN_0040787e(HKEY param_1, LPCSTR param_2)
 * body: 0040787e-0040787f
 */

bool FUN_0040787e(HKEY param_1,LPCSTR param_2)

{
  LSTATUS LVar1;
  DWORD dwIndex;
  bool bVar2;
  char acStack_14 [4];
  DWORD DStack_10;
  
  LVar1 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)0x0,(LPDWORD)0x0);
  bVar2 = LVar1 == 0;
  if ((bVar2) && (((param_2 == (LPCSTR)0x0 || (*param_2 == '\0')) && (DAT_0040d07c != 2)))) {
    dwIndex = 0;
    while( true ) {
      DStack_10 = 2;
      LVar1 = RegEnumValueA(param_1,dwIndex,acStack_14,&DStack_10,(LPDWORD)0x0,(LPDWORD)0x0,
                            (LPBYTE)0x0,(LPDWORD)0x0);
      if ((LVar1 != 0) && (LVar1 != 0xea)) {
        return false;
      }
      if ((LVar1 == 0) && (acStack_14[0] == '\0')) break;
      dwIndex = dwIndex + 1;
    }
    bVar2 = true;
  }
  return bVar2;
}


