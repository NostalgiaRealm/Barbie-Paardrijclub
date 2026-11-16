
/* ==== FUN_10003268 @ 10003268 ==== 
 * signature: undefined4 __cdecl FUN_10003268(undefined4 param_1)
 * body: 10003268-10003282
 */

undefined4 __cdecl FUN_10003268(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10005540 != (code *)0x0) {
    iVar1 = (*DAT_10005540)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


