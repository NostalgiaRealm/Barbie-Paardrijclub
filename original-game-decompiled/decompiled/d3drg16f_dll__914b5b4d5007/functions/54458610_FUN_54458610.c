
/* ==== FUN_54458610 @ 54458610 ==== 
 * signature: uint __cdecl FUN_54458610(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458610-54458643
 */

uint __cdecl FUN_54458610(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(uint *)(DAT_5447593c +
                  ((int)((param_4 & param_2) << (DAT_544758c4 & 0x1f) | param_3 & param_1) >>
                  (DAT_544725c0 & 0x1f)) * 4) | 0xff000000;
}


