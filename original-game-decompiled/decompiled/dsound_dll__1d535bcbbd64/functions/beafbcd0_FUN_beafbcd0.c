
/* ==== FUN_beafbcd0 @ beafbcd0 ==== 
 * signature: undefined4 __cdecl FUN_beafbcd0(int param_1)
 * body: beafbcd0-beafbcfb
 */

undefined4 __cdecl FUN_beafbcd0(int param_1)

{
  int iVar1;
  LPWAVEHDR pwh;
  
  iVar1 = 8;
  pwh = (LPWAVEHDR)(param_1 + 0x50);
  do {
    waveOutUnprepareHeader(*(HWAVEOUT *)(param_1 + 0x48),pwh,0x20);
    iVar1 = iVar1 + -1;
    pwh = pwh + 1;
  } while (iVar1 != 0);
  return 0;
}


