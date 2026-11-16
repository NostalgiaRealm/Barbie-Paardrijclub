
/* ==== _AIL_release_timer_handle@4 @ 20002cf0 ==== 
 * signature: undefined __stdcall _AIL_release_timer_handle@4(int param_1)
 * body: 20002cf0-20002d84
 */

void _AIL_release_timer_handle_4(int param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x2cf0  119  _AIL_release_timer_handle@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20002d33;
    }
  }
  bVar1 = false;
LAB_20002d33:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_release_timer_handle__lu__20034b6c,param_1)
    ;
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x65,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20001760(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


