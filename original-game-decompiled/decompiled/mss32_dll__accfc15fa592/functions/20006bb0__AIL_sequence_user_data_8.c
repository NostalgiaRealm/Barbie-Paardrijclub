
/* ==== _AIL_sequence_user_data@8 @ 20006bb0 ==== 
 * signature: undefined4 __stdcall _AIL_sequence_user_data@8(int param_1, int param_2)
 * body: 20006bb0-20006c76
 */

undefined4 _AIL_sequence_user_data_8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0x6bb0  140  _AIL_sequence_user_data@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20006bf4;
    }
  }
  bVar1 = false;
LAB_20006bf4:
  iVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_sequence_user_data_0x_lX__lu_20035758,param_1,param_2);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_200130b0(param_1,iVar2);
  }
  else {
    uVar3 = FUN_20001ef0(0x4f,&param_1);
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


