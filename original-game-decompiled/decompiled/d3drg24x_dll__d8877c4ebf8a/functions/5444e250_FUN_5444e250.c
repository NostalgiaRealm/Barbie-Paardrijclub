
/* ==== FUN_5444e250 @ 5444e250 ==== 
 * signature: uint __cdecl FUN_5444e250(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e250-5444e296
 */

uint __cdecl FUN_5444e250(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446b82c +
                   ((int)((param_4 & param_2) << (DAT_5446b7b4 & 0x1f) | param_3 & param_1) >>
                   (DAT_54468580 & 0x1f)) * 4);
  if (DAT_5446b824 == uVar1) {
    return uVar1 & 0xffffff;
  }
  return uVar1 | 0xff000000;
}


