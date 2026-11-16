
/* ==== FUN_10010ab8 @ 10010ab8 ==== 
 * signature: uint __fastcall FUN_10010ab8(undefined4 param_1, undefined4 param_2)
 * body: 10010ab8-10010ac4
 */

uint __fastcall FUN_10010ab8(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


