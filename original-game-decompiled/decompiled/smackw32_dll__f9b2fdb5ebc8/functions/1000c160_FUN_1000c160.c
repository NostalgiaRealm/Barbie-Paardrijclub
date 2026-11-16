
/* ==== FUN_1000c160 @ 1000c160 ==== 
 * signature: undefined4 __cdecl FUN_1000c160(undefined4 param_1)
 * body: 1000c160-1000c17f
 */

undefined4 __cdecl FUN_1000c160(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10015e64 != (code *)0x0) {
    iVar1 = (*DAT_10015e64)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


