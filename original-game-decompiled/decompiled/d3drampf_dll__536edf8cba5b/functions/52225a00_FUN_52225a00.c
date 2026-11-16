
/* ==== FUN_52225a00 @ 52225a00 ==== 
 * signature: undefined __cdecl FUN_52225a00(undefined4 param_1, undefined4 * param_2, uint * param_3, uint * param_4, float param_5)
 * body: 52225a00-52225a7f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52225a00(undefined4 param_1,undefined4 *param_2,uint *param_3,uint *param_4,float param_5)

{
  uint uVar1;
  undefined4 local_8;
  
  uVar1 = *param_3;
  local_8 = SUB84((double)((float)(int)((*param_4 & 0xffffff) - (uVar1 & 0xffffff)) * param_5 +
                          (float)_DAT_522346c8),0);
  local_8 = (uVar1 & 0xffffff) + local_8;
  *param_2 = CONCAT31((SUB83((double)((float)(int)((*param_4 >> 0x18) - (uVar1 >> 0x18)) * param_5 +
                                     (float)_DAT_522346c8),0) + (uint3)(byte)(uVar1 >> 0x18)) *
                      0x10000 | (uint3)((uint)local_8 >> 8) & 0xffff,(char)local_8);
  return;
}


