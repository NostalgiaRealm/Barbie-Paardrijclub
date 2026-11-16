
/* ==== DllGetClassObject @ 2bfa1010 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 2bfa1010-2bfa10c6
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
  HRESULT HVar1;
  undefined4 *puVar2;
  int iVar3;
  IID *pIVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  bool bVar7;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
                    /* 0x1010  2  DllGetClassObject */
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfa10c7;
  *unaff_FS_OFFSET = &local_10;
  bVar7 = &stack0x00000000 == (undefined1 *)0x14;
  iVar3 = 0x10;
  *ppv = (LPVOID)0x0;
  pIVar4 = riid;
  pcVar6 = "\x01";
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar7 = (char)pIVar4->Data1 == *pcVar6;
    pIVar4 = (IID *)((int)&pIVar4->Data1 + 1);
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    puVar2 = (undefined4 *)FUN_2bfa6894(0x18);
    puVar5 = (undefined4 *)0x0;
    local_8 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      puVar5 = FUN_2bfa1100(puVar2);
    }
    local_8 = 0xffffffff;
    if (puVar5 == (undefined4 *)0x0) {
      HVar1 = -0x7ff8fff2;
    }
    else {
      HVar1 = (**(code **)*puVar5)(puVar5,riid,ppv);
      if (-1 < HVar1) {
        puVar5[2] = rclsid->Data1;
        puVar5[3] = *(undefined4 *)&rclsid->Data2;
        puVar5[4] = *(undefined4 *)rclsid->Data4;
        puVar5[5] = *(undefined4 *)(rclsid->Data4 + 4);
      }
    }
  }
  else {
    HVar1 = -0x7fffbffe;
  }
  *unaff_FS_OFFSET = local_10;
  return HVar1;
}


