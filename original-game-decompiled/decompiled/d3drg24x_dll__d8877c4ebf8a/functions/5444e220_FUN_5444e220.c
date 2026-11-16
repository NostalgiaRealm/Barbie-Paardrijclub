
/* ==== FUN_5444e220 @ 5444e220 ==== 
 * signature: undefined4 __cdecl FUN_5444e220(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e220-5444e24e
 */

undefined4 __cdecl FUN_5444e220(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(undefined4 *)
          (DAT_5446b82c +
          ((int)((param_4 & param_2) << (DAT_5446b7b4 & 0x1f) | param_3 & param_1) >>
          (DAT_54468580 & 0x1f)) * 4);
}


