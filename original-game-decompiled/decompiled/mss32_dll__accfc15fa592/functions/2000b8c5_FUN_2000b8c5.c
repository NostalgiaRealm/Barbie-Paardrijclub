
/* ==== FUN_2000b8c5 @ 2000b8c5 ==== 
 * signature: undefined __stdcall FUN_2000b8c5(void)
 * body: 2000b8c5-2000b8cf
 */

void FUN_2000b8c5(void)

{
  uint *puVar1;
  int iVar2;
  LPWAVEHDR pwVar3;
  LPWAVEHDR pwh;
  LPWAVEHDR pwVar4;
  
  if (DAT_20036630 == 0) {
    _AIL_lock_0();
    for (iVar2 = DAT_20034034; iVar2 != 0; iVar2 = *(int *)(iVar2 + 200)) {
      if (*(int *)(iVar2 + 0x70) != 0) {
        *(undefined4 *)(iVar2 + 0x70) = 0;
        *(undefined4 *)(iVar2 + 0x30) = 0;
        waveOutReset(*(HWAVEOUT *)(iVar2 + 0x68));
      }
      if (*(int *)(iVar2 + 0x30) != 0) {
        pwh = *(LPWAVEHDR *)(iVar2 + 0x74);
        do {
          if (((pwh->dwFlags & 1) == 0) && ((*(uint *)(pwh->dwUser + 8) & 1) == 0)) break;
          pwh = *(LPWAVEHDR *)(pwh->dwUser + 4);
        } while (*(LPWAVEHDR *)(iVar2 + 0x74) != pwh);
        if (((pwh->dwFlags & 1) != 0) || (pwVar3 = pwh, (*(uint *)(pwh->dwUser + 8) & 1) != 0)) {
          FUN_2000b9f0(iVar2);
          FUN_2000b9f0(iVar2);
          FUN_2000b9f0(iVar2);
          FUN_2000b9f0(iVar2);
          pwh = *(LPWAVEHDR *)(iVar2 + 0x74);
          pwVar3 = pwh;
        }
        do {
          pwVar4 = pwh;
          if (((pwh->dwFlags & 1) != 0) || ((*(uint *)(pwh->dwUser + 8) & 1) != 0)) break;
          pwh = *(LPWAVEHDR *)(pwh->dwUser + 4);
          pwVar4 = pwh;
        } while (pwVar3 != pwh);
        do {
          if (((pwh->dwFlags & 1) == 0) && ((*(uint *)(pwh->dwUser + 8) & 1) == 0)) break;
          puVar1 = (uint *)(pwh->dwUser + 8);
          *puVar1 = *puVar1 & 0xfffffffe;
          waveOutWrite(*(HWAVEOUT *)(iVar2 + 0x68),pwh,0x20);
          pwh = *(LPWAVEHDR *)(pwh->dwUser + 4);
        } while (pwVar4 != pwh);
      }
    }
    _AIL_unlock_0();
  }
  return;
}


