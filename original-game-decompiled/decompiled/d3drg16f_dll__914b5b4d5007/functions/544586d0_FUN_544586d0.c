
/* ==== FUN_544586d0 @ 544586d0 ==== 
 * signature: uint __cdecl FUN_544586d0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544586d0-5445870f
 */

uint __cdecl FUN_544586d0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5447593c +
                   ((int)((param_2 & param_4) << (DAT_544758c4 & 0x1f) | param_1 & param_3) >>
                   (DAT_544725c0 & 0x1f)) * 4);
  if (DAT_54475934 == uVar1) {
    uVar1 = uVar1 & 0xffffff;
  }
  return uVar1;
}


