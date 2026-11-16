
/* ==== FUN_2000b8a0 @ 2000b8a0 ==== 
 * signature: undefined __stdcall FUN_2000b8a0(void)
 * body: 2000b8a0-2000b8c4
 */

void FUN_2000b8a0(void)

{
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
  return;
}


