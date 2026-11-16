
/* ==== FUN_5444e1e0 @ 5444e1e0 ==== 
 * signature: uint __cdecl FUN_5444e1e0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e1e0-5444e213
 */

uint __cdecl FUN_5444e1e0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(uint *)(DAT_5446b82c +
                  ((int)((param_4 & param_2) << (DAT_5446b7b4 & 0x1f) | param_3 & param_1) >>
                  (DAT_54468580 & 0x1f)) * 4) | 0xff000000;
}


