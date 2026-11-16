
/* ==== _AIL_redbook_position@4 @ 20007e90 ==== 
 * signature: undefined4 __stdcall _AIL_redbook_position@4(MCIDEVICEID * param_1)
 * body: 20007e90-20007f50
 */

undefined4 _AIL_redbook_position_4(MCIDEVICEID *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x7e90  92  _AIL_redbook_position@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20007ed4;
    }
  }
  bVar1 = false;
LAB_20007ed4:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_redbook_position_0x_lX__20035abc,param_1);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_200179d0(param_1);
  }
  else {
    uVar3 = FUN_20001ef0(0x77,(int *)&param_1);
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


