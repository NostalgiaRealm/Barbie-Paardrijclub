
/* ==== FUN_5444e1e0 @ 5444e1e0 ==== 
 * signature: int __cdecl FUN_5444e1e0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e1e0-5444e255
 */

int __cdecl FUN_5444e1e0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)
                 (DAT_5447582c +
                 ((int)((param_4 & param_2) << (DAT_544757b4 & 0x1f) | param_3 & param_1) >>
                 (DAT_54472578 & 0x1f)) * 2);
  return (((((DAT_54475824 == uVar1) - 1 & 0xff) << 0x10 | uVar1 & 0xfffff800) << 3 | uVar1 & 0x7e0)
          << 2 | uVar1 & 0x1f) * 8;
}


