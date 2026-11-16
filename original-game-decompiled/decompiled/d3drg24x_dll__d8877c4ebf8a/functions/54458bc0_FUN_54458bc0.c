
/* ==== FUN_54458bc0 @ 54458bc0 ==== 
 * signature: int __cdecl FUN_54458bc0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458bc0-54458c3e
 */

int __cdecl FUN_54458bc0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)
           (DAT_5446b93c +
           ((int)((param_4 & param_2) << (DAT_5446b8c4 & 0x1f) | param_1 & param_3) >>
           (DAT_544685c8 & 0x1f)) * 2);
  uVar2 = (uint)uVar1;
  return (((uVar2 & 0x7c00) << 3 | (uint)((uVar2 == DAT_5446b934) - 1 & 0xff) << 0x12 |
          uVar1 & 0x3e0) << 3 | uVar2 & 0x1f) * 8;
}


