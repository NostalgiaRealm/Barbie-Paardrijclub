
/* ==== FUN_5444e150 @ 5444e150 ==== 
 * signature: int __cdecl FUN_5444e150(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e150-5444e1aa
 */

int __cdecl FUN_5444e150(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)
           (DAT_5446982c +
           ((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_3 & param_1) >>
           (DAT_54466578 & 0x1f)) * 2);
  return (((uVar1 & 0xf800 | 0xffff0000) << 3 | uVar1 & 0x7e0) << 2 | uVar1 & 0x1f) * 8;
}


