
/* ==== FUN_7005a550 @ 7005a550 ==== 
 * signature: undefined4 __cdecl FUN_7005a550(int param_1, undefined4 param_2)
 * body: 7005a550-7005a570
 */

undefined4 __cdecl FUN_7005a550(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 1;
  }
  uVar1 = (**(code **)(DAT_700676d4 + 8))(param_1,param_2);
  return uVar1;
}


