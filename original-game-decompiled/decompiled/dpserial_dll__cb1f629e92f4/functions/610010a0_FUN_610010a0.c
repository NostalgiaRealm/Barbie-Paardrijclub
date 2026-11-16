
/* ==== FUN_610010a0 @ 610010a0 ==== 
 * signature: undefined4 __stdcall FUN_610010a0(HANDLE param_1)
 * body: 610010a0-61001180
 */

undefined4 FUN_610010a0(HANDLE param_1)

{
  bool bVar1;
  int iVar2;
  BOOL BVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 *puVar6;
  tagMSG local_1c;
  
  bVar1 = false;
  if (param_1 == (HANDLE)0x0) {
    return 0;
  }
  iVar2 = FUN_610039a0();
  if (iVar2 == 0) {
    return 0;
  }
  SetEvent(param_1);
  pvVar4 = (void *)0x0;
  do {
    BVar3 = GetMessageA(&local_1c,(HWND)0x0,0,0);
    if (BVar3 == 0) break;
    pvVar5 = (void *)local_1c.wParam;
    if (local_1c.message != 0x7002) {
      pvVar5 = pvVar4;
      if (local_1c.message == 0x7003) {
        *(undefined4 *)((int)pvVar4 + 4) = 0;
        *(undefined4 *)((int)pvVar4 + 8) = 0;
        DAT_61008f08 = 0;
        FUN_61003840(pvVar4);
        puVar6 = (undefined4 *)((int)pvVar4 + 0xae8);
        for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        iVar2 = FUN_61003ba0();
        if (iVar2 == 0) {
          bVar1 = true;
        }
        DAT_61008460 = 0;
      }
      else if (local_1c.message == 0x7004) {
        bVar1 = true;
      }
      else {
        TranslateMessage(&local_1c);
        DispatchMessageA(&local_1c);
      }
    }
    pvVar4 = pvVar5;
  } while (!bVar1);
  FUN_61003af0();
  return 0;
}


