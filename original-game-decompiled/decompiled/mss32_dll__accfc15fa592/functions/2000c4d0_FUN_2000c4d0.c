
/* ==== FUN_2000c4d0 @ 2000c4d0 ==== 
 * signature: undefined __stdcall FUN_2000c4d0(LPCVOID param_1)
 * body: 2000c4d0-2000c623
 */

void FUN_2000c4d0(LPCVOID param_1)

{
  LPWAVEHDR pwVar1;
  LPCVOID pvVar2;
  LPCVOID pvVar3;
  LPCVOID pvVar4;
  int iVar5;
  LPWAVEHDR pwh;
  
  if ((param_1 != (LPCVOID)0x0) && (DAT_20034034 != (LPCVOID)0x0)) {
    LOCK();
    DAT_20036630 = DAT_20036630 + 1;
    UNLOCK();
    if (*(int *)((int)param_1 + 0xc0) == 0) {
      FUN_2000bac0((int)param_1);
    }
    if (DAT_20034034 == param_1) {
      DAT_20034034 = *(LPCVOID *)((int)param_1 + 200);
      if (DAT_20034034 == (LPCVOID)0x0) {
        _AIL_release_timer_handle_4(*(int *)((int)param_1 + 4));
        KillTimer((HWND)0x0,*(UINT_PTR *)((int)param_1 + 0xc4));
      }
    }
    else {
      pvVar4 = *(LPCVOID *)((int)DAT_20034034 + 200);
      pvVar3 = DAT_20034034;
      while (pvVar2 = pvVar4, pvVar2 != param_1) {
        if (pvVar2 == (LPCVOID)0x0) {
          LOCK();
          DAT_20036630 = DAT_20036630 + -1;
          UNLOCK();
          return;
        }
        pvVar3 = pvVar2;
        pvVar4 = *(LPCVOID *)((int)pvVar2 + 200);
      }
      *(undefined4 *)((int)pvVar3 + 200) = *(undefined4 *)((int)pvVar2 + 200);
    }
    if (*(int *)((int)param_1 + 0xc0) == 0) {
      waveOutReset(*(HWAVEOUT *)((int)param_1 + 0x68));
    }
    iVar5 = 0;
    Sleep(0);
    pwh = *(LPWAVEHDR *)((int)param_1 + 0x74);
    if (0 < *(int *)((int)param_1 + 0x78)) {
      do {
        if (*(int *)((int)param_1 + 0xc0) == 0) {
          waveOutUnprepareHeader(*(HWAVEOUT *)((int)param_1 + 0x68),pwh,0x20);
        }
        iVar5 = iVar5 + 1;
        _AIL_mem_free_lock_4(pwh->lpData);
        pwVar1 = *(LPWAVEHDR *)((int)pwh->dwUser + 4);
        _AIL_mem_free_lock_4((LPCVOID)pwh->dwUser);
        _AIL_mem_free_lock_4(pwh);
        pwh = pwVar1;
      } while (iVar5 < *(int *)((int)param_1 + 0x78));
    }
    if (*(int *)((int)param_1 + 0xc0) == 0) {
      waveOutClose(*(HWAVEOUT *)((int)param_1 + 0x68));
    }
    _AIL_mem_free_lock_4(*(LPCVOID *)((int)param_1 + 0x7c));
    _AIL_mem_free_lock_4(*(LPCVOID *)((int)param_1 + 0x34));
    _AIL_mem_free_lock_4(*(LPCVOID *)((int)param_1 + 0x40));
    LOCK();
    DAT_20036630 = DAT_20036630 + -1;
    UNLOCK();
    _AIL_mem_free_lock_4(param_1);
    Sleep(1);
  }
  return;
}


