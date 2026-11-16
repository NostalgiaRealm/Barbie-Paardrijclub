
/* ==== FUN_54458640 @ 54458640 ==== 
 * signature: int __cdecl FUN_54458640(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458640-5445869a
 */

int __cdecl FUN_54458640(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)
           (DAT_5446993c +
           ((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_3 & param_1) >>
           (DAT_544665c0 & 0x1f)) * 2);
  return (((uVar1 & 0xf800 | 0xffff0000) << 3 | uVar1 & 0x7e0) << 2 | uVar1 & 0x1f) * 8;
}


