
/* ==== FUN_50002ee0 @ 50002ee0 ==== 
 * signature: undefined4 * __cdecl FUN_50002ee0(undefined4 param_1, undefined4 param_2)
 * body: 50002ee0-50002f21
 */

undefined4 * __cdecl FUN_50002ee0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *local_4;
  
  uVar1 = FUN_50010e20((int *)&local_4,0xc);
  if (uVar1 != 0) {
    return (undefined4 *)0x0;
  }
  *local_4 = param_1;
  local_4[1] = param_2;
  local_4[2] = 0;
  return local_4;
}


