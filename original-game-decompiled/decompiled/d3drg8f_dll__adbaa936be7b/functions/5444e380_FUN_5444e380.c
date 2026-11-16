
/* ==== FUN_5444e380 @ 5444e380 ==== 
 * signature: uint __cdecl FUN_5444e380(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e380-5444e3e6
 */

uint __cdecl FUN_5444e380(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)
           (DAT_5447586c +
           ((int)((param_4 & param_2) << (DAT_544757f4 & 0x1f) | param_3 & param_1) >>
           (DAT_54472578 & 0x1f)) * 2);
  uVar2 = (uint)uVar1;
  return (((uVar2 & 0x7c00) << 3 | uVar1 & 0x3e0) << 3 | uVar2 & 0x1f) << 3 |
         (uVar2 & 0x8000) * -0x200;
}


