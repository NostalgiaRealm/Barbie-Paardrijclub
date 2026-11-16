
/* ==== _AIL_auto_service_stream@8 @ 20009b30 ==== 
 * signature: undefined __stdcall _AIL_auto_service_stream@8(int param_1, int param_2)
 * body: 20009b30-20009bcd
 */

void _AIL_auto_service_stream_8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x9b30  22  _AIL_auto_service_stream@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20009b74;
    }
  }
  bVar1 = false;
LAB_20009b74:
  iVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_auto_service_stream_0x_lX____20035fc4,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0xa1,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20019b80(param_1,iVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


