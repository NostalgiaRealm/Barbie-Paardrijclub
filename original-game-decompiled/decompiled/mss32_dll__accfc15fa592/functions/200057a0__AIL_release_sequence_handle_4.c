
/* ==== _AIL_release_sequence_handle@4 @ 200057a0 ==== 
 * signature: undefined __stdcall _AIL_release_sequence_handle@4(int param_1)
 * body: 200057a0-20005834
 */

void _AIL_release_sequence_handle_4(int param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x57a0  118  _AIL_release_sequence_handle@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200057e3;
    }
  }
  bVar1 = false;
LAB_200057e3:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_release_sequence_handle_0x_l_20035358,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x3a,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20012340(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


