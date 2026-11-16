
/* ==== _AIL_sample_playback_rate@4 @ 20003f30 ==== 
 * signature: undefined4 __stdcall _AIL_sample_playback_rate@4(int param_1)
 * body: 20003f30-20004000
 */

undefined4 _AIL_sample_playback_rate_4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x3f30  128  _AIL_sample_playback_rate@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20003f74;
    }
  }
  bVar1 = false;
LAB_20003f74:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_sample_playback_rate_0x_lX__20034ec4,param_1);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      uVar3 = FUN_2000efb0(param_1);
    }
    else {
      uVar3 = FUN_2000cd10(param_1);
    }
  }
  else {
    uVar3 = FUN_20001ef0(0x25,&param_1);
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


