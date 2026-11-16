
/* ==== FUN_71951724 @ 71951724 ==== 
 * signature: undefined __stdcall FUN_71951724(LPCWSTR param_1, LPSTR param_2, int param_3)
 * body: 71951724-71951743
 */

void FUN_71951724(LPCWSTR param_1,LPSTR param_2,int param_3)

{
  *param_2 = '\0';
  WideCharToMultiByte(0,0,param_1,-1,param_2,param_3,(LPCSTR)0x0,(LPBOOL)0x0);
  return;
}


