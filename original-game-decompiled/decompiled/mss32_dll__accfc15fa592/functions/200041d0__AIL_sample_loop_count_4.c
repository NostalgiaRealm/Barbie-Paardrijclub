
/* ==== _AIL_sample_loop_count@4 @ 200041d0 ==== 
 * signature: undefined4 __stdcall _AIL_sample_loop_count@4(int param_1)
 * body: 200041d0-200042a0
 */

undefined4 _AIL_sample_loop_count_4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x41d0  125  _AIL_sample_loop_count@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20004214;
    }
  }
  bVar1 = false;
LAB_20004214:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_sample_loop_count_0x_lX__20034f1c,param_1);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      uVar3 = FUN_2000f1a0(param_1);
    }
    else {
      uVar3 = FUN_2000cea0(param_1);
    }
  }
  else {
    uVar3 = FUN_20001ef0(0x28,&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      FUN_200023b0(uVar3);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


