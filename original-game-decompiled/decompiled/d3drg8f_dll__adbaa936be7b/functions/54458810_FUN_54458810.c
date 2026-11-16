
/* ==== FUN_54458810 @ 54458810 ==== 
 * signature: uint __cdecl FUN_54458810(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458810-54458856
 */

uint __cdecl FUN_54458810(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5447597c +
                   ((int)((param_4 & param_2) << (DAT_54475904 & 0x1f) | param_3 & param_1) >>
                   (DAT_544725e0 & 0x1f)) * 4);
  if (DAT_54475974 == uVar1) {
    return uVar1 & 0xffffff;
  }
  return uVar1 | 0xff000000;
}


