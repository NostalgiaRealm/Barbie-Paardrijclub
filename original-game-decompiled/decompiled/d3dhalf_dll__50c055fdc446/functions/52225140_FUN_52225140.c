
/* ==== FUN_52225140 @ 52225140 ==== 
 * signature: undefined __cdecl FUN_52225140(undefined4 param_1, uint * param_2, uint * param_3, uint * param_4, float param_5)
 * body: 52225140-5222521e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52225140(undefined4 param_1,uint *param_2,uint *param_3,uint *param_4,float param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_8;
  
  uVar1 = *param_3;
  uVar3 = uVar1 >> 8 & 0xff;
  uVar4 = (uVar1 & 0xff0000) >> 0x10;
  uVar2 = *param_4;
  local_18 = SUB84((double)((float)(int)((uVar2 >> 0x18) - (uVar1 >> 0x18)) * param_5 +
                           (float)_DAT_5223a0e8),0);
  local_20 = SUB84((double)((float)(int)((uVar2 >> 8 & 0xff) - uVar3) * param_5 +
                           (float)_DAT_5223a0e8),0);
  local_8 = SUB84((double)((float)(int)(((uVar2 & 0xff0000) >> 0x10) - uVar4) * param_5 +
                          (float)_DAT_5223a0e8),0);
  local_10 = SUB84((double)((float)(int)((uVar2 & 0xff) - (uVar1 & 0xff)) * param_5 +
                           (float)_DAT_5223a0e8),0);
  *param_2 = ((local_18 + (uVar1 >> 0x18)) * 0x10000 | local_20 + uVar3) << 8 |
             (uVar4 + local_8) * 0x10000 | local_10 + (uVar1 & 0xff);
  return;
}


