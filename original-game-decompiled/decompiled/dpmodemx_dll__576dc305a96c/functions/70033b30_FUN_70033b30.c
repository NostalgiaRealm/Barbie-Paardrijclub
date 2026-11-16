
/* ==== FUN_70033b30 @ 70033b30 ==== 
 * signature: LONG __cdecl FUN_70033b30(int param_1, undefined4 * param_2)
 * body: 70033b30-70033bea
 */

LONG __cdecl FUN_70033b30(int param_1,undefined4 *param_2)

{
  HGLOBAL pvVar1;
  LPLINECALLINFO lpCallInfo;
  LPLINECALLINFO plVar2;
  LONG LVar3;
  DWORD dwBytes;
  UINT uFlags;
  
  pvVar1 = GlobalAlloc(0x42,0x128);
  lpCallInfo = GlobalLock(pvVar1);
  if (lpCallInfo == (LPLINECALLINFO)0x0) {
    LVar3 = -0x7fffffbc;
  }
  else {
    lpCallInfo->dwTotalSize = 0x128;
    while( true ) {
      LVar3 = lineGetCallInfo(*(HCALL *)(param_1 + 8),lpCallInfo);
      if (LVar3 == 0) {
        if (lpCallInfo->dwNeededSize <= lpCallInfo->dwTotalSize) {
          *param_2 = lpCallInfo;
          return 0;
        }
      }
      else if (LVar3 != -0x7fffffb3) goto LAB_70033bcc;
      pvVar1 = GlobalHandle(lpCallInfo);
      GlobalUnlock(pvVar1);
      uFlags = 0;
      dwBytes = lpCallInfo->dwNeededSize;
      pvVar1 = GlobalHandle(lpCallInfo);
      pvVar1 = GlobalReAlloc(pvVar1,dwBytes,uFlags);
      plVar2 = GlobalLock(pvVar1);
      if (plVar2 == (LPLINECALLINFO)0x0) break;
      plVar2->dwTotalSize = plVar2->dwNeededSize;
      lpCallInfo = plVar2;
    }
    LVar3 = -0x7fffffbc;
  }
LAB_70033bcc:
  if (lpCallInfo != (LPLINECALLINFO)0x0) {
    pvVar1 = GlobalHandle(lpCallInfo);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(lpCallInfo);
    GlobalFree(pvVar1);
  }
  return LVar3;
}


