
/* ==== FUN_100111d8 @ 100111d8 ==== 
 * signature: uint __fastcall FUN_100111d8(undefined4 param_1, undefined4 param_2)
 * body: 100111d8-100111e3
 */

uint __fastcall FUN_100111d8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)((uint)param_2 >> 8))
                  );
  return uVar1 >> 8 | uVar1 << 0x18;
}


