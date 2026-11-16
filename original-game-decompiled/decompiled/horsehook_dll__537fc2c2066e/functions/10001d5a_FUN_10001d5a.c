
/* ==== FUN_10001d5a @ 10001d5a ==== 
 * signature: undefined __stdcall FUN_10001d5a(void)
 * body: 10001d5a-10001dc5
 */

void FUN_10001d5a(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)&DAT_100050f0;
  do {
    if (((((LPCRITICAL_SECTION)*ppuVar1 != (LPCRITICAL_SECTION)0x0) &&
         (ppuVar1 != &PTR_DAT_10005134)) && (ppuVar1 != &PTR_DAT_10005124)) &&
       ((ppuVar1 != &PTR_DAT_10005114 && (ppuVar1 != &PTR_DAT_100050f4)))) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*ppuVar1);
      FUN_10001ec9(*ppuVar1);
    }
    ppuVar1 = ppuVar1 + 1;
  } while ((int)ppuVar1 < 0x100051b0);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005114);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005124);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10005134);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100050f4);
  return;
}


