
/* ==== FUN_5444e090 @ 5444e090 ==== 
 * signature: undefined4 __cdecl FUN_5444e090(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e090-5444e0be
 */

undefined4 __cdecl FUN_5444e090(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(undefined4 *)
          (DAT_5446982c +
          ((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_3 & param_1) >>
          (DAT_54466578 & 0x1f)) * 4);
}


