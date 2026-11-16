
/* ==== FUN_54458880 @ 54458880 ==== 
 * signature: uint __cdecl FUN_54458880(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458880-54458908
 */

uint __cdecl FUN_54458880(uint param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (int)((param_4 & param_2) << (DAT_5446b8c4 & 0x1f) | param_3 & param_1) >>
          (DAT_544685c8 & 0x1f);
  bVar1 = *(byte *)(((int)uVar3 >> 1) + DAT_5446b93c);
  if ((uVar3 & 1) == 0) {
    uVar3 = bVar1 & 0xf;
  }
  else {
    uVar3 = (int)(uint)bVar1 >> 4;
  }
  uVar2 = *(uint *)(DAT_5446b910 + uVar3 * 4);
  return ((DAT_5446b934 == uVar3) - 1) * 0x1000000 | (uVar2 & 0xff0000) >> 0x10 |
         (uVar2 & 0xff) << 0x10 | uVar2 & 0xff00;
}


