
/* ==== FUN_54458900 @ 54458900 ==== 
 * signature: int __cdecl FUN_54458900(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458900-54458975
 */

int __cdecl FUN_54458900(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)
                 (DAT_5447597c +
                 ((int)((param_4 & param_2) << (DAT_54475904 & 0x1f) | param_3 & param_1) >>
                 (DAT_544725e0 & 0x1f)) * 2);
  return (((((DAT_54475974 == uVar1) - 1 & 0xff) << 0x10 | uVar1 & 0xfffff800) << 3 | uVar1 & 0x7e0)
          << 2 | uVar1 & 0x1f) * 8;
}


