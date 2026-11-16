
/* ==== FUN_50020d40 @ 50020d40 ==== 
 * signature: undefined4 __cdecl FUN_50020d40(undefined4 param_1)
 * body: 50020d40-50020d57
 */

undefined4 __cdecl FUN_50020d40(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (DAT_5004f688 != (code *)0x0) {
    uVar1 = (*DAT_5004f688)(param_1);
    return uVar1;
  }
  return 0x80004005;
}


