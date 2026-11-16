
/* ==== FUN_70033430 @ 70033430 ==== 
 * signature: undefined4 __cdecl FUN_70033430(int param_1)
 * body: 70033430-70033457
 */

undefined4 __cdecl FUN_70033430(int param_1)

{
  LONG LVar1;
  
  if ((*(HLINEAPP **)(param_1 + 0x6c))[1] == 0) {
    LVar1 = FUN_70033620(*(HLINEAPP **)(param_1 + 0x6c),*(DWORD *)(param_1 + 0x78));
    if (LVar1 != 0) {
      return 0x887700aa;
    }
  }
  return 0;
}


