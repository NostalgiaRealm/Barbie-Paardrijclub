
/* ==== FUN_544586a0 @ 544586a0 ==== 
 * signature: int __cdecl FUN_544586a0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544586a0-54458715
 */

int __cdecl FUN_544586a0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)
                 (DAT_5446993c +
                 ((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_3 & param_1) >>
                 (DAT_544665c0 & 0x1f)) * 2);
  return (((((DAT_54469934 == uVar1) - 1 & 0xff) << 0x10 | uVar1 & 0xfffff800) << 3 | uVar1 & 0x7e0)
          << 2 | uVar1 & 0x1f) * 8;
}


