
/* ==== FUN_544589a0 @ 544589a0 ==== 
 * signature: int __cdecl FUN_544589a0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544589a0-544589fa
 */

int __cdecl FUN_544589a0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)
           (DAT_5446a93c +
           ((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_3 & param_1) >>
           (DAT_544675c0 & 0x1f)) * 2);
  return (((uVar1 & 0xf800 | 0xffff0000) << 3 | uVar1 & 0x7e0) << 2 | uVar1 & 0x1f) * 8;
}


