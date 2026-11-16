
/* ==== FUN_54458540 @ 54458540 ==== 
 * signature: uint __cdecl FUN_54458540(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458540-54458573
 */

uint __cdecl FUN_54458540(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(uint *)(DAT_5446993c +
                  ((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_3 & param_1) >>
                  (DAT_544665c0 & 0x1f)) * 4) | 0xff000000;
}


