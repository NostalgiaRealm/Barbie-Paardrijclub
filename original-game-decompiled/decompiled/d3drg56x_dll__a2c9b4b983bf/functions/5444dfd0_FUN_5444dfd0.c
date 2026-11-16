
/* ==== FUN_5444dfd0 @ 5444dfd0 ==== 
 * signature: uint __cdecl FUN_5444dfd0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444dfd0-5444e003
 */

uint __cdecl FUN_5444dfd0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(uint *)(DAT_5448582c +
                  ((int)((param_4 & param_2) << (DAT_544857b4 & 0x1f) | param_3 & param_1) >>
                  (DAT_54482580 & 0x1f)) * 4) | 0xff000000;
}


