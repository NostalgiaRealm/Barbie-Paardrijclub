
/* ==== FUN_7195206f @ 7195206f ==== 
 * signature: WCHAR __stdcall FUN_7195206f(int param_1, LPCWSTR param_2)
 * body: 7195206f-71952091
 */

WCHAR FUN_7195206f(int param_1,LPCWSTR param_2)

{
  WCHAR WVar1;
  undefined2 extraout_var;
  
  WVar1 = FUN_71952021(param_2);
  if (CONCAT22(extraout_var,WVar1) != 0) {
    FUN_71951cda(param_2,*(uint *)(param_1 + 8));
  }
  return *param_2;
}


