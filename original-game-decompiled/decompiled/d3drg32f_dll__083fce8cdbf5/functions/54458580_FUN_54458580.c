
/* ==== FUN_54458580 @ 54458580 ==== 
 * signature: undefined4 __cdecl FUN_54458580(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458580-544585ae
 */

undefined4 __cdecl FUN_54458580(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(undefined4 *)
          (DAT_5446993c +
          ((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_3 & param_1) >>
          (DAT_544665c0 & 0x1f)) * 4);
}


