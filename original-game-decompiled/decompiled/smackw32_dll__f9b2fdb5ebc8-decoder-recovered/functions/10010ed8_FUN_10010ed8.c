
/* ==== FUN_10010ed8 @ 10010ed8 ==== 
 * signature: uint __fastcall FUN_10010ed8(undefined4 param_1, undefined4 param_2)
 * body: 10010ed8-10010ee1
 */

uint __fastcall FUN_10010ed8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


