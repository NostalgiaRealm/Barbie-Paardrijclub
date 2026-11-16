
/* ==== FUN_2000a4b7 @ 2000a4b7 ==== 
 * signature: undefined __stdcall FUN_2000a4b7(int param_1, undefined4 param_2)
 * body: 2000a4b7-2000a4bf
 */

void FUN_2000a4b7(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  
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


