
/* ==== FUN_10010ae8 @ 10010ae8 ==== 
 * signature: uint __fastcall FUN_10010ae8(undefined4 param_1, undefined4 param_2)
 * body: 10010ae8-10010af1
 */

uint __fastcall FUN_10010ae8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}


