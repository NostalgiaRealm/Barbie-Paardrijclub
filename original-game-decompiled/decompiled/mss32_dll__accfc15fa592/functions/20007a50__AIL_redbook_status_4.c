
/* ==== _AIL_redbook_status@4 @ 20007a50 ==== 
 * signature: undefined4 __stdcall _AIL_redbook_status@4(MCIDEVICEID * param_1)
 * body: 20007a50-20007b10
 */

undefined4 _AIL_redbook_status_4(MCIDEVICEID *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  
                    /* 0x7a50  96  _AIL_redbook_status@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      iVar3 = FUN_20001c10();
      bVar1 = true;
      if (iVar3 != 0) goto LAB_20007a94;
    }
  }
  bVar1 = false;
LAB_20007a94:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_redbook_status_0x_lX__20035a04,param_1);
  }
  if (DAT_20034418 == 0) {
    cVar2 = FUN_20017780(param_1);
    uVar4 = CONCAT31(extraout_var,cVar2);
  }
  else {
    uVar4 = FUN_20001ef0(0x72,(int *)&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      FUN_200023b0(uVar4);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar4;
}


