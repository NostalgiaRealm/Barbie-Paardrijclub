
/* ==== FUN_719517b9 @ 719517b9 ==== 
 * signature: undefined __stdcall FUN_719517b9(void)
 * body: 719517b9-719517ef
 */

void FUN_719517b9(void)

{
  HMODULE pHVar1;
  int iVar2;
  code *pcVar3;
  
  pHVar1 = (HMODULE)(*(code *)0x2aa2)("shlwapi.dll");
  if (pHVar1 != (HMODULE)0x0) {
    iVar2 = FUN_7195176d(pHVar1);
    if (iVar2 != 0) {
      pcVar3 = (code *)(*(code *)0x2a82)(pHVar1,0x1a3);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)();
      }
    }
    (*(code *)0x2a94)(pHVar1);
  }
  return;
}


