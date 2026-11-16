
/* ==== FUN_5446b4ac @ 5446b4ac ==== 
 * signature: ulonglong __stdcall FUN_5446b4ac(void)
 * body: 5446b4ac-5446b547
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_5446b4ac(void)

{
  uint uVar1;
  int iVar2;
  float10 in_ST0;
  float10 in_ST2;
  float10 in_ST3;
  
  iVar2 = (int)DAT_5447a3c8;
  uVar1 = (uint)DAT_5447a3bc;
  DAT_5447a3b8 = (uint)DAT_5447a3bc;
  DAT_5447a3c4 = (int)DAT_5447a3c8;
  DAT_5447a3bc = (float)(in_ST2 * in_ST0 + (float10)_DAT_5447a344);
  DAT_5447a3c8 = (float)(in_ST0 * in_ST3 + (float10)_DAT_5447a344);
  return CONCAT44(iVar2 << 0x10 | uVar1 & 0xffff,(int)DAT_5447a3bc - uVar1 >> 4) &
         0xffffffff0000ffff;
}


