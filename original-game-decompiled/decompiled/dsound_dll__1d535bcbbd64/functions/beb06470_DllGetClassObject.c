
/* ==== DllGetClassObject @ beb06470 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: beb06470-beb0656d
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
  BOOL BVar1;
  undefined **ppuVar2;
  void *this;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  IID *pIVar7;
  bool bVar8;
  
                    /* 0x16470  5  DllGetClassObject */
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
  bVar8 = BVar1 == 0;
  if (!bVar8) {
    return -0x7ff8ffa9;
  }
  iVar4 = 1;
  ppuVar2 = &PTR_DAT_beb0d5fc;
  do {
    iVar3 = 0x10;
    pcVar5 = *ppuVar2;
    pIVar7 = rclsid;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar8 = *pcVar5 == (char)pIVar7->Data1;
      pcVar5 = pcVar5 + 1;
      pIVar7 = (IID *)((int)&pIVar7->Data1 + 1);
    } while (bVar8);
    if (bVar8) break;
    ppuVar2 = ppuVar2 + -1;
    iVar4 = iVar4 + -1;
    bVar8 = ppuVar2 == &PTR_DAT_beb0d5f8;
  } while ((undefined **)0xbeb0d5f7 < ppuVar2);
  if (iVar4 < 0) {
    return -0x7ffbfeef;
  }
  piVar6 = (int *)0x0;
  this = (void *)FUN_beb06570(0x1c);
  if (this != (void *)0x0) {
    piVar6 = FUN_beb06590(this,(undefined4 *)(&PTR_DAT_beb0d600)[iVar4],
                          *(undefined4 *)(&UNK_beb0c820 + iVar4 * 4));
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)*piVar6)(piVar6,riid,ppv);
    (**(code **)(*piVar6 + 8))(piVar6);
  }
  return -0x7ff8fff2;
}


