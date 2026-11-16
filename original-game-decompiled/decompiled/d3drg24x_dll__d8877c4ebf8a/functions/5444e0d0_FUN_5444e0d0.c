
/* ==== FUN_5444e0d0 @ 5444e0d0 ==== 
 * signature: uint __cdecl FUN_5444e0d0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e0d0-5444e147
 */

uint __cdecl FUN_5444e0d0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(((int)((param_4 & param_2) << (DAT_5446b7b4 & 0x1f) | param_3 & param_1)
                          >> (DAT_54468580 & 0x1f)) + DAT_5446b82c);
  uVar1 = *(uint *)(DAT_5446b800 + uVar2 * 4);
  return ((uVar2 == DAT_5446b824) - 1) * 0x1000000 | (uVar1 & 0xff) << 0x10 |
         (uVar1 & 0xff0000) >> 0x10 | uVar1 & 0xff00;
}


