
/* ==== FUN_544588a0 @ 544588a0 ==== 
 * signature: uint __cdecl FUN_544588a0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544588a0-544588d3
 */

uint __cdecl FUN_544588a0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(uint *)(DAT_5446a93c +
                  ((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_3 & param_1) >>
                  (DAT_544675c0 & 0x1f)) * 4) | 0xff000000;
}


