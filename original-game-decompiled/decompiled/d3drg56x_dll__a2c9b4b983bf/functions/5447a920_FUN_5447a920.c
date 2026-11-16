
/* ==== FUN_5447a920 @ 5447a920 ==== 
 * signature: ulonglong __stdcall FUN_5447a920(void)
 * body: 5447a920-5447a9bb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_5447a920(void)

{
  uint uVar1;
  int iVar2;
  float10 in_ST0;
  float10 in_ST2;
  float10 in_ST3;
  
  iVar2 = (int)DAT_5448a3e8;
  uVar1 = (uint)DAT_5448a3dc;
  DAT_5448a3d8 = (uint)DAT_5448a3dc;
  DAT_5448a3e4 = (int)DAT_5448a3e8;
  DAT_5448a3dc = (float)(in_ST2 * in_ST0 + (float10)_DAT_5448a364);
  DAT_5448a3e8 = (float)(in_ST0 * in_ST3 + (float10)_DAT_5448a364);
  return CONCAT44(iVar2 << 0x10 | uVar1 & 0xffff,(int)DAT_5448a3dc - uVar1 >> 4) &
         0xffffffff0000ffff;
}


