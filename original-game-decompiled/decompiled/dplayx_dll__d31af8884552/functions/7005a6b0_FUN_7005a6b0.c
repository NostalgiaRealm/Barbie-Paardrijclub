
/* ==== FUN_7005a6b0 @ 7005a6b0 ==== 
 * signature: undefined4 __cdecl FUN_7005a6b0(int param_1)
 * body: 7005a6b0-7005a6c7
 */

undefined4 __cdecl FUN_7005a6b0(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 1;
  }
  uVar1 = (**(code **)(DAT_700676d4 + 0x28))(param_1);
  return uVar1;
}


