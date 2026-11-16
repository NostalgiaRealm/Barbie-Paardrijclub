
/* ==== FUN_54458700 @ 54458700 ==== 
 * signature: undefined4 __cdecl FUN_54458700(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458700-5445872e
 */

undefined4 __cdecl FUN_54458700(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(undefined4 *)
          (DAT_5448593c +
          ((int)((param_4 & param_2) << (DAT_544858c4 & 0x1f) | param_3 & param_1) >>
          (DAT_544825c8 & 0x1f)) * 4);
}


