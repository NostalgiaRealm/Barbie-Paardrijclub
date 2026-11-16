
/* ==== FUN_5444e300 @ 5444e300 ==== 
 * signature: int __cdecl FUN_5444e300(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e300-5444e37e
 */

int __cdecl FUN_5444e300(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)
           (DAT_5446982c +
           ((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_1 & param_3) >>
           (DAT_54466578 & 0x1f)) * 2);
  uVar2 = (uint)uVar1;
  return (((uVar2 & 0x7c00) << 3 | (uint)((uVar2 == DAT_54469824) - 1 & 0xff) << 0x12 |
          uVar1 & 0x3e0) << 3 | uVar2 & 0x1f) * 8;
}


