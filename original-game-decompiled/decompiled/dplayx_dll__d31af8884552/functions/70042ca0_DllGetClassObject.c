
/* ==== DllGetClassObject @ 70042ca0 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 70042ca0-70042e73
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  HRESULT HVar2;
  int *piVar3;
  int iVar4;
  IID *pIVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  bool bVar7;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d18;
                    /* 0x2ca0  11  DllGetClassObject */
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066070;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(ppv,4);
  if (BVar1 == 0) {
    *ppv = (LPVOID)0x0;
    if (rclsid != (IID *)0x0) {
      BVar1 = IsBadReadPtr(rclsid,0x10);
      if (BVar1 == 0) {
        if (riid != (IID *)0x0) {
          BVar1 = IsBadReadPtr(riid,0x10);
          if (BVar1 == 0) {
            local_8 = 0xffffffff;
            iVar4 = 0x10;
            bVar7 = true;
            pIVar5 = rclsid;
            pcVar6 = &DAT_70066190;
            do {
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              bVar7 = (char)pIVar5->Data1 == *pcVar6;
              pIVar5 = (IID *)((int)&pIVar5->Data1 + 1);
              pcVar6 = pcVar6 + 1;
            } while (bVar7);
            if (!bVar7) {
              iVar4 = 0x10;
              pIVar5 = rclsid;
              pcVar6 = &DAT_70066230;
              do {
                if (iVar4 == 0) break;
                iVar4 = iVar4 + -1;
                bVar7 = (char)pIVar5->Data1 == *pcVar6;
                pIVar5 = (IID *)((int)&pIVar5->Data1 + 1);
                pcVar6 = pcVar6 + 1;
              } while (bVar7);
              if (!bVar7) {
                LeaveCriticalSection(DAT_70067d18);
                HVar2 = -0x7ffbfeef;
                goto LAB_70042e95;
              }
            }
            iVar4 = 0x10;
            pIVar5 = riid;
            pcVar6 = "";
            do {
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              bVar7 = (char)pIVar5->Data1 == *pcVar6;
              pIVar5 = (IID *)((int)&pIVar5->Data1 + 1);
              pcVar6 = pcVar6 + 1;
            } while (bVar7);
            if (!bVar7) {
              iVar4 = 0x10;
              pIVar5 = riid;
              pcVar6 = "\x01";
              do {
                if (iVar4 == 0) break;
                iVar4 = iVar4 + -1;
                bVar7 = (char)pIVar5->Data1 == *pcVar6;
                pIVar5 = (IID *)((int)&pIVar5->Data1 + 1);
                pcVar6 = pcVar6 + 1;
              } while (bVar7);
              if (!bVar7) {
                LeaveCriticalSection(DAT_70067d18);
                HVar2 = -0x7fffbffe;
                goto LAB_70042e95;
              }
            }
            piVar3 = (int *)FUN_70057b90(8);
            bVar7 = piVar3 == (int *)0x0;
            if (bVar7) {
              LeaveCriticalSection(DAT_70067d18);
              HVar2 = -0x7ff8fff2;
            }
            else {
              iVar4 = 0x10;
              pcVar6 = &DAT_70066230;
              do {
                if (iVar4 == 0) break;
                iVar4 = iVar4 + -1;
                bVar7 = (char)rclsid->Data1 == *pcVar6;
                rclsid = (IID *)((int)&rclsid->Data1 + 1);
                pcVar6 = pcVar6 + 1;
              } while (bVar7);
              *piVar3 = (int)&PTR_FUN_70067018;
              if (!bVar7) {
                *piVar3 = (int)&PTR_FUN_70067000;
              }
              piVar3[1] = 0;
              HVar2 = FUN_70042560(piVar3,(char *)riid,ppv);
              if (HVar2 < 0) {
                FUN_70057c00(piVar3);
                *ppv = (LPVOID)0x0;
              }
              LeaveCriticalSection(DAT_70067d18);
            }
            goto LAB_70042e95;
          }
        }
        LeaveCriticalSection(DAT_70067d18);
        HVar2 = -0x7ff8ffa9;
        goto LAB_70042e95;
      }
    }
    LeaveCriticalSection(DAT_70067d18);
    HVar2 = -0x7ff8ffa9;
  }
  else {
    LeaveCriticalSection(DAT_70067d18);
    HVar2 = -0x7ff8ffa9;
  }
LAB_70042e95:
  *unaff_FS_OFFSET = local_14;
  return HVar2;
}


