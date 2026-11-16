
/* ==== FUN_70008630 @ 70008630 ==== 
 * signature: undefined __stdcall FUN_70008630(HKEY param_1, LPCSTR param_2, BYTE * param_3)
 * body: 70008630-70008656
 */

void FUN_70008630(HKEY param_1,LPCSTR param_2,BYTE *param_3)

{
  int iVar1;
  
  iVar1 = lstrlenA((LPCSTR)param_3);
  RegSetValueExA(param_1,param_2,0,1,param_3,iVar1 + 1);
  return;
}


