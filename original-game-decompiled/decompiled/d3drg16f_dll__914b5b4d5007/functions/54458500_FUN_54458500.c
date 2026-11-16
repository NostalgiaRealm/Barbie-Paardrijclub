
/* ==== FUN_54458500 @ 54458500 ==== 
 * signature: uint __cdecl FUN_54458500(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458500-54458577
 */

uint __cdecl FUN_54458500(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(((int)((param_4 & param_2) << (DAT_544758c4 & 0x1f) | param_3 & param_1)
                          >> (DAT_544725c0 & 0x1f)) + DAT_5447593c);
  uVar1 = *(uint *)(DAT_54475910 + uVar2 * 4);
  return ((uVar2 == DAT_54475934) - 1) * 0x1000000 | (uVar1 & 0xff) << 0x10 |
         (uVar1 & 0xff0000) >> 0x10 | uVar1 & 0xff00;
}


