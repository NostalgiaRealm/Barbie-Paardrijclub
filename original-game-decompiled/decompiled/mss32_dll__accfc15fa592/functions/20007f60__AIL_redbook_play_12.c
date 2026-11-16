
/* ==== _AIL_redbook_play@12 @ 20007f60 ==== 
 * signature: undefined4 __stdcall _AIL_redbook_play@12(MCIDEVICEID * param_1, undefined4 param_2, MCIDEVICEID param_3)
 * body: 20007f60-20008038
 */

undefined4 _AIL_redbook_play_12(MCIDEVICEID *param_1,undefined4 param_2,MCIDEVICEID param_3)

{
  bool bVar1;
  MCIDEVICEID MVar2;
  int iVar3;
  undefined4 uVar4;
  
                    /* 0x7f60  91  _AIL_redbook_play@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar3 = FUN_20002110(), iVar3 == 0)))) {
    iVar3 = FUN_20001c10();
    bVar1 = true;
    if (iVar3 != 0) goto LAB_20007fa5;
  }
  bVar1 = false;
LAB_20007fa5:
  MVar2 = param_3;
  uVar4 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_redbook_play_0x_lX___ld___ld_20035adc,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    uVar4 = FUN_20017a70(param_1,uVar4,MVar2);
  }
  else {
    uVar4 = FUN_20001ef0(0x78,(int *)&param_1);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar3 = FUN_20002110(), iVar3 == 0)) {
    FUN_200023b0(uVar4);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar4;
}


