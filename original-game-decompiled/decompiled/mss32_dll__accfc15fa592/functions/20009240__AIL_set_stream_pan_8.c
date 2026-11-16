
/* ==== _AIL_set_stream_pan@8 @ 20009240 ==== 
 * signature: undefined __stdcall _AIL_set_stream_pan@8(int * param_1, int param_2)
 * body: 20009240-200092dd
 */

void _AIL_set_stream_pan_8(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x9240  169  _AIL_set_stream_pan@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20009284;
    }
  }
  bVar1 = false;
LAB_20009284:
  iVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_stream_pan_0x_lX___ld__20035e04,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x95,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_200199d0(param_1,iVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


