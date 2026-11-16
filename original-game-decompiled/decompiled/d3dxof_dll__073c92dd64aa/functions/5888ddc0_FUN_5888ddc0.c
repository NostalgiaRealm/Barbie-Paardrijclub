
/* ==== FUN_5888ddc0 @ 5888ddc0 ==== 
 * signature: undefined __stdcall FUN_5888ddc0(void)
 * body: 5888ddc0-5888de31
 */

void FUN_5888ddc0(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)&DAT_588986d0;
  do {
    if (((((LPCRITICAL_SECTION)*ppuVar1 != (LPCRITICAL_SECTION)0x0) &&
         (ppuVar1 != &PTR_DAT_58898714)) && (ppuVar1 != &PTR_DAT_58898704)) &&
       ((ppuVar1 != &PTR_DAT_588986f4 && (ppuVar1 != &PTR_DAT_588986d4)))) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*ppuVar1);
      FUN_58890490(*ppuVar1);
    }
    ppuVar1 = ppuVar1 + 1;
  } while ((int)ppuVar1 < 0x58898790);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_588986f4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_58898704);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_58898714);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_588986d4);
  return;
}


