
/* ==== _AIL_stop_sequence@4 @ 200059c0 ==== 
 * signature: undefined __stdcall _AIL_stop_sequence@4(int param_1)
 * body: 200059c0-20005a54
 */

void _AIL_stop_sequence_4(int param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x59c0  187  _AIL_stop_sequence@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20005a03;
    }
  }
  bVar1 = false;
LAB_20005a03:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_stop_sequence_0x_lX__200353c4,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x3d,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20012620(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


