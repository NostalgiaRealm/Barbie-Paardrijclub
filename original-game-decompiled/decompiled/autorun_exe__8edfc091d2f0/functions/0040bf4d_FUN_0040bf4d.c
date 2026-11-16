
/* ==== FUN_0040bf4d @ 0040bf4d ==== 
 * signature: undefined4 __cdecl FUN_0040bf4d(undefined4 param_1)
 * body: 0040bf4d-0040bf67
 */

undefined4 __cdecl FUN_0040bf4d(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0040f498 != (code *)0x0) {
    iVar1 = (*DAT_0040f498)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


