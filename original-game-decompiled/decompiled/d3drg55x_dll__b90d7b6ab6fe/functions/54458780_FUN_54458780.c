
/* ==== FUN_54458780 @ 54458780 ==== 
 * signature: uint __cdecl FUN_54458780(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458780-544587bf
 */

uint __cdecl FUN_54458780(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5448593c +
                   ((int)((param_2 & param_4) << (DAT_544858c4 & 0x1f) | param_1 & param_3) >>
                   (DAT_544825c8 & 0x1f)) * 4);
  if (DAT_54485934 == uVar1) {
    uVar1 = uVar1 & 0xffffff;
  }
  return uVar1;
}


