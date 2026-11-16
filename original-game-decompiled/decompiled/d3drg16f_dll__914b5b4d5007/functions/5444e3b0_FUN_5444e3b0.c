
/* ==== FUN_5444e3b0 @ 5444e3b0 ==== 
 * signature: int __cdecl FUN_5444e3b0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e3b0-5444e431
 */

int __cdecl FUN_5444e3b0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)
           (DAT_5447582c +
           ((int)((param_4 & param_2) << (DAT_544757b4 & 0x1f) | param_3 & param_1) >>
           (DAT_54472578 & 0x1f)) * 2);
  uVar3 = (uint)uVar1;
  uVar2 = (short)uVar1 >> 0xf & 0xff;
  if (uVar3 == DAT_54475824) {
    uVar2 = 0;
  }
  return (((uVar1 & 0x7c00) << 3 | (uint)uVar2 << 0x12 | uVar3 & 0x3e0) << 3 | uVar3 & 0x1f) << 3;
}


