
/* ==== _AIL_pause_stream@8 @ 20009100 ==== 
 * signature: undefined __stdcall _AIL_pause_stream@8(int * param_1, int param_2)
 * body: 20009100-2000919d
 */

void _AIL_pause_stream_8(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x9100  67  _AIL_pause_stream@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20009144;
    }
  }
  bVar1 = false;
LAB_20009144:
  iVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_pause_stream_0x_lX___ld__20035dc0,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x93,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20019920(param_1,iVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


