
/* ==== _AIL_stream_playback_rate@4 @ 20009520 ==== 
 * signature: undefined4 __stdcall _AIL_stream_playback_rate@4(int * param_1)
 * body: 20009520-200095e0
 */

undefined4 _AIL_stream_playback_rate_4(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x9520  193  _AIL_stream_playback_rate@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20009564;
    }
  }
  bVar1 = false;
LAB_20009564:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_stream_playback_rate_0x_lX__20035e88,param_1);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20019a50(param_1);
  }
  else {
    uVar3 = FUN_20001ef0(0x99,(int *)&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      FUN_200023b0(uVar3);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


