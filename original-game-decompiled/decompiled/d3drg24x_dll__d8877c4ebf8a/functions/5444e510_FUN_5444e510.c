
/* ==== FUN_5444e510 @ 5444e510 ==== 
 * signature: int __cdecl FUN_5444e510(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e510-5444e591
 */

int __cdecl FUN_5444e510(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)
           (DAT_5446b82c +
           ((int)((param_4 & param_2) << (DAT_5446b7b4 & 0x1f) | param_3 & param_1) >>
           (DAT_54468580 & 0x1f)) * 2);
  uVar3 = (uint)uVar1;
  uVar2 = (short)uVar1 >> 0xf & 0xff;
  if (uVar3 == DAT_5446b824) {
    uVar2 = 0;
  }
  return (((uVar1 & 0x7c00) << 3 | (uint)uVar2 << 0x12 | uVar3 & 0x3e0) << 3 | uVar3 & 0x1f) << 3;
}


