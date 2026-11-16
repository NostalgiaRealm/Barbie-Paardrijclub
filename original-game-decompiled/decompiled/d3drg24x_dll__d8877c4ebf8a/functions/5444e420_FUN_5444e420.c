
/* ==== FUN_5444e420 @ 5444e420 ==== 
 * signature: uint __cdecl FUN_5444e420(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e420-5444e486
 */

uint __cdecl FUN_5444e420(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)
           (DAT_5446b82c +
           ((int)((param_4 & param_2) << (DAT_5446b7b4 & 0x1f) | param_3 & param_1) >>
           (DAT_54468580 & 0x1f)) * 2);
  uVar2 = (uint)uVar1;
  return (((uVar2 & 0x7c00) << 3 | uVar1 & 0x3e0) << 3 | uVar2 & 0x1f) << 3 |
         (uVar2 & 0x8000) * -0x200;
}


