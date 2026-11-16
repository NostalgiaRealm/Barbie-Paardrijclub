
/* ==== FUN_544586c0 @ 544586c0 ==== 
 * signature: uint __cdecl FUN_544586c0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544586c0-544586f3
 */

uint __cdecl FUN_544586c0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(uint *)(DAT_5448593c +
                  ((int)((param_4 & param_2) << (DAT_544858c4 & 0x1f) | param_3 & param_1) >>
                  (DAT_544825c8 & 0x1f)) * 4) | 0xff000000;
}


