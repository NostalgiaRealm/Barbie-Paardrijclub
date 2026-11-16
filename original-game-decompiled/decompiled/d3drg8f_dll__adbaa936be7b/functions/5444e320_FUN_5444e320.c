
/* ==== FUN_5444e320 @ 5444e320 ==== 
 * signature: int __cdecl FUN_5444e320(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e320-5444e37a
 */

int __cdecl FUN_5444e320(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)
           (DAT_5447586c +
           ((int)((param_4 & param_2) << (DAT_544757f4 & 0x1f) | param_3 & param_1) >>
           (DAT_54472578 & 0x1f)) * 2);
  return (((uVar1 & 0xfc00 | 0xffff8000) << 3 | uVar1 & 0x3e0) << 3 | uVar1 & 0x1f) * 8;
}


