
/* ==== FUN_71951dc4 @ 71951dc4 ==== 
 * signature: undefined __stdcall FUN_71951dc4(HKEY param_1, LPCSTR param_2, BYTE * param_3)
 * body: 71951dc4-71951de8
 */

void FUN_71951dc4(HKEY param_1,LPCSTR param_2,BYTE *param_3)

{
  int iVar1;
  
  iVar1 = lstrlenA((LPCSTR)param_3);
  RegSetValueExA(param_1,param_2,0,1,param_3,iVar1 + 1);
  return;
}


