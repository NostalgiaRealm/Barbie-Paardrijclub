
/* ==== _AIL_start_sequence@4 @ 20005920 ==== 
 * signature: undefined __stdcall _AIL_start_sequence@4(int param_1)
 * body: 20005920-200059b4
 */

void _AIL_start_sequence_4(int param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x5920  181  _AIL_start_sequence@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20005963;
    }
  }
  bVar1 = false;
LAB_20005963:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_start_sequence_0x_lX__200353a8,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x3c,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_200125d0(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


