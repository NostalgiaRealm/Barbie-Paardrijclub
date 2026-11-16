
/* ==== FUN_100014e0 @ 100014e0 ==== 
 * signature: undefined __fastcall FUN_100014e0(undefined4 * param_1)
 * body: 100014e0-100015ae
 */

void __fastcall FUN_100014e0(undefined4 *param_1)

{
  HLOCAL hMem;
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_10001000;
  if (param_1[0x1c4b] != 0) {
    iVar1 = param_1[0x1c4c];
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)param_1[0x1c4b];
      do {
        hMem = (HLOCAL)*puVar2;
        puVar2 = puVar2 + 1;
        LocalFree(hMem);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    LocalFree((HLOCAL)param_1[0x1c4b]);
    param_1[0x1c4c] = 0;
    param_1[0x1c4d] = 0;
  }
  if ((HLOCAL)param_1[0x1c78] != (HLOCAL)0x0) {
    LocalFree((HLOCAL)param_1[0x1c78]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c31));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c37));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c3d));
  CloseHandle((HANDLE)param_1[4]);
  CloseHandle((HANDLE)param_1[5]);
  CloseHandle((HANDLE)param_1[6]);
  CloseHandle((HANDLE)param_1[7]);
  CloseHandle((HANDLE)param_1[8]);
  FUN_100058d0();
  DAT_10006020 = 0;
  FUN_10004fa0();
  return;
}


