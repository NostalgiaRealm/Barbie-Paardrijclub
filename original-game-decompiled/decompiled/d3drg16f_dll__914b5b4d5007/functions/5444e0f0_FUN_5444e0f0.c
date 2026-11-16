
/* ==== FUN_5444e0f0 @ 5444e0f0 ==== 
 * signature: uint __cdecl FUN_5444e0f0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e0f0-5444e136
 */

uint __cdecl FUN_5444e0f0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5447582c +
                   ((int)((param_4 & param_2) << (DAT_544757b4 & 0x1f) | param_3 & param_1) >>
                   (DAT_54472578 & 0x1f)) * 4);
  if (DAT_54475824 == uVar1) {
    return uVar1 & 0xffffff;
  }
  return uVar1 | 0xff000000;
}


