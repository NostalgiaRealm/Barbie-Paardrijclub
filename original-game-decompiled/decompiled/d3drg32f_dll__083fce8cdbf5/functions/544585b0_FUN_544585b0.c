
/* ==== FUN_544585b0 @ 544585b0 ==== 
 * signature: uint __cdecl FUN_544585b0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544585b0-544585f6
 */

uint __cdecl FUN_544585b0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446993c +
                   ((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_3 & param_1) >>
                   (DAT_544665c0 & 0x1f)) * 4);
  if (DAT_54469934 == uVar1) {
    return uVar1 & 0xffffff;
  }
  return uVar1 | 0xff000000;
}


