
/* ==== DllGetClassObject @ 70001160 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 70001160-700011c8
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  IID *pIVar4;
  HRESULT HVar5;
  char *pcVar6;
  undefined1 in_ZF;
  
                    /* 0x1160  4  DllGetClassObject */
  pbVar3 = DirectInputData_70001000;
  FUN_70001070();
  iVar2 = 0;
  do {
    iVar1 = 0x10;
    pIVar4 = rclsid;
    pcVar6 = *(char **)pbVar3;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      in_ZF = (char)pIVar4->Data1 == *pcVar6;
      pIVar4 = (IID *)((int)&pIVar4->Data1 + 1);
      pcVar6 = pcVar6 + 1;
    } while ((bool)in_ZF);
    if ((bool)in_ZF) {
      HVar5 = FUN_700014a0(*(undefined4 *)(DirectInputData_70001000 + iVar2 * 0xc + 4),(char *)riid,
                           (int *)ppv);
      goto LAB_7000119e;
    }
    pbVar3 = pbVar3 + 0xc;
    iVar2 = iVar2 + 1;
    in_ZF = pbVar3 == DirectInputData_70001018;
    if (DirectInputData_70001000 + 0x17 < pbVar3) {
      HVar5 = -0x7ffbfeef;
      *ppv = (LPVOID)0x0;
LAB_7000119e:
      FUN_70001080();
      return HVar5;
    }
  } while( true );
}


