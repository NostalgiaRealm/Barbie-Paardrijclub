
/* ==== FUN_5444e190 @ 5444e190 ==== 
 * signature: int __cdecl FUN_5444e190(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e190-5444e1ea
 */

int __cdecl FUN_5444e190(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)
           (DAT_5446a82c +
           ((int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f) | param_3 & param_1) >>
           (DAT_54467580 & 0x1f)) * 2);
  return (((uVar1 & 0xfc00 | 0xffff8000) << 3 | uVar1 & 0x3e0) << 3 | uVar1 & 0x1f) * 8;
}


