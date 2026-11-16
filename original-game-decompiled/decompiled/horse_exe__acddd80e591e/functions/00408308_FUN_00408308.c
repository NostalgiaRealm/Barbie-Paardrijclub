
/* ==== FUN_00408308 @ 00408308 ==== 
 * signature: undefined4 __cdecl FUN_00408308(undefined4 param_1)
 * body: 00408308-00408322
 */

undefined4 __cdecl FUN_00408308(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0040fd5c != (code *)0x0) {
    iVar1 = (*DAT_0040fd5c)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


