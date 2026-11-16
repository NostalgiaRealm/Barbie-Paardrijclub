
/* ==== FUN_610014a0 @ 610014a0 ==== 
 * signature: int __stdcall FUN_610014a0(int * param_1)
 * body: 610014a0-61001601
 */

int FUN_610014a0(int *param_1)

{
  HANDLE pvVar1;
  HLOCAL hMem;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  uVar3 = 0;
  FUN_61001700((int)param_1);
  iVar6 = param_1[0x2d9] + -1;
  param_1[0x2d9] = iVar6;
  FUN_61001710((int)param_1);
  if (iVar6 == 0) {
    (**(code **)(*param_1 + 0x10))(param_1,0x80000000);
    if (param_1[0x2e9] != 0) {
      iVar4 = param_1[0x2e8];
      while ((iVar4 != 0 && (uVar3 < 4000))) {
        PostThreadMessageA(param_1[0x2e9],0x7004,0,0);
        pvVar1 = (HANDLE)param_1[0x2e8];
        DVar2 = WaitForSingleObject(pvVar1,100);
        if (DVar2 == 0x102) {
          uVar3 = uVar3 + 100;
        }
        else {
          CloseHandle(pvVar1);
          param_1[0x2e8] = 0;
        }
        iVar4 = param_1[0x2e8];
      }
    }
    if (param_1[0x2ea] != 0) {
      iVar4 = param_1[0x2eb];
      if (iVar4 != 0) {
        puVar5 = (undefined4 *)param_1[0x2ea];
        do {
          hMem = (HLOCAL)*puVar5;
          puVar5 = puVar5 + 1;
          LocalFree(hMem);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      LocalFree((HLOCAL)param_1[0x2ea]);
    }
    pvVar1 = (HANDLE)param_1[0x2e8];
    if ((pvVar1 != (HANDLE)0x0) && (DVar2 = WaitForSingleObject(pvVar1,100), DVar2 == 0x102)) {
      TerminateThread(pvVar1,0);
      Sleep(200);
      CloseHandle(pvVar1);
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2da));
    FUN_610078b0();
    DAT_61008f38 = 0;
    DAT_61008444 = 0;
    DAT_61008448 = 0;
    if (param_1 != (int *)0x0) {
      FUN_610016f0(param_1);
      FUN_610011d0(param_1);
    }
    DAT_61008448 = 0;
    CloseHandle(DAT_6100844c);
    DAT_6100844c = (HANDLE)0x0;
  }
  return iVar6;
}


