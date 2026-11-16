
/* ==== _AIL_set_stream_position@8 @ 20009830 ==== 
 * signature: undefined __stdcall _AIL_set_stream_position@8(int * param_1, uint param_2)
 * body: 20009830-200098cd
 */

void _AIL_set_stream_position_8(int *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
                    /* 0x9830  171  _AIL_set_stream_position@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      iVar3 = FUN_20001c10();
      bVar1 = true;
      if (iVar3 != 0) goto LAB_20009874;
    }
  }
  bVar1 = false;
LAB_20009874:
  uVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_stream_position_0x_lX____20035f10,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x9d,(int *)&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_200196c0(param_1,uVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


