
/* ==== FUN_54458830 @ 54458830 ==== 
 * signature: uint __cdecl FUN_54458830(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458830-54458863
 */

uint __cdecl FUN_54458830(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(uint *)(DAT_5447597c +
                  ((int)((param_4 & param_2) << (DAT_54475904 & 0x1f) | param_3 & param_1) >>
                  (DAT_544725e8 & 0x1f)) * 4) | 0xff000000;
}


