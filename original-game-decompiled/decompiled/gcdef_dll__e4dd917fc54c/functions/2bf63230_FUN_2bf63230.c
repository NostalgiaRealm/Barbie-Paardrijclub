
/* ==== FUN_2bf63230 @ 2bf63230 ==== 
 * signature: bool __cdecl FUN_2bf63230(HKEY param_1, LPCSTR param_2, LPBYTE param_3, DWORD param_4, undefined4 * param_5)
 * body: 2bf63230-2bf63316
 */

bool __cdecl
FUN_2bf63230(HKEY param_1,LPCSTR param_2,LPBYTE param_3,DWORD param_4,undefined4 *param_5)

{
  BYTE BVar1;
  LSTATUS LVar2;
  LPSTR lpString1;
  uint uVar3;
  LPBYTE pBVar4;
  DWORD local_8;
  DWORD local_4;
  
  if (param_1 == (HKEY)0x0) {
    __assert(&DAT_2bf797f0,s____joycpl_cpp_2bf79818,DAT_2bf79120 + 1);
  }
  if (param_2 == (LPCSTR)0x0) {
    __assert(s_keyname_2bf79a1c,s____joycpl_cpp_2bf79818,DAT_2bf79120 + 2);
  }
  uVar3 = 1;
  local_8 = param_4;
  LVar2 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,&local_4,param_3,&local_8);
  if ((LVar2 == 0) && (local_4 == 1)) {
    uVar3 = 0xffffffff;
    pBVar4 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      BVar1 = *pBVar4;
      pBVar4 = pBVar4 + 1;
    } while (BVar1 != '\0');
    uVar3 = ~uVar3;
  }
  lpString1 = (LPSTR)FUN_2bf61030(uVar3);
  if (lpString1 == (LPSTR)0x0) {
    __assert(&DAT_2bf79a18,s____joycpl_cpp_2bf79818,DAT_2bf79120 + 0x12);
  }
  else if (uVar3 == 1) {
    *lpString1 = '\0';
  }
  else {
    lstrcpyA(lpString1,(LPCSTR)param_3);
  }
  *param_5 = lpString1;
  return lpString1 == (LPSTR)0x0;
}


