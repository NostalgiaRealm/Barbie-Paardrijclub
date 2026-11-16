
/* ==== FUN_20008101 @ 20008101 ==== 
 * signature: undefined4 __stdcall FUN_20008101(MCIDEVICEID * param_1)
 * body: 20008101-2000810f
 */

undefined4 FUN_20008101(MCIDEVICEID *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20008154;
    }
  }
  bVar1 = false;
LAB_20008154:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_redbook_pause_0x_lX__20035b1c,param_1);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20017b00(param_1);
  }
  else {
    uVar3 = FUN_20001ef0(0x7a,(int *)&param_1);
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


