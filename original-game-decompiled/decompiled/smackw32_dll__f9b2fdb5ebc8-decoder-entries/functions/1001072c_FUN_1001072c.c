
/* ==== FUN_1001072c @ 1001072c ==== 
 * signature: uint __fastcall FUN_1001072c(undefined4 param_1, undefined4 param_2)
 * body: 1001072c-10010737
 */

uint __fastcall FUN_1001072c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


