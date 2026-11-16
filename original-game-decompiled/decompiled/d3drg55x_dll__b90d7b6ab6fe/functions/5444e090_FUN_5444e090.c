
/* ==== FUN_5444e090 @ 5444e090 ==== 
 * signature: uint __cdecl FUN_5444e090(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e090-5444e0cf
 */

uint __cdecl FUN_5444e090(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5448582c +
                   ((int)((param_2 & param_4) << (DAT_544857b4 & 0x1f) | param_1 & param_3) >>
                   (DAT_54482580 & 0x1f)) * 4);
  if (DAT_54485824 == uVar1) {
    uVar1 = uVar1 & 0xffffff;
  }
  return uVar1;
}


