
/* ==== FUN_004c5780 @ 004c5780 ==== 
 * signature: float10 __stdcall FUN_004c5780(void)
 * body: 004c5780-004c5872
 */

float10 FUN_004c5780(void)

{
  float10 extraout_ST1;
  longlong lVar1;
  
  lVar1 = __ftol();
  return extraout_ST1 /
         (float10)(float)(&DAT_008294c0)
                         [*(ushort *)(&DAT_008494c8 + ((uint)lVar1 & 0x3fff) * 2) & 0x3fff];
}


