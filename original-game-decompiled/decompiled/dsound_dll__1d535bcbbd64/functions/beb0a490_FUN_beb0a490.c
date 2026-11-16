
/* ==== FUN_beb0a490 @ beb0a490 ==== 
 * signature: undefined4 __stdcall FUN_beb0a490(int * param_1)
 * body: beb0a490-beb0a6d0
 */

undefined4 FUN_beb0a490(int *param_1)

{
  uint *puVar1;
  DWORD DVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  HWAVEIN hwi;
  bool bVar6;
  HANDLE hThread;
  uint uVar7;
  uint uVar8;
  LPWAVEHDR pwh;
  int iVar9;
  DWORD local_14;
  HANDLE local_8;
  int local_4;
  
  local_8 = (HANDLE)param_1[0x26];
  local_4 = param_1[0x27];
  SetEvent((HANDLE)param_1[0x28]);
  iVar9 = 0xf;
  hThread = GetCurrentThread();
  SetThreadPriority(hThread,iVar9);
  do {
    local_14 = WaitForMultipleObjects(2,&local_8,0,0xffffffff);
    if (local_14 == 0) {
      return 0;
    }
    iVar9 = InterlockedDecrement(param_1 + 4);
    while ((-1 < iVar9 && (local_14 = WaitForSingleObject((HANDLE)param_1[0x26],0), local_14 != 0)))
    {
      pwh = (LPWAVEHDR)(param_1[5] * 0x20 + param_1[3]);
      DVar2 = pwh->dwBytesRecorded;
      if (DVar2 != 0) {
        uVar3 = param_1[9];
        uVar7 = DVar2 + param_1[0x25];
        param_1[0x1f] = param_1[0x1f] + DVar2;
        param_1[0x25] = uVar7;
        if (uVar3 <= uVar7) {
          param_1[0x25] = param_1[6];
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
        if (param_1[0xf] != 0) {
          iVar9 = param_1[0x11];
          uVar8 = (int)pwh->lpData - param_1[6];
          DVar2 = pwh->dwBytesRecorded;
          do {
            puVar1 = (uint *)(param_1[0x10] + param_1[0x11] * 8);
            uVar4 = *puVar1;
            if (((uVar4 < uVar8) || (DVar2 + uVar8 <= uVar4)) && (uVar4 != 0xffffffff)) break;
            if (uVar4 != 0xffffffff) {
              SetEvent((HANDLE)puVar1[1]);
            }
            iVar5 = param_1[0x11];
            param_1[0x11] = iVar5 + 1U;
            if ((uint)param_1[0xf] <= iVar5 + 1U) {
              param_1[0x11] = 0;
            }
          } while (param_1[0x11] != iVar9);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
        if ((uVar3 <= uVar7) && ((param_1[1] & 0x80000002U) == 0)) {
          (**(code **)(*param_1 + 0x24))();
        }
      }
      hwi = (HWAVEIN)param_1[0xd];
      pwh->dwFlags = pwh->dwFlags & 0xfffffffe;
      pwh->dwBytesRecorded = 0;
      waveInUnprepareHeader(hwi,pwh,0x20);
      uVar3 = param_1[1];
      if ((uVar3 & 0x80000000) == 0) {
        if (((uVar3 & 2) != 0) || (bVar6 = false, pwh->lpData < (LPSTR)param_1[10])) {
          bVar6 = true;
        }
        if (bVar6) {
          FUN_beb09a50(param_1,pwh);
        }
        else {
          iVar9 = param_1[0x24];
          param_1[0x24] = iVar9 + 1;
          if (param_1[2] == iVar9 + 1) goto LAB_beb0a681;
        }
      }
      else {
        iVar9 = param_1[0x24];
        param_1[0x24] = iVar9 + 1;
        if (param_1[2] == iVar9 + 1) {
          param_1[10] = param_1[0x25];
          if (((uVar3 & 2) != 0) || (param_1[6] != param_1[0x25])) {
            param_1[0xb] = 0;
          }
LAB_beb0a681:
          FUN_beb09a00((int)param_1);
        }
      }
      iVar9 = param_1[5];
      param_1[5] = iVar9 + 1U;
      if ((uint)param_1[2] <= iVar9 + 1U) {
        param_1[5] = 0;
      }
      iVar9 = InterlockedDecrement(param_1 + 4);
    }
    InterlockedIncrement(param_1 + 4);
    if (local_14 == 0) {
      return 0;
    }
  } while( true );
}


