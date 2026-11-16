
/* ==== FUN_70053b00 @ 70053b00 ==== 
 * signature: undefined4 __cdecl FUN_70053b00(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 70053b00-70053bee
 */

undefined4 __cdecl FUN_70053b00(undefined4 param_1,int param_2,undefined4 param_3)

{
  DWORD DVar1;
  HANDLE hEvent;
  
  if (DAT_70067cf8 == 0) {
    LeaveCriticalSection(DAT_70067d18);
    return 0;
  }
  DAT_70067cf8 = 0;
  DVar1 = WaitForSingleObject(DAT_70067d0c,0);
  if (DVar1 == 0) {
    ResetEvent(DAT_70067d0c);
  }
  if (((param_2 == 3) || (param_2 == 0x24)) || (param_2 == 0x29)) {
    DAT_70067d04 = param_1;
    DAT_70067cfc = param_3;
    LeaveCriticalSection(DAT_70067d18);
    hEvent = DAT_70067d14;
  }
  else {
    if (param_2 != 7) {
      LeaveCriticalSection(DAT_70067d18);
      return 0x80004005;
    }
    DAT_70067d00 = param_1;
    LeaveCriticalSection(DAT_70067d18);
    hEvent = DAT_70067d10;
  }
  SetEvent(hEvent);
  DVar1 = WaitForSingleObject(DAT_70067d0c,0xffffffff);
  if (DVar1 == 0) {
    ResetEvent(DAT_70067d0c);
    return 0;
  }
  return 0x80004005;
}


