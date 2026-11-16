
/* ==== FUN_5445badc @ 5445badc ==== 
 * signature: ulonglong __stdcall FUN_5445badc(void)
 * body: 5445badc-5445bb77
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_5445badc(void)

{
  uint uVar1;
  int iVar2;
  float10 in_ST0;
  float10 in_ST2;
  float10 in_ST3;
  
  iVar2 = (int)DAT_5449f288;
  uVar1 = (uint)DAT_5449f27c;
  DAT_5449f278 = (uint)DAT_5449f27c;
  DAT_5449f284 = (int)DAT_5449f288;
  DAT_5449f27c = (float)(in_ST2 * in_ST0 + (float10)_DAT_5449f204);
  DAT_5449f288 = (float)(in_ST0 * in_ST3 + (float10)_DAT_5449f204);
  return CONCAT44(iVar2 << 0x10 | uVar1 & 0xffff,(int)DAT_5449f27c - uVar1 >> 4) &
         0xffffffff0000ffff;
}


