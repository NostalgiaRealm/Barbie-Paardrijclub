
/* ==== FUN_5446b41e @ 5446b41e ==== 
 * signature: ulonglong __stdcall FUN_5446b41e(void)
 * body: 5446b41e-5446b4ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_5446b41e(void)

{
  float10 in_ST0;
  float10 in_ST1;
  float10 fVar1;
  float10 in_ST2;
  float10 in_ST3;
  
  DAT_5447a3b8 = (float)(in_ST2 * in_ST0 + (float10)_DAT_5447a344);
  DAT_5447a3c4 = (float)(in_ST0 * in_ST3 + (float10)_DAT_5447a344);
  fVar1 = (float10)1 / (in_ST1 + (float10)_DAT_5447a304);
  DAT_5447a3bc = (float)((in_ST2 + (float10)_DAT_5447a2fc) * fVar1 + (float10)_DAT_5447a344);
  DAT_5447a3c8 = (float)(fVar1 * (in_ST3 + (float10)_DAT_5447a300) + (float10)_DAT_5447a344);
  return CONCAT44((int)DAT_5447a3c4 << 0x10 | (uint)DAT_5447a3b8 & 0xffff,
                  (uint)((int)DAT_5447a3bc - (int)DAT_5447a3b8) >> 4) & 0xffffffff0000ffff;
}


