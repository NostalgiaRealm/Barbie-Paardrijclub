
/* ==== FUN_004be590 @ 004be590 ==== 
 * signature: longlong __fastcall FUN_004be590(int param_1, uint param_2, float param_3)
 * body: 004be590-004be5d7
 */

longlong __fastcall FUN_004be590(int param_1,uint param_2,float param_3)

{
  longlong lVar1;
  
  if (param_3 < *(float *)(param_1 + 0x40)) {
    return (ulonglong)param_2 << 0x20;
  }
  if (*(float *)(param_1 + 0x44) < param_3) {
    return CONCAT44(param_2,0x100);
  }
  lVar1 = __ftol();
  return lVar1;
}


