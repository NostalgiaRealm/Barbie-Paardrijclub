
/* ==== FUN_54458950 @ 54458950 ==== 
 * signature: undefined4 __cdecl FUN_54458950(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458950-5445897e
 */

undefined4 __cdecl FUN_54458950(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(undefined4 *)
          (DAT_5446b93c +
          ((int)((param_4 & param_2) << (DAT_5446b8c4 & 0x1f) | param_3 & param_1) >>
          (DAT_544685c8 & 0x1f)) * 4);
}


