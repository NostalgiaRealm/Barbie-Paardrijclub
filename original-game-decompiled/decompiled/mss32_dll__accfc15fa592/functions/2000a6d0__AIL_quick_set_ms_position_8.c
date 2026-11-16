
/* ==== _AIL_quick_set_ms_position@8 @ 2000a6d0 ==== 
 * signature: undefined __stdcall _AIL_quick_set_ms_position@8(int param_1, int param_2)
 * body: 2000a6d0-2000a76d
 */

void _AIL_quick_set_ms_position_8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
                    /* 0xa6d0  77  _AIL_quick_set_ms_position@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_2000a714;
    }
  }
  bVar1 = false;
LAB_2000a714:
  iVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_quick_set_ms_position_0x_lX__20036248,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x8b,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_200187f0(param_1,iVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


