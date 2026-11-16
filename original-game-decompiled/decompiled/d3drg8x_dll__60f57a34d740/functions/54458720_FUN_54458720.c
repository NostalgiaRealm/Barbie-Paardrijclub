
/* ==== FUN_54458720 @ 54458720 ==== 
 * signature: uint __cdecl FUN_54458720(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458720-54458797
 */

uint __cdecl FUN_54458720(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(((int)((param_4 & param_2) << (DAT_54475904 & 0x1f) | param_3 & param_1)
                          >> (DAT_544725e8 & 0x1f)) + DAT_5447597c);
  uVar1 = *(uint *)(DAT_54475950 + uVar2 * 4);
  return ((uVar2 == DAT_54475974) - 1) * 0x1000000 | (uVar1 & 0xff) << 0x10 |
         (uVar1 & 0xff0000) >> 0x10 | uVar1 & 0xff00;
}


