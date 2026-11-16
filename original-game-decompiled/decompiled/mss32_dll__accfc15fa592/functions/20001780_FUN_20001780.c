
/* ==== FUN_20001780 @ 20001780 ==== 
 * signature: undefined __stdcall FUN_20001780(void)
 * body: 20001780-2000179d
 */

void FUN_20001780(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_2003d5b8) {
    do {
      _AIL_release_timer_handle_4(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_2003d5b8);
  }
  return;
}


