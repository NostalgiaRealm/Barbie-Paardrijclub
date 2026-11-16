
/* ==== FUN_100108f0 @ 100108f0 ==== 
 * signature: uint __fastcall FUN_100108f0(undefined4 param_1, undefined4 param_2)
 * body: 100108f0-100108fc
 */

uint __fastcall FUN_100108f0(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


