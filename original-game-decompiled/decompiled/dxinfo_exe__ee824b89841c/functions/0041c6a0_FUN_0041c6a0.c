
/* ==== FUN_0041c6a0 @ 0041c6a0 ==== 
 * signature: undefined __fastcall FUN_0041c6a0(undefined4 * param_1)
 * body: 0041c6a0-0041c6ad
 */

void __fastcall FUN_0041c6a0(undefined4 *param_1)

{
  if ((HMODULE)*param_1 != (HMODULE)0x0) {
    FreeLibrary((HMODULE)*param_1);
  }
  return;
}


