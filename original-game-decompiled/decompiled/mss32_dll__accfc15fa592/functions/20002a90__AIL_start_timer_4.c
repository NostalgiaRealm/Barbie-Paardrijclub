
/* ==== _AIL_start_timer@4 @ 20002a90 ==== 
 * signature: undefined __stdcall _AIL_start_timer@4(int param_1)
 * body: 20002a90-20002b24
 */

void _AIL_start_timer_4(int param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x2a90  183  _AIL_start_timer@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20002ad3;
    }
  }
  bVar1 = false;
LAB_20002ad3:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_start_timer__lu__20034b08,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x60,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_200016c0(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


