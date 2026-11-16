
/* ==== FUN_5444e280 @ 5444e280 ==== 
 * signature: uint __cdecl FUN_5444e280(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e280-5444e2b3
 */

uint __cdecl FUN_5444e280(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(uint *)(DAT_5446a82c +
                  ((int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f) | param_3 & param_1) >>
                  (DAT_54467578 & 0x1f)) * 4) | 0xff000000;
}


