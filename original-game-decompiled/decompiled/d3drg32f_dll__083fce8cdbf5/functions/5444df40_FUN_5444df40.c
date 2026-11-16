
/* ==== FUN_5444df40 @ 5444df40 ==== 
 * signature: uint __cdecl FUN_5444df40(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444df40-5444dfb7
 */

uint __cdecl FUN_5444df40(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_3 & param_1)
                          >> (DAT_54466578 & 0x1f)) + DAT_5446982c);
  uVar1 = *(uint *)(DAT_54469800 + uVar2 * 4);
  return ((uVar2 == DAT_54469824) - 1) * 0x1000000 | (uVar1 & 0xff) << 0x10 |
         (uVar1 & 0xff0000) >> 0x10 | uVar1 & 0xff00;
}


