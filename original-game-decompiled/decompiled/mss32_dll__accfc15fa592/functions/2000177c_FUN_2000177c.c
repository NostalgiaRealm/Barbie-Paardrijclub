
/* ==== FUN_2000177c @ 2000177c ==== 
 * signature: undefined __stdcall FUN_2000177c(void)
 * body: 2000177c-2000177f
 */

void FUN_2000177c(void)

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


