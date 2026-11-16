
/* ==== FUN_200012d0 @ 200012d0 ==== 
 * signature: undefined4 __stdcall FUN_200012d0(void)
 * body: 200012d0-2000132f
 */

undefined4 FUN_200012d0(void)

{
  DWORD DVar1;
  
  DVar1 = WaitForSingleObject(DAT_2003d5bc,DAT_2003ea60);
  while (DVar1 == 0x102) {
    LOCK();
    DAT_20034054 = DAT_20034054 + 1;
    UNLOCK();
    if (DAT_20034054 == 1) {
      FUN_20001150();
    }
    LOCK();
    DAT_20034054 = DAT_20034054 + -1;
    UNLOCK();
    DVar1 = WaitForSingleObject(DAT_2003d5bc,DAT_2003ea60);
  }
  return 0;
}


