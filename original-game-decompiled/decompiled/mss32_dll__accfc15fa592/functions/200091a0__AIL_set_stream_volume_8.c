
/* ==== _AIL_set_stream_volume@8 @ 200091a0 ==== 
 * signature: undefined __stdcall _AIL_set_stream_volume@8(int * param_1, int param_2)
 * body: 200091a0-2000923d
 */

void _AIL_set_stream_volume_8(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x91a0  173  _AIL_set_stream_volume@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200091e4;
    }
  }
  bVar1 = false;
LAB_200091e4:
  iVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_stream_volume_0x_lX___ld_20035de0,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x94,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_200199b0(param_1,iVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


