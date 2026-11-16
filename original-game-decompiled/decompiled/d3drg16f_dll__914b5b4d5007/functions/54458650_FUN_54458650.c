
/* ==== FUN_54458650 @ 54458650 ==== 
 * signature: undefined4 __cdecl FUN_54458650(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458650-5445867e
 */

undefined4 __cdecl FUN_54458650(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(undefined4 *)
          (DAT_5447593c +
          ((int)((param_4 & param_2) << (DAT_544758c4 & 0x1f) | param_3 & param_1) >>
          (DAT_544725c0 & 0x1f)) * 4);
}


