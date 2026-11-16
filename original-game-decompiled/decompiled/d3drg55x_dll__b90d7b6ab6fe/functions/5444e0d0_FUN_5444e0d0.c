
/* ==== FUN_5444e0d0 @ 5444e0d0 ==== 
 * signature: int __cdecl FUN_5444e0d0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e0d0-5444e12a
 */

int __cdecl FUN_5444e0d0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)
           (DAT_5448582c +
           ((int)((param_4 & param_2) << (DAT_544857b4 & 0x1f) | param_3 & param_1) >>
           (DAT_54482580 & 0x1f)) * 2);
  return (((uVar1 & 0xf800 | 0xffff0000) << 3 | uVar1 & 0x7e0) << 2 | uVar1 & 0x1f) * 8;
}


