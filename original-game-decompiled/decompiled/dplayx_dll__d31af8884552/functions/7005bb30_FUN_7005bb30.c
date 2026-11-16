
/* ==== FUN_7005bb30 @ 7005bb30 ==== 
 * signature: undefined4 __cdecl FUN_7005bb30(undefined4 param_1, undefined4 * param_2)
 * body: 7005bb30-7005bb60
 */

undefined4 __cdecl FUN_7005bb30(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_70057b90(0x34);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  puVar1[2] = 0;
  *puVar1 = 0x34;
  puVar1[8] = param_1;
  *param_2 = puVar1;
  return 0;
}


