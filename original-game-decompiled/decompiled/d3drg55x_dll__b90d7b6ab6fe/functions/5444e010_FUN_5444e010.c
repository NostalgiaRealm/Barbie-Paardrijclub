
/* ==== FUN_5444e010 @ 5444e010 ==== 
 * signature: undefined4 __cdecl FUN_5444e010(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e010-5444e03e
 */

undefined4 __cdecl FUN_5444e010(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(undefined4 *)
          (DAT_5448582c +
          ((int)((param_4 & param_2) << (DAT_544857b4 & 0x1f) | param_3 & param_1) >>
          (DAT_54482580 & 0x1f)) * 4);
}


