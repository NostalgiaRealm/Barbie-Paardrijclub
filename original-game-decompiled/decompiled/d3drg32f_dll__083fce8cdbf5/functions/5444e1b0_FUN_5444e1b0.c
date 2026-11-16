
/* ==== FUN_5444e1b0 @ 5444e1b0 ==== 
 * signature: int __cdecl FUN_5444e1b0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e1b0-5444e225
 */

int __cdecl FUN_5444e1b0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)
                 (DAT_5446982c +
                 ((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_3 & param_1) >>
                 (DAT_54466578 & 0x1f)) * 2);
  return (((((DAT_54469824 == uVar1) - 1 & 0xff) << 0x10 | uVar1 & 0xfffff800) << 3 | uVar1 & 0x7e0)
          << 2 | uVar1 & 0x1f) * 8;
}


