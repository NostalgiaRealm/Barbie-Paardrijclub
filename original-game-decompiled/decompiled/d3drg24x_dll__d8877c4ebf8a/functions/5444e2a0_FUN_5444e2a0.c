
/* ==== FUN_5444e2a0 @ 5444e2a0 ==== 
 * signature: uint __cdecl FUN_5444e2a0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e2a0-5444e2df
 */

uint __cdecl FUN_5444e2a0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446b82c +
                   ((int)((param_2 & param_4) << (DAT_5446b7b4 & 0x1f) | param_1 & param_3) >>
                   (DAT_54468580 & 0x1f)) * 4);
  if (DAT_5446b824 == uVar1) {
    uVar1 = uVar1 & 0xffffff;
  }
  return uVar1;
}


