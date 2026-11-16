
/* ==== FUN_200096b1 @ 200096b1 ==== 
 * signature: undefined __stdcall FUN_200096b1(int * param_1, int param_2)
 * body: 200096b1-200096bf
 */

void FUN_200096b1(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20009704;
    }
  }
  bVar1 = false;
LAB_20009704:
  iVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_stream_loop_count_0x_lX__20035ecc,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x9a,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20019a70(param_1,iVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


