
/* ==== FUN_50003e20 @ 50003e20 ==== 
 * signature: undefined4 * __cdecl FUN_50003e20(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 50003e20-50003e70
 */

undefined4 * __cdecl FUN_50003e20(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *local_4;
  
  uVar1 = FUN_50010e20((int *)&local_4,0x10);
  if (uVar1 != 0) {
    return (undefined4 *)0x0;
  }
  *local_4 = param_3;
  local_4[1] = param_2;
  local_4[2] = param_1;
  local_4[3] = *(undefined4 *)(param_1 + 8);
  *(undefined4 **)(param_1 + 8) = local_4;
  return local_4;
}


