
/* ==== DllGetClassObject @ baabfe20 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: baabfe20-baabfff4
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
  BOOL BVar1;
  int *piVar2;
  int iVar3;
  IID *pIVar4;
  char *pcVar5;
  bool bVar6;
  
                    /* 0x1fe20  11  DllGetClassObject */
  BVar1 = IsBadWritePtr(ppv,4);
  if (BVar1 != 0) {
    return -0x7ff8ffa9;
  }
  *ppv = (LPVOID)0x0;
  BVar1 = IsBadReadPtr(rclsid,0x10);
  if (BVar1 != 0) {
    return -0x7ff8ffa9;
  }
  BVar1 = IsBadReadPtr(riid,0x10);
  bVar6 = BVar1 == 0;
  if (!bVar6) {
    return -0x7ff8ffa9;
  }
  iVar3 = 0x10;
  pIVar4 = rclsid;
  pcVar5 = (char *)&DAT_baad8000;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar6 = (char)pIVar4->Data1 == *pcVar5;
    pIVar4 = (IID *)((int)&pIVar4->Data1 + 1);
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (!bVar6) {
    iVar3 = 0x10;
    pcVar5 = &DAT_baad8010;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = (char)rclsid->Data1 == *pcVar5;
      rclsid = (IID *)((int)&rclsid->Data1 + 1);
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (!bVar6) {
      return -0x7fffbffb;
    }
    iVar3 = 0x10;
    pIVar4 = riid;
    pcVar5 = "";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = (char)pIVar4->Data1 == *pcVar5;
      pIVar4 = (IID *)((int)&pIVar4->Data1 + 1);
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (!bVar6) {
      iVar3 = 0x10;
      pIVar4 = riid;
      pcVar5 = "\x01";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = (char)pIVar4->Data1 == *pcVar5;
        pIVar4 = (IID *)((int)&pIVar4->Data1 + 1);
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (!bVar6) {
        return -0x7fffbffe;
      }
    }
    EnterCriticalSection(DAT_baadab68);
    piVar2 = (int *)FUN_baac8b60(8);
    if (piVar2 == (int *)0x0) {
      LeaveCriticalSection(DAT_baadab68);
      return -0x7ff8fff2;
    }
    *piVar2 = (int)&PTR_FUN_baad9670;
    piVar2[1] = 0;
    iVar3 = FUN_baabf9b0(piVar2,(char *)riid,ppv);
    if (iVar3 < 0) {
      FUN_baac8b80(piVar2);
      *ppv = (LPVOID)0x0;
    }
    LeaveCriticalSection(DAT_baadab68);
    return iVar3;
  }
  iVar3 = 0x10;
  pIVar4 = riid;
  pcVar5 = "";
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar6 = (char)pIVar4->Data1 == *pcVar5;
    pIVar4 = (IID *)((int)&pIVar4->Data1 + 1);
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (!bVar6) {
    iVar3 = 0x10;
    pIVar4 = riid;
    pcVar5 = "\x01";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = (char)pIVar4->Data1 == *pcVar5;
      pIVar4 = (IID *)((int)&pIVar4->Data1 + 1);
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (!bVar6) {
      return -0x7fffbffe;
    }
  }
  EnterCriticalSection(DAT_baadab68);
  piVar2 = (int *)FUN_baac8b60(8);
  if (piVar2 == (int *)0x0) {
    LeaveCriticalSection(DAT_baadab68);
    return -0x7ff8fff2;
  }
  *piVar2 = (int)&PTR_FUN_baad9658;
  piVar2[1] = 0;
  iVar3 = FUN_baabf510(piVar2,(char *)riid,ppv);
  if (iVar3 < 0) {
    FUN_baac8b80(piVar2);
    *ppv = (LPVOID)0x0;
  }
  LeaveCriticalSection(DAT_baadab68);
  return iVar3;
}


