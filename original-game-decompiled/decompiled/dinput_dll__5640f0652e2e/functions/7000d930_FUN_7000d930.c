
/* ==== FUN_7000d930 @ 7000d930 ==== 
 * signature: uint __stdcall FUN_7000d930(HKEY param_1, LPCSTR param_2, DWORD param_3, LPCWSTR param_4, DWORD param_5)
 * body: 7000d930-7000d980
 */

uint FUN_7000d930(HKEY param_1,LPCSTR param_2,DWORD param_3,LPCWSTR param_4,DWORD param_5)

{
  int iVar1;
  
  if (param_3 == 1) {
    iVar1 = FUN_7000e840(param_1,param_2,param_4);
  }
  else {
    iVar1 = RegSetValueExA(param_1,param_2,0,param_3,(BYTE *)param_4,param_5);
  }
  return (iVar1 == 0) - 1 & 0x80004005;
}


