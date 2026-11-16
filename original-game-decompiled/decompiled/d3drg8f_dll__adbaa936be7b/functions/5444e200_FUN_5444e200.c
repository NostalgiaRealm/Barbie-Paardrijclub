
/* ==== FUN_5444e200 @ 5444e200 ==== 
 * signature: uint __cdecl FUN_5444e200(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e200-5444e23f
 */

uint __cdecl FUN_5444e200(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5447586c +
                   ((int)((param_2 & param_4) << (DAT_544757f4 & 0x1f) | param_1 & param_3) >>
                   (DAT_54472578 & 0x1f)) * 4);
  if (DAT_54475864 == uVar1) {
    uVar1 = uVar1 & 0xffffff;
  }
  return uVar1;
}


