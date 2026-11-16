
/* ==== _AIL_create_wave_synthesizer@16 @ 20007170 ==== 
 * signature: int * __stdcall _AIL_create_wave_synthesizer@16(int param_1, int param_2, int param_3, int param_4)
 * body: 20007170-20007254
 */

int * _AIL_create_wave_synthesizer_16(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
                    /* 0x7170  30  _AIL_create_wave_synthesizer@16 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar4 = FUN_20002110(), iVar4 == 0)))) {
    iVar4 = FUN_20001c10();
    bVar1 = true;
    if (iVar4 != 0) goto LAB_200071b6;
  }
  bVar1 = false;
LAB_200071b6:
  iVar3 = param_4;
  iVar2 = param_3;
  iVar4 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_create_wave_synthesizer_0x_l_200358a0,param_1,param_2,
               param_3,param_4);
  }
  if (DAT_20034418 == 0) {
    piVar5 = FUN_200142f0(param_1,iVar4,iVar2,iVar3);
  }
  else {
    piVar5 = (int *)FUN_20001ef0(0x56,&param_1);
  }
  if (((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) &&
     (iVar4 = FUN_20002110(), iVar4 == 0)) {
    FUN_200021f0(piVar5);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return piVar5;
}


