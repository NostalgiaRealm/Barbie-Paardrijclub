
/* ==== _AIL_set_sample_ms_position@8 @ 2000a4c0 ==== 
 * signature: undefined __stdcall _AIL_set_sample_ms_position@8(int param_1, undefined4 param_2)
 * body: 2000a4c0-2000a576
 */

void _AIL_set_sample_ms_position_8(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  
                    /* 0xa4c0  155  _AIL_set_sample_ms_position@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_2000a504;
    }
  }
  bVar1 = false;
LAB_2000a504:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_sample_ms_position_0x_lX_200361c4,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0xae,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  if (DAT_2003ea6c != 0) {
    FUN_2000d4a0(param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_2000fa80(param_1);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


