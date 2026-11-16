
/* ==== FUN_54458640 @ 54458640 ==== 
 * signature: uint __cdecl FUN_54458640(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458640-54458686
 */

uint __cdecl FUN_54458640(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446a93c +
                   ((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_3 & param_1) >>
                   (DAT_544675c8 & 0x1f)) * 4);
  if (DAT_5446a934 == uVar1) {
    return uVar1 & 0xffffff;
  }
  return uVar1 | 0xff000000;
}


