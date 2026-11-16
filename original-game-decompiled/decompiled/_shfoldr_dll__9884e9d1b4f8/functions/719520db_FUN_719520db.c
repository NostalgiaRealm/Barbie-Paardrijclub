
/* ==== FUN_719520db @ 719520db ==== 
 * signature: undefined4 __stdcall FUN_719520db(LPCWSTR param_1, LPCWSTR param_2, LPCWSTR param_3, int param_4)
 * body: 719520db-71952174
 */

undefined4 FUN_719520db(LPCWSTR param_1,LPCWSTR param_2,LPCWSTR param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LPCWSTR pWVar4;
  undefined2 local_20c [260];
  
  local_20c[0] = 0;
  (*(code *)0x2af0)(param_2,local_20c,0x104);
  iVar1 = (*(code *)0x2ad8)(local_20c);
  iVar2 = (*(code *)0x2bd0)(0x800,1,local_20c,iVar1,param_1,iVar1);
  if (iVar2 == 2) {
    iVar2 = (*(code *)0x2ad8)(param_1);
    iVar3 = (*(code *)0x2ad8)(param_2);
    if ((iVar2 - iVar1) + iVar3 < param_4) {
      FUN_71951744(param_3,param_2);
      pWVar4 = param_3;
      iVar1 = (*(code *)0x2ad8)(param_3,param_1 + iVar1);
      FUN_71951744(param_3 + iVar1,pWVar4);
      return 1;
    }
  }
  return 0;
}


