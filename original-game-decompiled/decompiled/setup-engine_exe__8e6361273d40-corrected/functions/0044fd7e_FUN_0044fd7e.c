
/* ==== FUN_0044fd7e @ 0044fd7e ==== 
 * signature: HMODULE __register FUN_0044fd7e(HMODULE param_1)
 * body: 0044fd7e-0044fd7f
 */

HMODULE FUN_0044fd7e(HMODULE param_1)

{
  if (DAT_0047b92c == 0) {
    DAT_0047e764 = 2;
    param_1 = LoadLibraryA("RICHED20.DLL");
    DAT_0047e760 = param_1;
    if (param_1 == (HMODULE)0x0) {
      DAT_0047e764 = 1;
      param_1 = LoadLibraryA("RICHED32.DLL");
      DAT_0047e760 = param_1;
    }
  }
  DAT_0047b92c = DAT_0047b92c + 1;
  return param_1;
}


