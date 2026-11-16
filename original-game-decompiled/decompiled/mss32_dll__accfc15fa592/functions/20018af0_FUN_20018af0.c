
/* ==== FUN_20018af0 @ 20018af0 ==== 
 * signature: undefined4 __stdcall FUN_20018af0(void)
 * body: 20018af0-20018b65
 */

undefined4 FUN_20018af0(void)

{
  int *piVar1;
  DWORD DVar2;
  
  DVar2 = WaitForSingleObject(DAT_2003e36c,0x32);
  while (DVar2 == 0x102) {
    LOCK();
    DAT_20036e24 = DAT_20036e24 + 1;
    UNLOCK();
    piVar1 = DAT_20036e1c;
    if (DAT_20036e24 == 1) {
      for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x2e]) {
        if (piVar1[0x2f] == 2) {
          _AIL_service_stream_8(piVar1,0);
        }
      }
    }
    LOCK();
    DAT_20036e24 = DAT_20036e24 + -1;
    UNLOCK();
    DVar2 = WaitForSingleObject(DAT_2003e36c,0x32);
  }
  return 0;
}


