
/* ==== _AIL_set_error@4 @ 20002590 ==== 
 * signature: undefined __stdcall _AIL_set_error@4(char * param_1)
 * body: 20002590-20002624
 */

void _AIL_set_error_4(char *param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x2590  148  _AIL_set_error@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200025d3;
    }
  }
  bVar1 = false;
LAB_200025d3:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_set_error__s__20034a3c,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(10,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_200017a0(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


