
/* ==== FUN_71951d9c @ 71951d9c ==== 
 * signature: undefined __stdcall FUN_71951d9c(HKEY param_1, LPCWSTR param_2, LPCWSTR param_3)
 * body: 71951d9c-71951dc3
 */

void FUN_71951d9c(HKEY param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = (*(code *)0x2ad8)(param_3);
  (*(code *)0x2d46)(unaff_retaddr,param_1,0,1,param_2,iVar1 * 2 + 2);
  return;
}


