
/* ==== FUN_71951d64 @ 71951d64 ==== 
 * signature: undefined __stdcall FUN_71951d64(LPCWSTR param_1, LPCWSTR param_2)
 * body: 71951d64-71951d9b
 */

void FUN_71951d64(LPCWSTR param_1,LPCWSTR param_2)

{
  int iVar1;
  int iVar2;
  LPCWSTR pWVar3;
  LPCWSTR unaff_ESI;
  short *unaff_retaddr;
  
  iVar1 = (*(code *)0x2ad8)(param_1);
  iVar2 = (*(code *)0x2ad8)(param_1);
  if (iVar1 + iVar2 < 0x104) {
    pWVar3 = FUN_71951b01(unaff_ESI);
    FUN_71951744(pWVar3,unaff_retaddr);
  }
  return;
}


