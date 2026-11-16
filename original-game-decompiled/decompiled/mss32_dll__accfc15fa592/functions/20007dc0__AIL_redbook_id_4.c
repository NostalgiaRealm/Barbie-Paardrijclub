
/* ==== _AIL_redbook_id@4 @ 20007dc0 ==== 
 * signature: uint __stdcall _AIL_redbook_id@4(MCIDEVICEID * param_1)
 * body: 20007dc0-20007e80
 */

uint _AIL_redbook_id_4(MCIDEVICEID *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
                    /* 0x7dc0  87  _AIL_redbook_id@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20007e04;
    }
  }
  bVar1 = false;
LAB_20007e04:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_redbook_id_0x_lX__20035aa4,param_1);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20017920(param_1);
  }
  else {
    uVar3 = FUN_20001ef0(0x76,(int *)&param_1);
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


