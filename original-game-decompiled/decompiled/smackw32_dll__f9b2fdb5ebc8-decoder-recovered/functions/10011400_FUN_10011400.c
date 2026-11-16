
/* ==== FUN_10011400 @ 10011400 ==== 
 * signature: uint __fastcall FUN_10011400(undefined4 param_1, undefined4 param_2)
 * body: 10011400-1001140e
 */

uint __fastcall FUN_10011400(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,(short)((uint)param_2 >> 8)) << 8;
}


