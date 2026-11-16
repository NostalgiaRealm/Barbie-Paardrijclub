
/* ==== FUN_5444e2c0 @ 5444e2c0 ==== 
 * signature: undefined4 __cdecl FUN_5444e2c0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e2c0-5444e2ee
 */

undefined4 __cdecl FUN_5444e2c0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(undefined4 *)
          (DAT_5446a82c +
          ((int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f) | param_3 & param_1) >>
          (DAT_54467578 & 0x1f)) * 4);
}


