
/* ==== FUN_200037c7 @ 200037c7 ==== 
 * signature: undefined __stdcall FUN_200037c7(int param_1)
 * body: 200037c7-200037cf
 */

void FUN_200037c7(int param_1)

{
  bool bVar1;
  int iVar2;
  
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20003813;
    }
  }
  bVar1 = false;
LAB_20003813:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_start_sample_0x_lX__20034d78,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x1b,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  if (DAT_2003ea6c != 0) {
    FUN_2000cf20(param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_2000f220(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


