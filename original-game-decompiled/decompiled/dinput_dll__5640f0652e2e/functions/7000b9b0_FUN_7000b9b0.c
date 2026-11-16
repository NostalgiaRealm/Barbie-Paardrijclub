
/* ==== FUN_7000b9b0 @ 7000b9b0 ==== 
 * signature: undefined __stdcall FUN_7000b9b0(int param_1)
 * body: 7000b9b0-7000b9cf
 */

void FUN_7000b9b0(int param_1)

{
  FUN_70007990((LONG *)(param_1 + 4));
  if (*(HMODULE *)(param_1 + 0xc) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)(param_1 + 0xc));
  }
  return;
}


