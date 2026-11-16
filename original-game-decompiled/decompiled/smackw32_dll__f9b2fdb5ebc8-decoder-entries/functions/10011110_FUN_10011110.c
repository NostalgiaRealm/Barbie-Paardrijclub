
/* ==== FUN_10011110 @ 10011110 ==== 
 * signature: uint __fastcall FUN_10011110(undefined4 param_1, undefined4 param_2)
 * body: 10011110-10011119
 */

uint __fastcall FUN_10011110(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


