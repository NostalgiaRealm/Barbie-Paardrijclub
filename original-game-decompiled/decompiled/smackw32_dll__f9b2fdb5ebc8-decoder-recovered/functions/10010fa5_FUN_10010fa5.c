
/* ==== FUN_10010fa5 @ 10010fa5 ==== 
 * signature: uint __fastcall FUN_10010fa5(undefined4 param_1, undefined4 param_2)
 * body: 10010fa5-10010fa7
 */

uint __fastcall FUN_10010fa5(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


