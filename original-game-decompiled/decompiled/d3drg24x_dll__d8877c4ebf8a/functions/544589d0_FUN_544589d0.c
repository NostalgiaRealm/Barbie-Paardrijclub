
/* ==== FUN_544589d0 @ 544589d0 ==== 
 * signature: uint __cdecl FUN_544589d0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544589d0-54458a0f
 */

uint __cdecl FUN_544589d0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446b93c +
                   ((int)((param_2 & param_4) << (DAT_5446b8c4 & 0x1f) | param_1 & param_3) >>
                   (DAT_544685c8 & 0x1f)) * 4);
  if (DAT_5446b934 == uVar1) {
    uVar1 = uVar1 & 0xffffff;
  }
  return uVar1;
}


