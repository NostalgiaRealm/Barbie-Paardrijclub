
/* ==== FUN_71952198 @ 71952198 ==== 
 * signature: undefined __stdcall FUN_71952198(LPCWSTR param_1)
 * body: 71952198-719521dd
 */

void FUN_71952198(LPCWSTR param_1)

{
  int iVar1;
  CHAR local_108 [260];
  
  iVar1 = FUN_7195183d();
  if (iVar1 == 0) {
    FUN_71951724(param_1,local_108,0x104);
    (*(code *)0x2be2)(local_108,0);
  }
  else {
    (*(code *)0x2bf6)(param_1,0);
  }
  return;
}


