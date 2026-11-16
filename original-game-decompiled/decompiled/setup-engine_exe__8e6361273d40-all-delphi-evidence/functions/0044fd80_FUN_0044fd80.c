
/* ==== FUN_0044fd80 @ 0044fd80 ==== 
 * signature: undefined __register FUN_0044fd80(void)
 * body: 0044fd80-0044fdca
 */

void FUN_0044fd80(void)

{
  if (DAT_0047b92c == 0) {
    DAT_0047e764 = 2;
    DAT_0047e760 = LoadLibraryA((LPCSTR)DelphiKnownData_0044fdcc);
    if (DAT_0047e760 == (HMODULE)0x0) {
      DAT_0047e764 = 1;
      DAT_0047e760 = LoadLibraryA((LPCSTR)DelphiKnownData_0044fddc);
    }
  }
  DAT_0047b92c = DAT_0047b92c + 1;
  return;
}


