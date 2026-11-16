
/* ==== FUN_50047740 @ 50047740 ==== 
 * signature: undefined __stdcall FUN_50047740(void)
 * body: 50047740-50047771
 */

void FUN_50047740(void)

{
  if (DAT_5005113c == 0) {
    __lock(0xb);
    if (DAT_5005113c == 0) {
      FUN_50047780();
      DAT_5005113c = DAT_5005113c + 1;
    }
    FUN_500434e0(0xb);
  }
  return;
}


