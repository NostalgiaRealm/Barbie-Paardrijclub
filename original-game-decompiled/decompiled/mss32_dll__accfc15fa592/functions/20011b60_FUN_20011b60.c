
/* ==== FUN_20011b60 @ 20011b60 ==== 
 * signature: undefined __stdcall FUN_20011b60(LPCVOID param_1)
 * body: 20011b60-20011c5c
 */

void FUN_20011b60(LPCVOID param_1)

{
  LPCVOID pvVar1;
  LPCVOID pvVar2;
  LPCVOID pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  if (0 < *(int *)((int)param_1 + 0x14)) {
    iVar6 = 0;
    do {
      iVar5 = iVar5 + 1;
      iVar4 = *(int *)((int)param_1 + 0x10) + iVar6;
      iVar6 = iVar6 + 0x82c;
      _AIL_end_sequence_4(iVar4);
    } while (iVar5 < *(int *)((int)param_1 + 0x14));
  }
  if (param_1 == DAT_20034038) {
    DAT_20034038 = *(LPCVOID *)((int)param_1 + 0x1d4);
  }
  else {
    pvVar3 = *(LPCVOID *)((int)DAT_20034038 + 0x1d4);
    pvVar2 = DAT_20034038;
    while (pvVar1 = pvVar3, pvVar1 != param_1) {
      if (pvVar1 == (LPCVOID)0x0) {
        return;
      }
      pvVar2 = pvVar1;
      pvVar3 = *(LPCVOID *)((int)pvVar1 + 0x1d4);
    }
    *(undefined4 *)((int)pvVar2 + 0x1d4) = *(undefined4 *)((int)pvVar1 + 0x1d4);
  }
  if (*(int *)((int)param_1 + 0x1e8) == 0) {
    if (*(int *)((int)param_1 + 0x1e4) != -2) {
      midiOutUnprepareHeader
                (*(HMIDIOUT *)((int)param_1 + 0x1e0),*(LPMIDIHDR *)((int)param_1 + 0x1cc),0x40);
    }
    if ((*(int *)((int)param_1 + 0x1e8) == 0) && (*(int *)((int)param_1 + 0x1e4) != -2)) {
      midiOutReset(*(HMIDIOUT *)((int)param_1 + 0x1e0));
      midiOutClose(*(HMIDIOUT *)((int)param_1 + 0x1e0));
    }
  }
  _AIL_release_timer_handle_4(*(int *)((int)param_1 + 4));
  _AIL_mem_free_lock_4(*(LPCVOID *)((int)param_1 + 0x1d0));
  _AIL_mem_free_lock_4(*(LPCVOID *)((int)param_1 + 0x1cc));
  _AIL_mem_free_lock_4(*(LPCVOID *)((int)param_1 + 0x10));
  _AIL_mem_free_lock_4(param_1);
  return;
}


