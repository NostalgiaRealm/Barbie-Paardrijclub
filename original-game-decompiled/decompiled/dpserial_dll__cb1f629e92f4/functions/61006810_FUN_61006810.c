
/* ==== FUN_61006810 @ 61006810 ==== 
 * signature: undefined __stdcall FUN_61006810(void)
 * body: 61006810-6100690d
 */

void FUN_61006810(void)

{
  HANDLE hEvent;
  DWORD DVar1;
  code *pcVar2;
  
  DAT_61008f40 = 0;
  if (DAT_61008f10 != (HANDLE)0x0) {
    pcVar2 = CloseHandle_exref;
    if (DAT_61008f18 != (HANDLE)0x0) {
      SetEvent(DAT_61008f1c);
      PurgeComm(DAT_61008f10,0xf);
      DVar1 = WaitForSingleObject(DAT_61008f18,10000);
      pcVar2 = CloseHandle_exref;
      if (DVar1 == 0x102) {
        TerminateThread(DAT_61008f18,0);
        pcVar2 = CloseHandle_exref;
        CloseHandle(DAT_61008f18);
        DAT_61008f18 = (HANDLE)0x0;
        DAT_61008f14 = 0;
      }
    }
    (*pcVar2)(DAT_61008f1c);
    (*pcVar2)(DAT_61008f20);
    hEvent = DAT_61008f24;
    (*pcVar2)();
    (*pcVar2)(DAT_61008f2c);
    (*pcVar2)(DAT_61008f30);
    (*pcVar2)(DAT_61008f34);
    DAT_61008f1c = (HANDLE)0x0;
    DAT_61008f20 = 0;
    DAT_61008f24 = (HANDLE)0x0;
    DAT_61008f2c = 0;
    DAT_61008f30 = 0;
    DAT_61008f34 = 0;
    (*pcVar2)(DAT_61008f10);
    DAT_61008f10 = (HANDLE)0x0;
    if (hEvent != (HANDLE)0x0) {
      SetEvent(hEvent);
    }
  }
  return;
}


