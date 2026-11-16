
/* ==== FUN_71951dc4 @ 71951dc4 ==== 
 * signature: undefined __stdcall FUN_71951dc4(HKEY param_1, LPCSTR param_2, BYTE * param_3)
 * body: 71951dc4-71951de8
 */

void FUN_71951dc4(HKEY param_1,LPCSTR param_2,BYTE *param_3)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = (*(code *)0x2ae4)(param_3);
  (*(code *)0x2d58)(unaff_retaddr,param_1,0,1,param_2,iVar1 + 1);
  return;
}


