
/* ==== FUN_70033c40 @ 70033c40 ==== 
 * signature: LONG __cdecl FUN_70033c40(int param_1)
 * body: 70033c40-70033d0c
 */

LONG __cdecl FUN_70033c40(int param_1)

{
  HGLOBAL pvVar1;
  LPVARSTRING lpDeviceID;
  LPVARSTRING pvVar2;
  LONG LVar3;
  DWORD dwBytes;
  UINT uFlags;
  
  pvVar1 = GlobalAlloc(0x42,0x18);
  lpDeviceID = GlobalLock(pvVar1);
  if (lpDeviceID == (LPVARSTRING)0x0) {
    LVar3 = -0x7fffffbc;
  }
  else {
    lpDeviceID->dwTotalSize = 0x18;
    lpDeviceID->dwStringFormat = 4;
    while( true ) {
      LVar3 = lineGetID(0,0,*(HCALL *)(param_1 + 8),4,lpDeviceID,s_comm_datamodem_700360a8);
      if (LVar3 == 0) {
        if (lpDeviceID->dwNeededSize <= lpDeviceID->dwTotalSize) {
          *(undefined4 *)(param_1 + 0xc) =
               *(undefined4 *)((int)&lpDeviceID->dwTotalSize + lpDeviceID->dwStringOffset);
          goto LAB_70033cee;
        }
      }
      else if (LVar3 != -0x7fffffb3) goto LAB_70033cee;
      pvVar1 = GlobalHandle(lpDeviceID);
      GlobalUnlock(pvVar1);
      uFlags = 0;
      dwBytes = lpDeviceID->dwNeededSize;
      pvVar1 = GlobalHandle(lpDeviceID);
      pvVar1 = GlobalReAlloc(pvVar1,dwBytes,uFlags);
      pvVar2 = GlobalLock(pvVar1);
      if (pvVar2 == (LPVARSTRING)0x0) break;
      pvVar2->dwTotalSize = pvVar2->dwNeededSize;
      lpDeviceID = pvVar2;
    }
    LVar3 = -0x7fffffbc;
  }
LAB_70033cee:
  if (lpDeviceID != (LPVARSTRING)0x0) {
    pvVar1 = GlobalHandle(lpDeviceID);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(lpDeviceID);
    GlobalFree(pvVar1);
  }
  return LVar3;
}


