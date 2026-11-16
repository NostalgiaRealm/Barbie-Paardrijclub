
/* ==== _AIL_waveOutOpen@16 @ 20002e20 ==== 
 * signature: MMRESULT __stdcall _AIL_waveOutOpen@16(undefined4 * param_1, int * param_2, UINT param_3, short * param_4)
 * body: 20002e20-20002f14
 */

MMRESULT _AIL_waveOutOpen_16(undefined4 *param_1,int *param_2,UINT param_3,short *param_4)

{
  bool bVar1;
  int *piVar2;
  UINT UVar3;
  short *psVar4;
  int iVar5;
  MMRESULT MVar6;
  
                    /* 0x2e20  202  _AIL_waveOutOpen@16 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar5 = FUN_20002110(), iVar5 == 0)))) {
    iVar5 = FUN_20001c10();
    bVar1 = true;
    if (iVar5 != 0) goto LAB_20002e66;
  }
  bVar1 = false;
LAB_20002e66:
  psVar4 = param_4;
  UVar3 = param_3;
  piVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_waveOutOpen_0x_lX__0x_lX___d_20034ba8,param_1,param_2,
               param_3,param_4);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      MVar6 = FUN_2000dec0(param_1,piVar2,UVar3,psVar4);
    }
    else {
      MVar6 = FUN_2000bc60(param_1,piVar2,UVar3,psVar4);
    }
  }
  else {
    MVar6 = FUN_20001ef0(0xf,(int *)&param_1);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar5 = FUN_20002110(), iVar5 == 0)) {
    FUN_200021f0(MVar6);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return MVar6;
}


