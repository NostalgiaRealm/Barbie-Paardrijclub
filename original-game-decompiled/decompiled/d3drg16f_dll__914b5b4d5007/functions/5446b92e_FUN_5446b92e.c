
/* ==== FUN_5446b92e @ 5446b92e ==== 
 * signature: ulonglong __stdcall FUN_5446b92e(void)
 * body: 5446b92e-5446b9bb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_5446b92e(void)

{
  float10 in_ST0;
  float10 in_ST1;
  float10 fVar1;
  float10 in_ST2;
  float10 in_ST3;
  
  DAT_54478858 = (float)(in_ST2 * in_ST0 + (float10)_DAT_544787e4);
  DAT_54478864 = (float)(in_ST0 * in_ST3 + (float10)_DAT_544787e4);
  fVar1 = (float10)1 / (in_ST1 + (float10)_DAT_544787a4);
  DAT_5447885c = (float)((in_ST2 + (float10)_DAT_5447879c) * fVar1 + (float10)_DAT_544787e4);
  DAT_54478868 = (float)(fVar1 * (in_ST3 + (float10)_DAT_544787a0) + (float10)_DAT_544787e4);
  return CONCAT44((int)DAT_54478864 << 0x10 | (uint)DAT_54478858 & 0xffff,
                  (uint)((int)DAT_5447885c - (int)DAT_54478858) >> 4) & 0xffffffff0000ffff;
}


