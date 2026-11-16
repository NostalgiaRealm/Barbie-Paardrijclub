
/* ==== FUN_2000e830 @ 2000e830 ==== 
 * signature: longlong __fastcall FUN_2000e830(uint param_1, uint param_2, uint param_3)
 * body: 2000e830-2000e8ad
 */

longlong __fastcall FUN_2000e830(uint param_1,uint param_2,uint param_3)

{
  double dVar1;
  longlong lVar2;
  
  if (param_3 == param_1) {
    return CONCAT44(param_2,0xffffd8f0);
  }
  if (param_3 == param_2) {
    return (ulonglong)param_2 << 0x20;
  }
  dVar1 = (double)(int)param_2 + (double)(int)param_1;
  if ((double)(int)param_3 != 0.0) {
    dVar1 = dVar1 / (double)(int)param_3;
  }
  log2((float10)dVar1);
  lVar2 = __ftol();
  return lVar2;
}


