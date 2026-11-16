
/* ==== FUN_54458730 @ 54458730 ==== 
 * signature: uint __cdecl FUN_54458730(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458730-54458776
 */

uint __cdecl FUN_54458730(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5448593c +
                   ((int)((param_4 & param_2) << (DAT_544858c4 & 0x1f) | param_3 & param_1) >>
                   (DAT_544825c8 & 0x1f)) * 4);
  if (DAT_54485934 == uVar1) {
    return uVar1 & 0xffffff;
  }
  return uVar1 | 0xff000000;
}


