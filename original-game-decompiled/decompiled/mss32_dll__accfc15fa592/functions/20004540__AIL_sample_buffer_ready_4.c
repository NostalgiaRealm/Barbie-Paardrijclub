
/* ==== _AIL_sample_buffer_ready@4 @ 20004540 ==== 
 * signature: uint __stdcall _AIL_sample_buffer_ready@4(int param_1)
 * body: 20004540-20004610
 */

uint _AIL_sample_buffer_ready_4(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
                    /* 0x4540  123  _AIL_sample_buffer_ready@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20004584;
    }
  }
  bVar1 = false;
LAB_20004584:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_sample_buffer_ready_0x_lX__20034fbc,param_1);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      uVar3 = FUN_2000f750(param_1);
    }
    else {
      uVar3 = FUN_2000d2a0(param_1);
    }
  }
  else {
    uVar3 = FUN_20001ef0(0x2c,&param_1);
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


