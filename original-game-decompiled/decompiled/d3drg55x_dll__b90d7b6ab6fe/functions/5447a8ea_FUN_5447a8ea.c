
/* ==== FUN_5447a8ea @ 5447a8ea ==== 
 * signature: ulonglong __stdcall FUN_5447a8ea(void)
 * body: 5447a8ea-5447a977
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_5447a8ea(void)

{
  float10 in_ST0;
  float10 in_ST1;
  float10 fVar1;
  float10 in_ST2;
  float10 in_ST3;
  
  DAT_5448a3d8 = (float)(in_ST2 * in_ST0 + (float10)_DAT_5448a364);
  DAT_5448a3e4 = (float)(in_ST0 * in_ST3 + (float10)_DAT_5448a364);
  fVar1 = (float10)1 / (in_ST1 + (float10)_DAT_5448a324);
  DAT_5448a3dc = (float)((in_ST2 + (float10)_DAT_5448a31c) * fVar1 + (float10)_DAT_5448a364);
  DAT_5448a3e8 = (float)(fVar1 * (in_ST3 + (float10)_DAT_5448a320) + (float10)_DAT_5448a364);
  return CONCAT44((int)DAT_5448a3e4 << 0x10 | (uint)DAT_5448a3d8 & 0xffff,
                  (uint)((int)DAT_5448a3dc - (int)DAT_5448a3d8) >> 4) & 0xffffffff0000ffff;
}


