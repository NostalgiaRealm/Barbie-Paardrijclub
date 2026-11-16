
/* ==== FUN_5444e140 @ 5444e140 ==== 
 * signature: uint __cdecl FUN_5444e140(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e140-5444e173
 */

uint __cdecl FUN_5444e140(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(uint *)(DAT_5447586c +
                  ((int)((param_4 & param_2) << (DAT_544757f4 & 0x1f) | param_3 & param_1) >>
                  (DAT_54472578 & 0x1f)) * 4) | 0xff000000;
}


