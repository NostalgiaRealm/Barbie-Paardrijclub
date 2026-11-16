
/* ==== _AIL_stop_timer@4 @ 20002bc0 ==== 
 * signature: undefined __stdcall _AIL_stop_timer@4(int param_1)
 * body: 20002bc0-20002c54
 */

void _AIL_stop_timer_4(int param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x2bc0  188  _AIL_stop_timer@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20002c03;
    }
  }
  bVar1 = false;
LAB_20002c03:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_stop_timer__lu__20034b3c,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(99,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20001710(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


