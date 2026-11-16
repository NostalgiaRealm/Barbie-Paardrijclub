
/* ==== _AIL_redbook_track_info@16 @ 20007d00 ==== 
 * signature: undefined __stdcall _AIL_redbook_track_info@16(MCIDEVICEID * param_1, int param_2, int * param_3, int * param_4)
 * body: 20007d00-20007db2
 */

void _AIL_redbook_track_info_16(MCIDEVICEID *param_1,int param_2,int *param_3,int *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
                    /* 0x7d00  99  _AIL_redbook_track_info@16 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar4 = FUN_20002110(), iVar4 == 0)))) {
    iVar4 = FUN_20001c10();
    bVar1 = true;
    if (iVar4 != 0) goto LAB_20007d46;
  }
  bVar1 = false;
LAB_20007d46:
  piVar3 = param_4;
  piVar2 = param_3;
  iVar4 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_redbook_track_info_0x_lX___l_20035a70,param_1,param_2,
               param_3,param_4);
  }
  if (DAT_20034418 == 0) {
    FUN_20017850(param_1,iVar4,piVar2,piVar3);
  }
  else {
    FUN_20001ef0(0x75,(int *)&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


