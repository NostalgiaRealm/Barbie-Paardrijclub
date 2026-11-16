
/* ==== FUN_20017b70 @ 20017b70 ==== 
 * signature: uint __stdcall FUN_20017b70(int param_1)
 * body: 20017b70-20017beb
 */

uint FUN_20017b70(int param_1)

{
  MMRESULT MVar1;
  uint local_4;
  
  if ((param_1 != 0) && (DAT_20036da0 != (HMIXEROBJ)0xffffffff)) {
    if (DAT_20036da8 != 0) {
      mixerGetControlDetailsA(DAT_20036da0,(LPMIXERCONTROLDETAILS)&DAT_2003e1d0,0);
      return (DAT_2003e340 & 0xfe00) >> 9;
    }
    MVar1 = auxGetVolume((UINT)DAT_20036da0,&local_4);
    if (MVar1 == 0) {
      return (local_4 & 0xfe00) >> 9;
    }
  }
  return 0xffffffff;
}


