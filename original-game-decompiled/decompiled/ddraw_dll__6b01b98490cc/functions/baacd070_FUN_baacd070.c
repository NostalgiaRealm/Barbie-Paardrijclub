
/* ==== FUN_baacd070 @ baacd070 ==== 
 * signature: longlong __fastcall FUN_baacd070(undefined4 param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: baacd070-baacd0a4
 */

longlong __fastcall
FUN_baacd070(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_baaccf50(param_1,param_2);
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 != 0) {
    *param_3 = &DAT_baad9db0;
    *param_4 = 4;
    return (ulonglong)uVar1 << 0x20;
  }
  *param_3 = 0;
  *param_4 = 0;
  return (ulonglong)uVar1 << 0x20;
}


