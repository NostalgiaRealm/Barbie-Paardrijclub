
/* ==== _AIL_waveOutClose@4 @ 20002f20 ==== 
 * signature: undefined __stdcall _AIL_waveOutClose@4(LPCVOID param_1)
 * body: 20002f20-20002fcc
 */

void _AIL_waveOutClose_4(LPCVOID param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x2f20  201  _AIL_waveOutClose@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20002f63;
    }
  }
  bVar1 = false;
LAB_20002f63:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_waveOutClose_0x_lX__20034bd4,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x10,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  if (DAT_2003ea6c != 0) {
    FUN_2000c4d0(param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_2000e360(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


