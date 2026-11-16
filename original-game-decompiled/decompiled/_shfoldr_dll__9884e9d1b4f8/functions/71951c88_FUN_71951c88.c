
/* ==== FUN_71951c88 @ 71951c88 ==== 
 * signature: undefined __stdcall FUN_71951c88(void)
 * body: 71951c88-71951cd9
 */

void FUN_71951c88(void)

{
  int iVar1;
  
  if (DAT_71953054 == -1) {
    iVar1 = (*(code *)0x2aa2)("shell32.dll");
    if (iVar1 != 0) {
      (*(code *)0x2ba2)(iVar1,0x10,FUN_71951c68,&DAT_71953054);
      (*(code *)0x2a94)(iVar1);
    }
    if (DAT_71953054 == -1) {
      DAT_71953054 = (*(code *)0x2b88)();
    }
  }
  return;
}


