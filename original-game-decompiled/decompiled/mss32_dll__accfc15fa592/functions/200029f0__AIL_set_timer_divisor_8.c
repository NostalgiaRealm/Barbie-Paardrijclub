
/* ==== _AIL_set_timer_divisor@8 @ 200029f0 ==== 
 * signature: undefined __stdcall _AIL_set_timer_divisor@8(int param_1, int param_2)
 * body: 200029f0-20002a8d
 */

void _AIL_set_timer_divisor_8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x29f0  174  _AIL_set_timer_divisor@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20002a34;
    }
  }
  bVar1 = false;
LAB_20002a34:
  iVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_timer_divisor__ld__lu__20034ae4,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x5e,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20001670(param_1,iVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


