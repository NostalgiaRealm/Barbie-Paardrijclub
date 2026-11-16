
/* ==== _AIL_sequence_loop_count@4 @ 20006010 ==== 
 * signature: undefined4 __stdcall _AIL_sequence_loop_count@4(int param_1)
 * body: 20006010-200060d0
 */

undefined4 _AIL_sequence_loop_count_4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x6010  135  _AIL_sequence_loop_count@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20006054;
    }
  }
  bVar1 = false;
LAB_20006054:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_sequence_loop_count_0x_lX__200354f8,param_1);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20012b60(param_1);
  }
  else {
    uVar3 = FUN_20001ef0(0x46,&param_1);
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


