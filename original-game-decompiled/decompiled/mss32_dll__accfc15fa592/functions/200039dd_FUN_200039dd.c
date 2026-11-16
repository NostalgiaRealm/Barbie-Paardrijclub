
/* ==== FUN_200039dd @ 200039dd ==== 
 * signature: undefined __stdcall FUN_200039dd(int param_1)
 * body: 200039dd-200039df
 */

void FUN_200039dd(int param_1)

{
  bool bVar1;
  int iVar2;
  
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20003a23;
    }
  }
  bVar1 = false;
LAB_20003a23:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_end_sample_0x_lX__20034dcc,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x1e,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  if (DAT_2003ea6c != 0) {
    FUN_2000d000(param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_2000f420(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


