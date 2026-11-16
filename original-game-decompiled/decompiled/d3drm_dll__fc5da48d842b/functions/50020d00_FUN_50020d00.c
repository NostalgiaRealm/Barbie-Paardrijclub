
/* ==== FUN_50020d00 @ 50020d00 ==== 
 * signature: undefined __cdecl FUN_50020d00(HMODULE param_1)
 * body: 50020d00-50020d35
 */

void __cdecl FUN_50020d00(HMODULE param_1)

{
  DAT_5004f6a0 = DAT_5004f6a0 + -1;
  if (DAT_5004f6a0 == 0) {
    DAT_5004f688 = 0;
    DAT_5004f68c = 0;
    DAT_5004f690 = 0;
    DAT_5004f694 = 0;
    DAT_5004f698 = 0;
    DAT_5004f69c = 0;
  }
  FreeLibrary(param_1);
  return;
}


