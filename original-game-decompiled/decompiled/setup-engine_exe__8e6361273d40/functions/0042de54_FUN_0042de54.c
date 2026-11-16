
/* ==== FUN_0042de54 @ 0042de54 ==== 
 * signature: LSTATUS __register FUN_0042de54(HKEY param_1, LPCSTR param_2)
 * body: 0042de54-0042decb
 */

LSTATUS FUN_0042de54(HKEY param_1,LPCSTR param_2)

{
  LSTATUS LVar1;
  HKEY local_18;
  DWORD local_14;
  DWORD local_10;
  
  LVar1 = RegOpenKeyExA(param_1,param_2,0,1,&local_18);
  if (LVar1 == 0) {
    LVar1 = RegQueryInfoKeyA(local_18,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_14,(LPDWORD)0x0,
                             (LPDWORD)0x0,&local_10,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                             (PFILETIME)0x0);
    RegCloseKey(local_18);
    if (LVar1 == 0) {
      if ((local_14 == 0) && (local_10 == 0)) {
        LVar1 = RegDeleteKeyA(param_1,param_2);
      }
      else {
        LVar1 = 0x91;
      }
    }
  }
  return LVar1;
}


