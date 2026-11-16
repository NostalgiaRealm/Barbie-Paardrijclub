
/* ==== FUN_71951aaa @ 71951aaa ==== 
 * signature: undefined __stdcall FUN_71951aaa(LPWSTR param_1)
 * body: 71951aaa-71951b00
 */

void FUN_71951aaa(LPWSTR param_1)

{
  int iVar1;
  undefined1 local_108 [260];
  
  iVar1 = FUN_7195183d();
  if (iVar1 == 0) {
    iVar1 = (*(code *)0x2b0c)(local_108,0x103);
    if (iVar1 != 0) {
      (*(code *)0x2ac2)(0,8,local_108,0xffffffff,param_1,0x104);
    }
  }
  else {
    (*(code *)0x2b24)(param_1,0x104);
  }
  return;
}


