
/* ==== FUN_5445ba4e @ 5445ba4e ==== 
 * signature: ulonglong __stdcall FUN_5445ba4e(void)
 * body: 5445ba4e-5445badb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_5445ba4e(void)

{
  float10 in_ST0;
  float10 in_ST1;
  float10 fVar1;
  float10 in_ST2;
  float10 in_ST3;
  
  DAT_5449f278 = (float)(in_ST2 * in_ST0 + (float10)_DAT_5449f204);
  DAT_5449f284 = (float)(in_ST0 * in_ST3 + (float10)_DAT_5449f204);
  fVar1 = (float10)1 / (in_ST1 + (float10)_DAT_5449f1c4);
  DAT_5449f27c = (float)((in_ST2 + (float10)_DAT_5449f1bc) * fVar1 + (float10)_DAT_5449f204);
  DAT_5449f288 = (float)(fVar1 * (in_ST3 + (float10)_DAT_5449f1c0) + (float10)_DAT_5449f204);
  return CONCAT44((int)DAT_5449f284 << 0x10 | (uint)DAT_5449f278 & 0xffff,
                  (uint)((int)DAT_5449f27c - (int)DAT_5449f278) >> 4) & 0xffffffff0000ffff;
}


