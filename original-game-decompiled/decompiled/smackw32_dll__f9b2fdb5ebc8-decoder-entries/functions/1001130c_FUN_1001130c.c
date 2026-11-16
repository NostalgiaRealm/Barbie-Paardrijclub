
/* ==== FUN_1001130c @ 1001130c ==== 
 * signature: uint __fastcall FUN_1001130c(undefined4 param_1, undefined4 param_2)
 * body: 1001130c-10011318
 */

uint __fastcall FUN_1001130c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


