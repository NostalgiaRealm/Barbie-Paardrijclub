
/* ==== FUN_1000_0a11 @ 1000:0a11 ==== 
 * signature: undefined __cdecl16near FUN_1000_0a11(void)
 * body: 1000:0a11-1000:0a36
 */

void __cdecl16near FUN_1000_0a11(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1020_00c6._0_1_ = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_0a2e;
  if ((byte)DAT_1020_00c6 < 0x22) {
    if ((byte)DAT_1020_00c6 < 0x20) {
      if (0x13 < (byte)DAT_1020_00c6) goto LAB_1000_0a28;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_0a28:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0xf6);
LAB_1000_0a2e:
  DAT_1020_00ba = (int)cVar1;
  return;
}


