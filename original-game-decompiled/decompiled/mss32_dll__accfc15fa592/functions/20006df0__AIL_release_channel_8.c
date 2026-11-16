
/* ==== _AIL_release_channel@8 @ 20006df0 ==== 
 * signature: undefined __stdcall _AIL_release_channel@8(int param_1, int param_2)
 * body: 20006df0-20006e8d
 */

void _AIL_release_channel_8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
                    /* 0x6df0  116  _AIL_release_channel@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20006e34;
    }
  }
  bVar1 = false;
LAB_20006e34:
  iVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_release_channel_0x_lX__ld__200357c0,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x51,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20013260(param_1,iVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


