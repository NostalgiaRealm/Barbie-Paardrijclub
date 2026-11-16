
/* ==== _AIL_redbook_tracks@4 @ 20007b20 ==== 
 * signature: undefined4 __stdcall _AIL_redbook_tracks@4(MCIDEVICEID * param_1)
 * body: 20007b20-20007c28
 */

undefined4 _AIL_redbook_tracks_4(MCIDEVICEID *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x7b20  100  _AIL_redbook_tracks@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20007b64;
    }
  }
  bVar1 = false;
LAB_20007b64:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_redbook_tracks_0x_lX__20035a20,param_1);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20017800(param_1);
  }
  else {
    uVar3 = FUN_20001ef0(0x73,(int *)&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      FID_conflict__fwprintf
                (DAT_2003e91c,(wchar_t *)&DAT_20035a3c,s__20034110,
                 (int)&DAT_20034141 - (uint)DAT_20034108);
      FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_Result____ld_20035a44,uVar3);
    }
  }
  DAT_20034108 = DAT_20034108 - 1;
  return uVar3;
}


