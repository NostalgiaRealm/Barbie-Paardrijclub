
/* ==== FUN_10010834 @ 10010834 ==== 
 * signature: uint __fastcall FUN_10010834(undefined4 param_1, undefined4 param_2)
 * body: 10010834-10010840
 */

uint __fastcall FUN_10010834(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}


