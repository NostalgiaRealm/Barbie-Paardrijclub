
/* ==== FUN_2000975e @ 2000975e ==== 
 * signature: undefined4 __stdcall FUN_2000975e(int * param_1)
 * body: 2000975e-2000975f
 */

undefined4 FUN_2000975e(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200097a4;
    }
  }
  bVar1 = false;
LAB_200097a4:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_stream_status_0x_lX__20035ef4,param_1);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_20019310(param_1);
  }
  else {
    uVar3 = FUN_20001ef0(0x9c,(int *)&param_1);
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


