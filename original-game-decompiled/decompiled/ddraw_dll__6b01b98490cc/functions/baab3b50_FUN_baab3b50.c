
/* ==== FUN_baab3b50 @ baab3b50 ==== 
 * signature: undefined4 * __cdecl FUN_baab3b50(undefined4 param_1, undefined4 param_2)
 * body: baab3b50-baab3b75
 */

undefined4 * __cdecl FUN_baab3b50(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_baac8b60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = param_2;
  puVar1[1] = param_1;
  puVar1[3] = 0;
  return puVar1;
}


