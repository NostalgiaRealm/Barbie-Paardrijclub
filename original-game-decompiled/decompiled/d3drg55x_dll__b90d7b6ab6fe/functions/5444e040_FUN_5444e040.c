
/* ==== FUN_5444e040 @ 5444e040 ==== 
 * signature: uint __cdecl FUN_5444e040(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e040-5444e086
 */

uint __cdecl FUN_5444e040(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5448582c +
                   ((int)((param_4 & param_2) << (DAT_544857b4 & 0x1f) | param_3 & param_1) >>
                   (DAT_54482580 & 0x1f)) * 4);
  if (DAT_54485824 == uVar1) {
    return uVar1 & 0xffffff;
  }
  return uVar1 | 0xff000000;
}


