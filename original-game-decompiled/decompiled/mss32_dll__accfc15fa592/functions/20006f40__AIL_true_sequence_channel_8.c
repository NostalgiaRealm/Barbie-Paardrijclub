
/* ==== _AIL_true_sequence_channel@8 @ 20006f40 ==== 
 * signature: int __stdcall _AIL_true_sequence_channel@8(int param_1, int param_2)
 * body: 20006f40-20007006
 */

int _AIL_true_sequence_channel_8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
                    /* 0x6f40  198  _AIL_true_sequence_channel@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20006f84;
    }
  }
  bVar1 = false;
LAB_20006f84:
  iVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_true_sequence_channel_0x_lX__20035810,param_1,param_2);
  }
  if (DAT_20034418 == 0) {
    iVar2 = FUN_200133a0(param_1,iVar2);
  }
  else {
    iVar2 = FUN_20001ef0(0x53,&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      FUN_200023b0(iVar2);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return iVar2;
}


