
/* ==== FUN_baacd030 @ baacd030 ==== 
 * signature: longlong __fastcall FUN_baacd030(undefined4 param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: baacd030-baacd064
 */

longlong __fastcall
FUN_baacd030(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_baaccf50(param_1,param_2);
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 != 0) {
    *param_3 = &DAT_baad9d80;
    *param_4 = 4;
    return (ulonglong)uVar1 << 0x20;
  }
  *param_3 = 0;
  *param_4 = 0;
  return (ulonglong)uVar1 << 0x20;
}


