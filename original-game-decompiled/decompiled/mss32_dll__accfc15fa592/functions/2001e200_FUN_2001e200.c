
/* ==== FUN_2001e200 @ 2001e200 ==== 
 * signature: undefined4 __fastcall FUN_2001e200(int * param_1)
 * body: 2001e200-2001e36d
 */

undefined4 __fastcall FUN_2001e200(int *param_1)

{
  LPCVOID pvVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_2003e370 == (int *)0x0) {
    return 0x11;
  }
  if (param_1 != DAT_2003e370) {
    return 5;
  }
  if (DAT_2003e370[0x1d] != 0) {
    _AIL_register_event_callback_8(*DAT_2003e370,DAT_2003e370[0x1d]);
    DAT_2003e370[0x1d] = 0;
  }
  if (DAT_2003e370[0x1e] != 0) {
    _AIL_register_timbre_callback_8(*DAT_2003e370,DAT_2003e370[0x1e]);
    DAT_2003e370[0x1e] = 0;
  }
  if (DAT_2003e370[0xd] != -1) {
    _AIL_release_timer_handle_4(DAT_2003e370[0xd]);
    DAT_2003e370[0xd] = -1;
  }
  iVar2 = 0;
  _AIL_delay_4(1);
  DLSUnloadAll((int)param_1);
  FUN_2001ab00();
  do {
    pvVar1 = *(LPCVOID *)((int)DAT_2003e370 + iVar2 + 0x3c);
    if (pvVar1 != (LPCVOID)0x0) {
      _AIL_mem_free_lock_4(pvVar1);
      *(undefined4 *)((int)DAT_2003e370 + iVar2 + 0x3c) = 0;
    }
    iVar2 = iVar2 + 8;
  } while (iVar2 < 0x10);
  iVar2 = 0;
  if (DAT_2003e370[0x14] != 0) {
    iVar3 = 0;
    if (0 < DAT_2003e370[0x15]) {
      do {
        if (*(LPCVOID *)(DAT_2003e370[0x14] + iVar2) != (LPCVOID)0x0) {
          _AIL_mem_free_lock_4(*(LPCVOID *)(DAT_2003e370[0x14] + iVar2));
          *(undefined4 *)(DAT_2003e370[0x14] + iVar2) = 0;
        }
        iVar2 = iVar2 + 4;
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_2003e370[0x15]);
    }
    _AIL_mem_free_lock_4((LPCVOID)DAT_2003e370[0x14]);
    DAT_2003e370[0x14] = 0;
  }
  if ((LPCVOID)DAT_2003e370[0x22a1] != (LPCVOID)0x0) {
    _AIL_mem_free_lock_4((LPCVOID)DAT_2003e370[0x22a1]);
    DAT_2003e370[0x22a1] = 0;
  }
  _AIL_mem_free_lock_4(DAT_2003e370);
  DAT_2003e370 = (int *)0x0;
  return 0;
}


