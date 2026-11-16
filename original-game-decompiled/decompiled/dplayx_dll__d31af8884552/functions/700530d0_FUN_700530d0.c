
/* ==== FUN_700530d0 @ 700530d0 ==== 
 * signature: undefined4 __cdecl FUN_700530d0(undefined4 param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 700530d0-7005310e
 */

undefined4 __cdecl
FUN_700530d0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  *param_4 = 4;
  puVar1 = (undefined4 *)FUN_70057b90(4);
  *param_3 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  *puVar1 = 0x101;
  return 0;
}


