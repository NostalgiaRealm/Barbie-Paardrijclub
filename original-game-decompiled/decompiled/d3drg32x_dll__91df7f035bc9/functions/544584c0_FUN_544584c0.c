
/* ==== FUN_544584c0 @ 544584c0 ==== 
 * signature: uint __cdecl FUN_544584c0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544584c0-54458537
 */

uint __cdecl FUN_544584c0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_3 & param_1)
                          >> (DAT_544675c8 & 0x1f)) + DAT_5446a93c);
  uVar1 = *(uint *)(DAT_5446a910 + uVar2 * 4);
  return ((uVar2 == DAT_5446a934) - 1) * 0x1000000 | (uVar1 & 0xff) << 0x10 |
         (uVar1 & 0xff0000) >> 0x10 | uVar1 & 0xff00;
}


