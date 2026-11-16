
/* ==== _AIL_destroy_wave_synthesizer@4 @ 20007260 ==== 
 * signature: undefined __stdcall _AIL_destroy_wave_synthesizer@4(int * param_1)
 * body: 20007260-200072f4
 */

void _AIL_destroy_wave_synthesizer_4(int *param_1)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x7260  33  _AIL_destroy_wave_synthesizer@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200072a3;
    }
  }
  bVar1 = false;
LAB_200072a3:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_destroy_wave_synthesizer_0x__200358d8,param_1);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x57,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20014480(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


