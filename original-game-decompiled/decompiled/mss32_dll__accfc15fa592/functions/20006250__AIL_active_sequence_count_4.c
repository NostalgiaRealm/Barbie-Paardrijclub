
/* ==== _AIL_active_sequence_count@4 @ 20006250 ==== 
 * signature: int __stdcall _AIL_active_sequence_count@4(int param_1)
 * body: 20006250-20006310
 */

int _AIL_active_sequence_count_4(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
                    /* 0x6250  18  _AIL_active_sequence_count@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20006294;
    }
  }
  bVar1 = false;
LAB_20006294:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_active_sequence_count_0x_lX__20035564,param_1);
  }
  if (DAT_20034418 == 0) {
    iVar2 = FUN_20012c30(param_1);
  }
  else {
    iVar2 = FUN_20001ef0(0x49,&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      FUN_200023b0(iVar2);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return iVar2;
}


