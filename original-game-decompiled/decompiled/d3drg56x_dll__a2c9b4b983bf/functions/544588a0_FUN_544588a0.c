
/* ==== FUN_544588a0 @ 544588a0 ==== 
 * signature: int __cdecl FUN_544588a0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544588a0-544588fa
 */

int __cdecl FUN_544588a0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)
           (DAT_5448593c +
           ((int)((param_4 & param_2) << (DAT_544858c4 & 0x1f) | param_3 & param_1) >>
           (DAT_544825c8 & 0x1f)) * 2);
  return (((uVar1 & 0xfc00 | 0xffff8000) << 3 | uVar1 & 0x3e0) << 3 | uVar1 & 0x1f) * 8;
}


