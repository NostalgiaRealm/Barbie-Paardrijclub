
/* ==== FUN_5001a6a0 @ 5001a6a0 ==== 
 * signature: undefined4 __cdecl FUN_5001a6a0(undefined4 * param_1)
 * body: 5001a6a0-5001a736
 */

undefined4 __cdecl FUN_5001a6a0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *local_4;
  
  uVar1 = FUN_50010e20((int *)&local_4,0x28);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *local_4 = 0;
  local_4[1] = 0;
  local_4[2] = 0;
  local_4[3] = 0;
  local_4[4] = 0;
  local_4[5] = 0;
  local_4[6] = 0;
  iVar2 = FUN_50034480(FUN_5001aa20,local_4,local_4 + 7);
  if (iVar2 != 0) {
    FUN_50010ea0((int)local_4);
    return DAT_50051afc;
  }
  local_4[8] = 0;
  *param_1 = local_4;
  return 0;
}


