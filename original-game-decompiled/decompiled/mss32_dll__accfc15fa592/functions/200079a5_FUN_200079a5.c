
/* ==== FUN_200079a5 @ 200079a5 ==== 
 * signature: undefined __stdcall FUN_200079a5(MCIDEVICEID * param_1)
 * body: 200079a5-200079af
 */

void FUN_200079a5(MCIDEVICEID *param_1)

{
  bool bVar1;
  int iVar2;
  
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200079f3;
    }
  }
  bVar1 = false;
LAB_200079f3:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_redbook_retract_0x_lX__200359e4,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x71,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20017740(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


