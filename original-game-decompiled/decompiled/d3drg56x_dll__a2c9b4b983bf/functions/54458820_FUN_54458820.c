
/* ==== FUN_54458820 @ 54458820 ==== 
 * signature: int __cdecl FUN_54458820(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458820-54458895
 */

int __cdecl FUN_54458820(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)
                 (DAT_5448593c +
                 ((int)((param_4 & param_2) << (DAT_544858c4 & 0x1f) | param_3 & param_1) >>
                 (DAT_544825c8 & 0x1f)) * 2);
  return (((((DAT_54485934 == uVar1) - 1 & 0xff) << 0x10 | uVar1 & 0xfffff800) << 3 | uVar1 & 0x7e0)
          << 2 | uVar1 & 0x1f) * 8;
}


