
/* ==== FUN_7000e740 @ 7000e740 ==== 
 * signature: LSTATUS __stdcall FUN_7000e740(HKEY param_1, LPCSTR param_2, LPBYTE param_3)
 * body: 7000e740-7000e77d
 */

LSTATUS FUN_7000e740(HKEY param_1,LPCSTR param_2,LPBYTE param_3)

{
  LSTATUS LVar1;
  DWORD local_4;
  
  LVar1 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,&local_4,param_3,(LPDWORD)&stack0x00000010);
  if ((LVar1 == 0) && (local_4 != 1)) {
    LVar1 = 0xd;
  }
  return LVar1;
}


