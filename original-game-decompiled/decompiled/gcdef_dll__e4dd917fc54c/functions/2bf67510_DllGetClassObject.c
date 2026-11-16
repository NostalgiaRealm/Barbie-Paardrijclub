
/* ==== DllGetClassObject @ 2bf67510 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 2bf67510-2bf675c6
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
  HRESULT HVar1;
  undefined4 *puVar2;
  int iVar3;
  IID *pIVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 *unaff_FS_OFFSET;
  bool bVar7;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x7510  2  DllGetClassObject */
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bf675c7;
  *unaff_FS_OFFSET = &local_10;
  bVar7 = &stack0x00000000 == (undefined1 *)0x14;
  iVar3 = 0x10;
  *ppv = (LPVOID)0x0;
  pcVar5 = &DAT_2bf767c0;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar7 = (char)rclsid->Data1 == *pcVar5;
    rclsid = (IID *)((int)&rclsid->Data1 + 1);
    pcVar5 = pcVar5 + 1;
  } while (bVar7);
  if (bVar7) {
    iVar3 = 0x10;
    bVar7 = true;
    pIVar4 = riid;
    pcVar5 = "\x01";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = (char)pIVar4->Data1 == *pcVar5;
      pIVar4 = (IID *)((int)&pIVar4->Data1 + 1);
      pcVar5 = pcVar5 + 1;
    } while (bVar7);
    if (bVar7) {
      puVar2 = (undefined4 *)FUN_2bf73004(8);
      piVar6 = (int *)0x0;
      local_8 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        piVar6 = FUN_2bf675f0(puVar2);
      }
      local_8 = 0xffffffff;
      if (piVar6 == (int *)0x0) {
        HVar1 = -0x7ff8fff2;
      }
      else {
        puVar2 = (undefined4 *)*piVar6;
        HVar1 = (*(code *)*puVar2)(piVar6,riid,ppv);
        (*(code *)puVar2[2])(piVar6);
      }
    }
    else {
      HVar1 = -0x7fffbffe;
    }
  }
  else {
    HVar1 = -0x7ffbfeef;
  }
  *unaff_FS_OFFSET = local_10;
  return HVar1;
}


