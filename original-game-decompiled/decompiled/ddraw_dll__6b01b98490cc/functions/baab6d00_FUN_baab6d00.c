
/* ==== FUN_baab6d00 @ baab6d00 ==== 
 * signature: undefined4 __cdecl FUN_baab6d00(undefined4 param_1, undefined4 param_2)
 * body: baab6d00-baab6d34
 */

undefined4 __cdecl FUN_baab6d00(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_baac8b60(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = DAT_baad9078;
  DAT_baad9078 = puVar1;
  return 0;
}


