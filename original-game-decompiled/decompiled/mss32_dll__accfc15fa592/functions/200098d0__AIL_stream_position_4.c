
/* ==== _AIL_stream_position@4 @ 200098d0 ==== 
 * signature: uint __stdcall _AIL_stream_position@4(int * param_1)
 * body: 200098d0-20009990
 */

uint _AIL_stream_position_4(int *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
                    /* 0x98d0  194  _AIL_stream_position@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20009914;
    }
  }
  bVar1 = false;
LAB_20009914:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_stream_position_0x_lX__20035f38,param_1);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20019820(param_1);
  }
  else {
    uVar3 = FUN_20001ef0(0x9e,(int *)&param_1);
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


