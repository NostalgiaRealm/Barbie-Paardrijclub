
/* ==== _AIL_start_stream@4 @ 20009060 ==== 
 * signature: undefined __stdcall _AIL_start_stream@4(int * param_1)
 * body: 20009060-200090f4
 */

void _AIL_start_stream_4(int *param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x9060  182  _AIL_start_stream@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200090a3;
    }
  }
  bVar1 = false;
LAB_200090a3:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_start_stream_0x_lX__20035da4,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x92,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_200198c0(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


