
/* ==== _AIL_allocate_sample_handle@4 @ 20003190 ==== 
 * signature: int __stdcall _AIL_allocate_sample_handle@4(int param_1)
 * body: 20003190-20003260
 */

int _AIL_allocate_sample_handle_4(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
                    /* 0x3190  20  _AIL_allocate_sample_handle@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200031d4;
    }
  }
  bVar1 = false;
LAB_200031d4:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_allocate_sample_handle_0x_lX_20034c3c,param_1);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      iVar2 = FUN_2000eca0(param_1);
    }
    else {
      iVar2 = FUN_2000c8e0(param_1);
    }
  }
  else {
    iVar2 = FUN_20001ef0(0x14,&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      FUN_200021f0(iVar2);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return iVar2;
}


