
/* ==== FUN_10010e44 @ 10010e44 ==== 
 * signature: uint __fastcall FUN_10010e44(undefined4 param_1, undefined4 param_2)
 * body: 10010e44-10010e4d
 */

uint __fastcall FUN_10010e44(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


