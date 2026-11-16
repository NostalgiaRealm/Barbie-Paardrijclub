
/* ==== _AIL_set_sample_position@8 @ 200048e0 ==== 
 * signature: undefined __stdcall _AIL_set_sample_position@8(int param_1, int param_2)
 * body: 200048e0-20004996
 */

void _AIL_set_sample_position_8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x48e0  158  _AIL_set_sample_position@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20004924;
    }
  }
  bVar1 = false;
LAB_20004924:
  iVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_sample_position_0x_lX__l_20035068,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x2f,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  if (DAT_2003ea6c != 0) {
    FUN_2000ce50(param_1,iVar2);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_2000f150(param_1,iVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


