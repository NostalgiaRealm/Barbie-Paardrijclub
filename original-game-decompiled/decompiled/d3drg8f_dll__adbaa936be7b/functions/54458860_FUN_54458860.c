
/* ==== FUN_54458860 @ 54458860 ==== 
 * signature: uint __cdecl FUN_54458860(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458860-5445889f
 */

uint __cdecl FUN_54458860(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5447597c +
                   ((int)((param_2 & param_4) << (DAT_54475904 & 0x1f) | param_1 & param_3) >>
                   (DAT_544725e0 & 0x1f)) * 4);
  if (DAT_54475974 == uVar1) {
    uVar1 = uVar1 & 0xffffff;
  }
  return uVar1;
}


