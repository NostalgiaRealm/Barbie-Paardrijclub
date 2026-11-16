
/* ==== FUN_5444e380 @ 5444e380 ==== 
 * signature: int __cdecl FUN_5444e380(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e380-5444e401
 */

int __cdecl FUN_5444e380(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)
           (DAT_5446982c +
           ((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_3 & param_1) >>
           (DAT_54466578 & 0x1f)) * 2);
  uVar3 = (uint)uVar1;
  uVar2 = (short)uVar1 >> 0xf & 0xff;
  if (uVar3 == DAT_54469824) {
    uVar2 = 0;
  }
  return (((uVar1 & 0x7c00) << 3 | (uint)uVar2 << 0x12 | uVar3 & 0x3e0) << 3 | uVar3 & 0x1f) << 3;
}


