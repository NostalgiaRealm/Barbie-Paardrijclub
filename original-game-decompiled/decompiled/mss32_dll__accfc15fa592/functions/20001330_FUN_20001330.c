
/* ==== FUN_20001330 @ 20001330 ==== 
 * signature: undefined __stdcall FUN_20001330(void)
 * body: 20001330-20001403
 */

void FUN_20001330(void)

{
  LPCVOID pvVar1;
  LPCVOID pvVar2;
  int *piVar3;
  int iVar4;
  
  _AIL_lock_0();
  pvVar2 = DAT_20034034;
  while (pvVar1 = DAT_20034038, pvVar2 != (LPCVOID)0x0) {
    pvVar1 = *(LPCVOID *)((int)pvVar2 + 200);
    _AIL_waveOutClose_4(pvVar2);
    pvVar2 = pvVar1;
  }
  while (pvVar1 != (LPCVOID)0x0) {
    pvVar2 = *(LPCVOID *)((int)pvVar1 + 0x1d4);
    _AIL_midiOutClose_4(pvVar1);
    pvVar1 = pvVar2;
  }
  if (DAT_2003403c != (int *)0x0) {
    _AIL_release_all_timers_0();
    iVar4 = 0;
    piVar3 = DAT_2003403c;
    if (0 < DAT_2003d5b8) {
      do {
        if (*piVar3 != 0) goto LAB_200013fc;
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 8;
      } while (iVar4 < DAT_2003d5b8);
    }
    if (DAT_20034050 != (HANDLE)0x0) {
      SetEvent(DAT_2003d5bc);
      WaitForSingleObject(DAT_20034050,0xffffffff);
      CloseHandle(DAT_20034050);
      CloseHandle(DAT_2003d5bc);
      DAT_20034050 = (HANDLE)0x0;
    }
    _AIL_mem_free_lock_4(DAT_2003403c);
    DAT_2003403c = (int *)0x0;
  }
LAB_200013fc:
  _AIL_unlock_0();
  return;
}


