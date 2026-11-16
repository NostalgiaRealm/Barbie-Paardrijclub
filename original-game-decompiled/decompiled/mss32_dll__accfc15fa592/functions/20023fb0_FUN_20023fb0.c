
/* ==== FUN_20023fb0 @ 20023fb0 ==== 
 * signature: int __stdcall FUN_20023fb0(uint param_1, ushort param_2, uint param_3, ushort param_4, uint param_5, ushort param_6)
 * body: 20023fb0-2002403a
 */

int FUN_20023fb0(uint param_1,ushort param_2,uint param_3,ushort param_4,uint param_5,ushort param_6
                )

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = ((param_1 & 0xffff) << 7 | param_1 >> 0x10) << 7 | (uint)param_2;
  uVar1 = ((param_5 & 0xffff) << 7 | param_5 >> 0x10) << 7 | (uint)param_6;
  if ((uVar2 <= uVar1) &&
     (uVar1 < (((param_3 & 0xffff) << 7 | param_3 >> 0x10) << 7 | (uint)param_4))) {
    return uVar1 - uVar2;
  }
  return -1;
}


