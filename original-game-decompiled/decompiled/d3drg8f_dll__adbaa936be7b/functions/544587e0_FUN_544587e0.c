
/* ==== FUN_544587e0 @ 544587e0 ==== 
 * signature: undefined4 __cdecl FUN_544587e0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544587e0-5445880e
 */

undefined4 __cdecl FUN_544587e0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(undefined4 *)
          (DAT_5447597c +
          ((int)((param_4 & param_2) << (DAT_54475904 & 0x1f) | param_3 & param_1) >>
          (DAT_544725e0 & 0x1f)) * 4);
}


