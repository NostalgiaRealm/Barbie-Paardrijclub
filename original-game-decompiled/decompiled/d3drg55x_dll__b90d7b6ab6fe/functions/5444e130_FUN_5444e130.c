
/* ==== FUN_5444e130 @ 5444e130 ==== 
 * signature: int __cdecl FUN_5444e130(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e130-5444e1a5
 */

int __cdecl FUN_5444e130(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)
                 (DAT_5448582c +
                 ((int)((param_4 & param_2) << (DAT_544857b4 & 0x1f) | param_3 & param_1) >>
                 (DAT_54482580 & 0x1f)) * 2);
  return (((((DAT_54485824 == uVar1) - 1 & 0xff) << 0x10 | uVar1 & 0xfffff800) << 3 | uVar1 & 0x7e0)
          << 2 | uVar1 & 0x1f) * 8;
}


