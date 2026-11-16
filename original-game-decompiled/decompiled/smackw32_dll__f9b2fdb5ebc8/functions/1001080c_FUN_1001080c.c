
/* ==== FUN_1001080c @ 1001080c ==== 
 * signature: uint __fastcall FUN_1001080c(undefined4 param_1, undefined4 param_2)
 * body: 1001080c-10010815
 */

uint __fastcall FUN_1001080c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


