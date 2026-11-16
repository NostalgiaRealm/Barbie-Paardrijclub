
/* ==== FUN_2bfe11b6 @ 2bfe11b6 ==== 
 * signature: undefined __stdcall FUN_2bfe11b6(void)
 * body: 2bfe11b6-2bfe1233;2bfe123c-2bfe126f;2bfe1283-2bfe1306
 */

void FUN_2bfe11b6(void)

{
  DWORD *pDVar1;
  undefined4 *lpTlsValue;
  HLOCAL pvVar2;
  DWORD *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  EnterCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
  if (*extraout_ECX == 0xffffffff) {
    lpTlsValue = (undefined4 *)extraout_ECX[1];
  }
  else {
    lpTlsValue = TlsGetValue(*extraout_ECX);
  }
  if ((lpTlsValue == (undefined4 *)0x0) || ((int)lpTlsValue[2] <= *(int *)(unaff_EBP + 8))) {
    if (*(int *)(unaff_EBP + 0xc) == 0) goto LAB_2bfe12eb;
    if (lpTlsValue == (undefined4 *)0x0) {
      lpTlsValue = CNoTrackObject::operator_new(0x10);
      *(undefined4 **)(unaff_EBP + -0x10) = lpTlsValue;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      if (lpTlsValue == (undefined4 *)0x0) {
        lpTlsValue = (undefined4 *)0x0;
      }
      else {
        *lpTlsValue = &PTR_FUN_2bfe30e4;
        *(undefined1 *)(unaff_EBP + -4) = 1;
        *(undefined1 *)(unaff_EBP + -4) = 0;
        *lpTlsValue = &PTR_FUN_2bfe3494;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      lpTlsValue[2] = 0;
      lpTlsValue[3] = 0;
      FUN_2bfe0f7c(extraout_ECX + 6,(int)lpTlsValue);
    }
    pDVar1 = extraout_ECX + 4;
    if ((HLOCAL)lpTlsValue[3] == (HLOCAL)0x0) {
      pvVar2 = LocalAlloc(0,*pDVar1 << 2);
    }
    else {
      pvVar2 = LocalReAlloc((HLOCAL)lpTlsValue[3],*pDVar1 << 2,2);
    }
    lpTlsValue[3] = pvVar2;
    if (lpTlsValue[3] == 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
      FUN_2bfdb831();
    }
    _memset((void *)(lpTlsValue[2] * 4 + lpTlsValue[3]),0,(*pDVar1 - lpTlsValue[2]) * 4);
    lpTlsValue[2] = *pDVar1;
    if (*extraout_ECX == 0xffffffff) {
      extraout_ECX[1] = (DWORD)lpTlsValue;
    }
    else {
      TlsSetValue(*extraout_ECX,lpTlsValue);
    }
  }
  *(undefined4 *)(lpTlsValue[3] + *(int *)(unaff_EBP + 8) * 4) = *(undefined4 *)(unaff_EBP + 0xc);
LAB_2bfe12eb:
  LeaveCriticalSection((LPCRITICAL_SECTION)(extraout_ECX + 8));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


