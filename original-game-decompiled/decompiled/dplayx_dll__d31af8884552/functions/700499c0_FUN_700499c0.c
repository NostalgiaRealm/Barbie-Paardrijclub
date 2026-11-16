
/* ==== FUN_700499c0 @ 700499c0 ==== 
 * signature: undefined4 __cdecl FUN_700499c0(undefined4 param_1, undefined4 * param_2)
 * body: 700499c0-700499e2
 */

undefined4 __cdecl FUN_700499c0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_70057b90(0x60);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  *puVar1 = 0x60;
  *param_2 = puVar1;
  return 0;
}


