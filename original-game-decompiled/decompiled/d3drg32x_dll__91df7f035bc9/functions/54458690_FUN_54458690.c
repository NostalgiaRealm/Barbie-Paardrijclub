
/* ==== FUN_54458690 @ 54458690 ==== 
 * signature: uint __cdecl FUN_54458690(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458690-544586cf
 */

uint __cdecl FUN_54458690(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446a93c +
                   ((int)((param_2 & param_4) << (DAT_5446a8c4 & 0x1f) | param_1 & param_3) >>
                   (DAT_544675c8 & 0x1f)) * 4);
  if (DAT_5446a934 == uVar1) {
    uVar1 = uVar1 & 0xffffff;
  }
  return uVar1;
}


