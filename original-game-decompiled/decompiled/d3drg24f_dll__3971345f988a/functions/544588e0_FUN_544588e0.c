
/* ==== FUN_544588e0 @ 544588e0 ==== 
 * signature: undefined4 __cdecl FUN_544588e0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544588e0-5445890e
 */

undefined4 __cdecl FUN_544588e0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(undefined4 *)
          (DAT_5446a93c +
          ((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_3 & param_1) >>
          (DAT_544675c0 & 0x1f)) * 4);
}


