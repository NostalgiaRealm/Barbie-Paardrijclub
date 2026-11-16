
/* ==== FUN_7000e840 @ 7000e840 ==== 
 * signature: LSTATUS __stdcall FUN_7000e840(HKEY param_1, LPCSTR param_2, LPCWSTR param_3)
 * body: 7000e840-7000e8e5
 */

LSTATUS FUN_7000e840(HKEY param_1,LPCSTR param_2,LPCWSTR param_3)

{
  int iVar1;
  LSTATUS LVar2;
  BYTE local_104 [260];
  
  iVar1 = 0;
  if (param_3 != (LPCWSTR)0x0) {
    iVar1 = lstrlenW(param_3);
  }
  if (iVar1 != 0) {
    iVar1 = WideCharToMultiByte(0,0,param_3,-1,(LPSTR)local_104,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 != 0) {
      LVar2 = RegSetValueExA(param_1,param_2,0,1,local_104,iVar1 + 1);
      return LVar2;
    }
    return 0x3f5;
  }
  LVar2 = RegDeleteValueA(param_1,param_2);
  if (LVar2 == 2) {
    LVar2 = 0;
  }
  return LVar2;
}


