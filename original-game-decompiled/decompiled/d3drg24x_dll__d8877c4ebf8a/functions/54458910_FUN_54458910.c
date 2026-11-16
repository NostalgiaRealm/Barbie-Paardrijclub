
/* ==== FUN_54458910 @ 54458910 ==== 
 * signature: uint __cdecl FUN_54458910(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458910-54458943
 */

uint __cdecl FUN_54458910(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(uint *)(DAT_5446b93c +
                  ((int)((param_4 & param_2) << (DAT_5446b8c4 & 0x1f) | param_3 & param_1) >>
                  (DAT_544685c8 & 0x1f)) * 4) | 0xff000000;
}


