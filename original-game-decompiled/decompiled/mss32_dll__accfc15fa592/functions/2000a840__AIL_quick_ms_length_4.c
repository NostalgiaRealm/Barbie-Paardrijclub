
/* ==== _AIL_quick_ms_length@4 @ 2000a840 ==== 
 * signature: undefined4 __stdcall _AIL_quick_ms_length@4(int param_1)
 * body: 2000a840-2000a900
 */

undefined4 _AIL_quick_ms_length_4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0xa840  74  _AIL_quick_ms_length@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_2000a884;
    }
  }
  bVar1 = false;
LAB_2000a884:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_quick_ms_length_0x_lX__20036294,param_1);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_200188b0(param_1);
  }
  else {
    uVar3 = FUN_20001ef0(0x8d,&param_1);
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


