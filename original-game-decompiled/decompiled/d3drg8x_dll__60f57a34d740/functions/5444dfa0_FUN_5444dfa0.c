
/* ==== FUN_5444dfa0 @ 5444dfa0 ==== 
 * signature: uint __cdecl FUN_5444dfa0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444dfa0-5444e017
 */

uint __cdecl FUN_5444dfa0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(((int)((param_4 & param_2) << (DAT_544757f4 & 0x1f) | param_3 & param_1)
                          >> (DAT_54472580 & 0x1f)) + DAT_5447586c);
  uVar1 = *(uint *)(DAT_54475840 + uVar2 * 4);
  return ((uVar2 == DAT_54475864) - 1) * 0x1000000 | (uVar1 & 0xff) << 0x10 |
         (uVar1 & 0xff0000) >> 0x10 | uVar1 & 0xff00;
}


