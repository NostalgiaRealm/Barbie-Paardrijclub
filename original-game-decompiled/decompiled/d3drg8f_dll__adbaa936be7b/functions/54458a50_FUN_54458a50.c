
/* ==== FUN_54458a50 @ 54458a50 ==== 
 * signature: int __cdecl FUN_54458a50(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458a50-54458ace
 */

int __cdecl FUN_54458a50(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)
           (DAT_5447597c +
           ((int)((param_4 & param_2) << (DAT_54475904 & 0x1f) | param_1 & param_3) >>
           (DAT_544725e0 & 0x1f)) * 2);
  uVar2 = (uint)uVar1;
  return (((uVar2 & 0x7c00) << 3 | (uint)((uVar2 == DAT_54475974) - 1 & 0xff) << 0x12 |
          uVar1 & 0x3e0) << 3 | uVar2 & 0x1f) * 8;
}


