
/* ==== _AIL_set_timer_frequency@8 @ 20002950 ==== 
 * signature: undefined __stdcall _AIL_set_timer_frequency@8(int param_1, uint param_2)
 * body: 20002950-200029ed
 */

void _AIL_set_timer_frequency_8(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
                    /* 0x2950  175  _AIL_set_timer_frequency@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      iVar3 = FUN_20001c10();
      bVar1 = true;
      if (iVar3 != 0) goto LAB_20002994;
    }
  }
  bVar1 = false;
LAB_20002994:
  uVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_timer_frequency__ld__lu__20034ac0,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x5d,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20001650(param_1,uVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


