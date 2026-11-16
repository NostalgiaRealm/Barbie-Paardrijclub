
/* ==== FUN_0042d9fa @ 0042d9fa ==== 
 * signature: int __fastcall FUN_0042d9fa(int param_1)
 * body: 0042d9fa-0042dafe
 */

int __fastcall FUN_0042d9fa(int param_1)

{
  byte *pbVar1;
  HGLOBAL pvVar2;
  HGLOBAL hMem;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  iVar4 = *(int *)(param_1 + 4);
  iVar5 = *(int *)(param_1 + 8);
  if ((iVar4 <= iVar5) || ((*(byte *)(*(int *)(param_1 + 0x10) + iVar5 * 8) & 1) != 0)) {
    iVar5 = 1;
    if (1 < iVar4) {
      pbVar1 = *(byte **)(param_1 + 0x10);
      do {
        pbVar1 = pbVar1 + 8;
        if ((*pbVar1 & 1) == 0) break;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
      if (iVar5 < iVar4) goto LAB_0042dad6;
    }
    iVar4 = iVar4 + 0x20;
    if (*(LPCVOID *)(param_1 + 0x10) == (LPCVOID)0x0) {
      pvVar2 = GlobalAlloc(0x2002,iVar4 * 8);
    }
    else {
      pvVar2 = GlobalHandle(*(LPCVOID *)(param_1 + 0x10));
      GlobalUnlock(pvVar2);
      pvVar2 = GlobalReAlloc(pvVar2,iVar4 * 8,0x2002);
    }
    if (pvVar2 == (HGLOBAL)0x0) {
      hMem = GlobalHandle(*(LPCVOID *)(param_1 + 0x10));
      GlobalLock(hMem);
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
      AfxThrowResourceException();
    }
    pvVar3 = GlobalLock(pvVar2);
    _memset((void *)((int)pvVar3 + *(int *)(param_1 + 4) * 8),0,(iVar4 - *(int *)(param_1 + 4)) * 8)
    ;
    *(int *)(param_1 + 4) = iVar4;
    *(LPVOID *)(param_1 + 0x10) = pvVar3;
  }
LAB_0042dad6:
  if (*(int *)(param_1 + 0xc) <= iVar5) {
    *(int *)(param_1 + 0xc) = iVar5 + 1;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x10) + iVar5 * 8);
  *pbVar1 = *pbVar1 | 1;
  *(int *)(param_1 + 8) = iVar5 + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  return iVar5;
}


