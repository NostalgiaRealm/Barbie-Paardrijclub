
/* ==== FUN_5444e020 @ 5444e020 ==== 
 * signature: uint __cdecl FUN_5444e020(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e020-5444e066
 */

uint __cdecl FUN_5444e020(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446a82c +
                   ((int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f) | param_3 & param_1) >>
                   (DAT_54467580 & 0x1f)) * 4);
  if (DAT_5446a824 == uVar1) {
    return uVar1 & 0xffffff;
  }
  return uVar1 | 0xff000000;
}


