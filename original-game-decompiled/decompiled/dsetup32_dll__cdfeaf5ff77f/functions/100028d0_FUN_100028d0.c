
/* ==== FUN_100028d0 @ 100028d0 ==== 
 * signature: undefined4 __stdcall FUN_100028d0(void)
 * body: 100028d0-10002912
 */

undefined4 FUN_100028d0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (0 < DAT_100080d0) {
    iVar2 = 0;
    do {
      if (*(HWAVEOUT *)((int)DAT_100080d4 + iVar2) != (HWAVEOUT)0x0) {
        waveOutClose(*(HWAVEOUT *)((int)DAT_100080d4 + iVar2));
      }
      iVar2 = iVar2 + 4;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_100080d0);
  }
  LocalFree(DAT_100080d4);
  return 0;
}


