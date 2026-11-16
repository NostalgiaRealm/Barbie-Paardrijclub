
/* ==== FUN_5444e340 @ 5444e340 ==== 
 * signature: uint __cdecl FUN_5444e340(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e340-5444e37f
 */

uint __cdecl FUN_5444e340(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446a82c +
                   ((int)((param_2 & param_4) << (DAT_5446a7b4 & 0x1f) | param_1 & param_3) >>
                   (DAT_54467578 & 0x1f)) * 4);
  if (DAT_5446a824 == uVar1) {
    uVar1 = uVar1 & 0xffffff;
  }
  return uVar1;
}


