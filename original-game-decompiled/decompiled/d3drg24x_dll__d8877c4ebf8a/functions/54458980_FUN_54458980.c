
/* ==== FUN_54458980 @ 54458980 ==== 
 * signature: uint __cdecl FUN_54458980(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458980-544589c6
 */

uint __cdecl FUN_54458980(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446b93c +
                   ((int)((param_4 & param_2) << (DAT_5446b8c4 & 0x1f) | param_3 & param_1) >>
                   (DAT_544685c8 & 0x1f)) * 4);
  if (DAT_5446b934 == uVar1) {
    return uVar1 & 0xffffff;
  }
  return uVar1 | 0xff000000;
}


