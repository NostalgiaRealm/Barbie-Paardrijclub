
/* ==== FUN_5444e0b0 @ 5444e0b0 ==== 
 * signature: uint __cdecl FUN_5444e0b0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e0b0-5444e0e3
 */

uint __cdecl FUN_5444e0b0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(uint *)(DAT_5447586c +
                  ((int)((param_4 & param_2) << (DAT_544757f4 & 0x1f) | param_3 & param_1) >>
                  (DAT_54472580 & 0x1f)) * 4) | 0xff000000;
}


