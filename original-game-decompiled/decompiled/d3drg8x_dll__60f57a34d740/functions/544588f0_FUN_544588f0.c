
/* ==== FUN_544588f0 @ 544588f0 ==== 
 * signature: uint __cdecl FUN_544588f0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544588f0-5445892f
 */

uint __cdecl FUN_544588f0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5447597c +
                   ((int)((param_2 & param_4) << (DAT_54475904 & 0x1f) | param_1 & param_3) >>
                   (DAT_544725e8 & 0x1f)) * 4);
  if (DAT_54475974 == uVar1) {
    uVar1 = uVar1 & 0xffffff;
  }
  return uVar1;
}


