
/* ==== FUN_2000c880 @ 2000c880 ==== 
 * signature: undefined __stdcall FUN_2000c880(void)
 * body: 2000c880-2000c8ac
 */

void FUN_2000c880(void)

{
  if (DAT_2003ea6c == 1) {
    LOCK();
    DAT_200365a8 = DAT_200365a8 + 1;
    UNLOCK();
    if (DAT_200365a8 == 1) {
      FUN_2000b8d0();
      FUN_20018b70();
    }
    LOCK();
    DAT_200365a8 = DAT_200365a8 + -1;
    UNLOCK();
  }
  return;
}


