
/* ==== FUN_2000c720 @ 2000c720 ==== 
 * signature: undefined4 __stdcall FUN_2000c720(int param_1)
 * body: 2000c720-2000c826
 */

undefined4 FUN_2000c720(int param_1)

{
  bool bVar1;
  MMRESULT MVar2;
  int iVar3;
  int iVar4;
  LPWAVEHDR pwh;
  
  bVar1 = false;
  if ((param_1 == 0) || (DAT_20034034 == 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc0) == 0) {
    return 1;
  }
  LOCK();
  DAT_20036630 = DAT_20036630 + 1;
  UNLOCK();
  MVar2 = waveOutOpen((LPHWAVEOUT)(param_1 + 0x68),*(UINT *)(param_1 + 0x88),
                      (LPCWAVEFORMATEX)(param_1 + 0x8c),0x2000bbf0,0,0x30000);
  if (MVar2 != 0) {
    _AIL_set_error_4(s_waveOutOpen___failed__20036800);
    LOCK();
    DAT_20036630 = DAT_20036630 + -1;
    UNLOCK();
    return 0;
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    iVar4 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x34) + 8 + iVar4) == 0x10) {
        bVar1 = true;
        *(undefined4 *)(*(int *)(param_1 + 0x34) + 8 + iVar4) = 4;
      }
      iVar4 = iVar4 + 0x91c;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x38));
  }
  pwh = *(LPWAVEHDR *)(param_1 + 0x74);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x78)) {
    do {
      iVar3 = iVar3 + 1;
      waveOutPrepareHeader(*(HWAVEOUT *)(param_1 + 0x68),pwh,0x20);
      pwh = *(LPWAVEHDR *)(pwh->dwUser + 4);
    } while (iVar3 < *(int *)(param_1 + 0x78));
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  if (bVar1) {
    FUN_2000c830(param_1);
  }
  LOCK();
  DAT_20036630 = DAT_20036630 + -1;
  UNLOCK();
  return 1;
}


