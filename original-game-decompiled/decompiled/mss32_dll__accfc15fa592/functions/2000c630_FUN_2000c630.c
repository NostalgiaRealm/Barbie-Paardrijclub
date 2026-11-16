
/* ==== FUN_2000c630 @ 2000c630 ==== 
 * signature: undefined4 __stdcall FUN_2000c630(int param_1)
 * body: 2000c630-2000c71a
 */

undefined4 FUN_2000c630(int param_1)

{
  int iVar1;
  LPWAVEHDR pwh;
  int iVar2;
  
  if ((param_1 != 0) && (DAT_20034034 != 0)) {
    if (*(int *)(param_1 + 0xc0) == 0) {
      LOCK();
      DAT_20036630 = DAT_20036630 + 1;
      UNLOCK();
      iVar2 = 0;
      FUN_2000bac0(param_1);
      waveOutReset(*(HWAVEOUT *)(param_1 + 0x68));
      Sleep(0);
      if (0 < *(int *)(param_1 + 0x38)) {
        iVar1 = 0;
        do {
          if (*(int *)(*(int *)(param_1 + 0x34) + 8 + iVar1) == 4) {
            *(undefined4 *)(*(int *)(param_1 + 0x34) + 8 + iVar1) = 0x10;
          }
          iVar1 = iVar1 + 0x91c;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x38));
      }
      pwh = *(LPWAVEHDR *)(param_1 + 0x74);
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x78)) {
        do {
          iVar2 = iVar2 + 1;
          waveOutUnprepareHeader(*(HWAVEOUT *)(param_1 + 0x68),pwh,0x20);
          pwh = *(LPWAVEHDR *)(pwh->dwUser + 4);
        } while (iVar2 < *(int *)(param_1 + 0x78));
      }
      waveOutClose(*(HWAVEOUT *)(param_1 + 0x68));
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0xc0) = 1;
      *(undefined4 *)(param_1 + 0x30) = 0;
      LOCK();
      DAT_20036630 = DAT_20036630 + -1;
      UNLOCK();
      Sleep(1);
      return 1;
    }
    return 1;
  }
  return 0;
}


