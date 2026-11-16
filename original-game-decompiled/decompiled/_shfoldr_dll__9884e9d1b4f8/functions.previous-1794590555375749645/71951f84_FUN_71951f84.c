
/* ==== FUN_71951f84 @ 71951f84 ==== 
 * signature: WCHAR __stdcall FUN_71951f84(int param_1, LPCWSTR param_2)
 * body: 71951f84-71951fb0
 */

WCHAR FUN_71951f84(int param_1,LPCWSTR param_2)

{
  int iVar1;
  
  iVar1 = FUN_719519c0(param_2,(HKEY)0x0,(int *)0x0);
  if (iVar1 == 0) {
    FUN_71951aaa(param_2);
  }
  FUN_71951cda(param_2,*(uint *)(param_1 + 8));
  return *param_2;
}


