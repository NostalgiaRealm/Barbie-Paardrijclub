
/* ==== _AIL_set_sample_volume@8 @ 20003b50 ==== 
 * signature: undefined __stdcall _AIL_set_sample_volume@8(int param_1, int param_2)
 * body: 20003b50-20003c06
 */

void _AIL_set_sample_volume_8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x3b50  161  _AIL_set_sample_volume@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20003b94;
    }
  }
  bVar1 = false;
LAB_20003b94:
  iVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_sample_volume_0x_lX__ld__20034e10,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x20,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  if (DAT_2003ea6c != 0) {
    FUN_2000cd70(param_1,iVar2);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_2000f030(param_1,iVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


