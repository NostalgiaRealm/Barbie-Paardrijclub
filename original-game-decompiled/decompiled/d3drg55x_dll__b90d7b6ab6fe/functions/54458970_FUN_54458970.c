
/* ==== FUN_54458970 @ 54458970 ==== 
 * signature: int __cdecl FUN_54458970(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458970-544589ee
 */

int __cdecl FUN_54458970(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)
           (DAT_5448593c +
           ((int)((param_4 & param_2) << (DAT_544858c4 & 0x1f) | param_1 & param_3) >>
           (DAT_544825c8 & 0x1f)) * 2);
  uVar2 = (uint)uVar1;
  return (((uVar2 & 0x7c00) << 3 | (uint)((uVar2 == DAT_54485934) - 1 & 0xff) << 0x12 |
          uVar1 & 0x3e0) << 3 | uVar2 & 0x1f) * 8;
}


