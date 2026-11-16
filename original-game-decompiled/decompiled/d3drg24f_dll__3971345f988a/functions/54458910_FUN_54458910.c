
/* ==== FUN_54458910 @ 54458910 ==== 
 * signature: uint __cdecl FUN_54458910(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458910-54458956
 */

uint __cdecl FUN_54458910(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446a93c +
                   ((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_3 & param_1) >>
                   (DAT_544675c0 & 0x1f)) * 4);
  if (DAT_5446a934 == uVar1) {
    return uVar1 & 0xffffff;
  }
  return uVar1 | 0xff000000;
}


