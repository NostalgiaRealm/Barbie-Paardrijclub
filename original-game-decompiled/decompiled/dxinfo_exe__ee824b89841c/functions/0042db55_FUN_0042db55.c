
/* ==== FUN_0042db55 @ 0042db55 ==== 
 * signature: undefined __stdcall FUN_0042db55(void)
 * body: 0042db55-0042dbbd;0042dbc6-0042dbf9;0042dc0d-0042dc71
 */

void FUN_0042db55(void)

{
  DWORD *pDVar1;
  undefined4 *lpTlsValue;
  HLOCAL pvVar2;
  DWORD *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  lpTlsValue = TlsGetValue(*extraout_ECX);
  if (lpTlsValue == (undefined4 *)0x0) {
LAB_0042db8f:
    lpTlsValue = CNoTrackObject::operator_new(0x10);
    *(undefined4 **)(unaff_EBP + -0x10) = lpTlsValue;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (lpTlsValue == (undefined4 *)0x0) {
      lpTlsValue = (undefined4 *)0x0;
    }
    else {
      *lpTlsValue = &PTR_FUN_00430fcc;
      *(undefined1 *)(unaff_EBP + -4) = 1;
      *(undefined1 *)(unaff_EBP + -4) = 0;
      *lpTlsValue = &PTR_FUN_00432b64;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    lpTlsValue[2] = 0;
    lpTlsValue[3] = 0;
    CSimpleList::AddHead((CSimpleList *)(extraout_ECX + 5),lpTlsValue);
  }
  else {
    if ((*(int *)(unaff_EBP + 8) < (int)lpTlsValue[2]) || (*(int *)(unaff_EBP + 0xc) == 0))
    goto LAB_0042dc54;
    if (lpTlsValue == (undefined4 *)0x0) goto LAB_0042db8f;
  }
  pDVar1 = extraout_ECX + 3;
  if ((HLOCAL)lpTlsValue[3] == (HLOCAL)0x0) {
    pvVar2 = LocalAlloc(0,*pDVar1 << 2);
  }
  else {
    pvVar2 = LocalReAlloc((HLOCAL)lpTlsValue[3],*pDVar1 << 2,2);
  }
  lpTlsValue[3] = pvVar2;
  if (lpTlsValue[3] == 0) {
    AfxThrowResourceException();
  }
  _memset((void *)(lpTlsValue[2] * 4 + lpTlsValue[3]),0,(*pDVar1 - lpTlsValue[2]) * 4);
  lpTlsValue[2] = *pDVar1;
  TlsSetValue(*extraout_ECX,lpTlsValue);
LAB_0042dc54:
  *(undefined4 *)(lpTlsValue[3] + *(int *)(unaff_EBP + 8) * 4) = *(undefined4 *)(unaff_EBP + 0xc);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


