
/* ==== _AIL_sequence_ms_position@12 @ 2000a350 ==== 
 * signature: undefined __stdcall _AIL_sequence_ms_position@12(int param_1, int * param_2, int * param_3)
 * body: 2000a350-2000a3f6
 */

void _AIL_sequence_ms_position_12(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
                    /* 0xa350  136  _AIL_sequence_ms_position@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar4 = FUN_20002110(), iVar4 == 0)))) {
    iVar4 = FUN_20001c10();
    bVar1 = true;
    if (iVar4 != 0) goto LAB_2000a395;
  }
  bVar1 = false;
LAB_2000a395:
  piVar3 = param_3;
  piVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_sequence_ms_position_0x_lX_0_20036168,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    FUN_200134d0(param_1,piVar2,piVar3);
  }
  else {
    FUN_20001ef0(0xb1,&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


