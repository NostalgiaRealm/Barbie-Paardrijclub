
/* ==== FUN_544589e0 @ 544589e0 ==== 
 * signature: uint __cdecl FUN_544589e0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544589e0-54458a46
 */

uint __cdecl FUN_544589e0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)
           (DAT_5447597c +
           ((int)((param_4 & param_2) << (DAT_54475904 & 0x1f) | param_3 & param_1) >>
           (DAT_544725e0 & 0x1f)) * 2);
  uVar2 = (uint)uVar1;
  return (((uVar2 & 0x7c00) << 3 | uVar1 & 0x3e0) << 3 | uVar2 & 0x1f) << 3 |
         (uVar2 & 0x8000) * -0x200;
}


