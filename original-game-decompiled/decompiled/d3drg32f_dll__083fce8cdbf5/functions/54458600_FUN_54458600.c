
/* ==== FUN_54458600 @ 54458600 ==== 
 * signature: uint __cdecl FUN_54458600(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458600-5445863f
 */

uint __cdecl FUN_54458600(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446993c +
                   ((int)((param_2 & param_4) << (DAT_544698c4 & 0x1f) | param_1 & param_3) >>
                   (DAT_544665c0 & 0x1f)) * 4);
  if (DAT_54469934 == uVar1) {
    uVar1 = uVar1 & 0xffffff;
  }
  return uVar1;
}


