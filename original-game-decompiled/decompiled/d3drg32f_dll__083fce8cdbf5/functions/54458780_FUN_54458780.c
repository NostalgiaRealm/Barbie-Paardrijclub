
/* ==== FUN_54458780 @ 54458780 ==== 
 * signature: uint __cdecl FUN_54458780(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458780-544587e6
 */

uint __cdecl FUN_54458780(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)
           (DAT_5446993c +
           ((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_3 & param_1) >>
           (DAT_544665c0 & 0x1f)) * 2);
  uVar2 = (uint)uVar1;
  return (((uVar2 & 0x7c00) << 3 | uVar1 & 0x3e0) << 3 | uVar2 & 0x1f) << 3 |
         (uVar2 & 0x8000) * -0x200;
}


