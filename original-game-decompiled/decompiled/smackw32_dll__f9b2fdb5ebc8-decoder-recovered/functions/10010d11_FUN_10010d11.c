
/* ==== FUN_10010d11 @ 10010d11 ==== 
 * signature: uint __fastcall FUN_10010d11(undefined4 param_1, undefined4 param_2)
 * body: 10010d11-10010d13
 */

uint __fastcall FUN_10010d11(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,(short)param_2) << 8;
}


