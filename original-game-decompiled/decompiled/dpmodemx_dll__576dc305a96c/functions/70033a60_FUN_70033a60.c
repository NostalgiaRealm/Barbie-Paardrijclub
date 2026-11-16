
/* ==== FUN_70033a60 @ 70033a60 ==== 
 * signature: LONG __cdecl FUN_70033a60(HLINEAPP * param_1, DWORD param_2, DWORD param_3, undefined4 * param_4)
 * body: 70033a60-70033b2c
 */

LONG __cdecl FUN_70033a60(HLINEAPP *param_1,DWORD param_2,DWORD param_3,undefined4 *param_4)

{
  HGLOBAL pvVar1;
  LPLINEDEVCAPS lpLineDevCaps;
  SIZE_T dwBytes;
  LPLINEDEVCAPS plVar2;
  LONG LVar3;
  UINT uFlags;
  
  pvVar1 = GlobalAlloc(0x42,0x464);
  lpLineDevCaps = GlobalLock(pvVar1);
  if (lpLineDevCaps == (LPLINEDEVCAPS)0x0) {
    LVar3 = -0x7fffffbc;
  }
  else {
    lpLineDevCaps->dwTotalSize = 0x400;
    while( true ) {
      LVar3 = lineGetDevCaps(*param_1,param_2,param_3,0,lpLineDevCaps);
      if (LVar3 == 0) {
        if (lpLineDevCaps->dwNeededSize <= lpLineDevCaps->dwTotalSize) {
          *param_4 = lpLineDevCaps;
          return 0;
        }
      }
      else if (LVar3 != -0x7fffffb3) goto LAB_70033b0e;
      pvVar1 = GlobalHandle(lpLineDevCaps);
      GlobalUnlock(pvVar1);
      uFlags = 0;
      dwBytes = lpLineDevCaps->dwNeededSize + 100;
      pvVar1 = GlobalHandle(lpLineDevCaps);
      pvVar1 = GlobalReAlloc(pvVar1,dwBytes,uFlags);
      plVar2 = GlobalLock(pvVar1);
      if (plVar2 == (LPLINEDEVCAPS)0x0) break;
      plVar2->dwTotalSize = plVar2->dwNeededSize;
      lpLineDevCaps = plVar2;
    }
    LVar3 = -0x7fffffbc;
  }
LAB_70033b0e:
  if (lpLineDevCaps != (LPLINEDEVCAPS)0x0) {
    pvVar1 = GlobalHandle(lpLineDevCaps);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(lpLineDevCaps);
    GlobalFree(pvVar1);
  }
  return LVar3;
}


