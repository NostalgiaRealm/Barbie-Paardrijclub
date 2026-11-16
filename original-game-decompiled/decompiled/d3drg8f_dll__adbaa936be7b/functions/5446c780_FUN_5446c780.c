
/* ==== FUN_5446c780 @ 5446c780 ==== 
 * signature: ulonglong __stdcall FUN_5446c780(void)
 * body: 5446c780-5446c81b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_5446c780(void)

{
  uint uVar1;
  int iVar2;
  float10 in_ST0;
  float10 in_ST2;
  float10 in_ST3;
  
  iVar2 = (int)DAT_54478868;
  uVar1 = (uint)DAT_5447885c;
  DAT_54478858 = (uint)DAT_5447885c;
  DAT_54478864 = (int)DAT_54478868;
  DAT_5447885c = (float)(in_ST2 * in_ST0 + (float10)_DAT_544787e4);
  DAT_54478868 = (float)(in_ST0 * in_ST3 + (float10)_DAT_544787e4);
  return CONCAT44(iVar2 << 0x10 | uVar1 & 0xffff,(int)DAT_5447885c - uVar1 >> 4) &
         0xffffffff0000ffff;
}


