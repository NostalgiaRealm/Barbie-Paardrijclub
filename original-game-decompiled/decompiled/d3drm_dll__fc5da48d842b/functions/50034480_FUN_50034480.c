
/* ==== FUN_50034480 @ 50034480 ==== 
 * signature: undefined4 __cdecl FUN_50034480(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 50034480-500344db
 */

undefined4 __cdecl FUN_50034480(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *local_4;
  
  uVar1 = FUN_50010e20((int *)&local_4,0x14);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *local_4 = &PTR_LOOP_5004fb58;
  local_4[1] = param_1;
  local_4[2] = param_2;
  local_4[3] = 0;
  local_4[4] = 0;
  *param_3 = local_4;
  return 0;
}


