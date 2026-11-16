
/* ==== FUN_0046cb2c @ 0046cb2c ==== 
 * signature: undefined __register FUN_0046cb2c(void)
 * body: 0046cb2c-0046cb96
 */

void FUN_0046cb2c(void)

{
  LSTATUS LVar1;
  undefined2 local_14 [2];
  DWORD local_10;
  DWORD local_c;
  HKEY local_8;
  
  LVar1 = RegOpenKeyExA((HKEY)&DAT_80000002,(LPCSTR)(DelphiKnownData_0046cb97 + 1),0,1,&local_8);
  if (LVar1 == 0) {
    local_c = 4;
    LVar1 = RegQueryValueExA(local_8,(LPCSTR)(DelphiKnownData_0046cb97 + 0x2d),(LPDWORD)0x0,
                             &local_10,(LPBYTE)local_14,&local_c);
    if (((LVar1 == 0) && (local_10 == 4)) && (local_c == 4)) {
      DAT_0047f154 = local_14[0];
    }
    RegCloseKey(local_8);
  }
  return;
}


