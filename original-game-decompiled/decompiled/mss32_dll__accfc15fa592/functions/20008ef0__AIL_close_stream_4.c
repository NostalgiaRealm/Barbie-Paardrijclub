
/* ==== _AIL_close_stream@4 @ 20008ef0 ==== 
 * signature: undefined __stdcall _AIL_close_stream@4(int * param_1)
 * body: 20008ef0-20008f84
 */

void _AIL_close_stream_4(int *param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x8ef0  26  _AIL_close_stream@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20008f33;
    }
  }
  bVar1 = false;
LAB_20008f33:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_close_stream_0x_lX__20035d64,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x90,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20019200(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


