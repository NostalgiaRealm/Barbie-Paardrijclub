
/* ==== FUN_544588a0 @ 544588a0 ==== 
 * signature: uint __cdecl FUN_544588a0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544588a0-544588e6
 */

uint __cdecl FUN_544588a0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5447597c +
                   ((int)((param_4 & param_2) << (DAT_54475904 & 0x1f) | param_3 & param_1) >>
                   (DAT_544725e8 & 0x1f)) * 4);
  if (DAT_54475974 == uVar1) {
    return uVar1 & 0xffffff;
  }
  return uVar1 | 0xff000000;
}


