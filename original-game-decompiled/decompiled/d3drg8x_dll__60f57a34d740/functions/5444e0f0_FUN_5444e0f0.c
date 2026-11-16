
/* ==== FUN_5444e0f0 @ 5444e0f0 ==== 
 * signature: undefined4 __cdecl FUN_5444e0f0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e0f0-5444e11e
 */

undefined4 __cdecl FUN_5444e0f0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(undefined4 *)
          (DAT_5447586c +
          ((int)((param_4 & param_2) << (DAT_544757f4 & 0x1f) | param_3 & param_1) >>
          (DAT_54472580 & 0x1f)) * 4);
}


