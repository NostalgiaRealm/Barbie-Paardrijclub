
/* ==== _AIL_stream_info@20 @ 200099a0 ==== 
 * signature: undefined __stdcall _AIL_stream_info@20(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, int * param_5)
 * body: 200099a0-20009a5e
 */

void _AIL_stream_info_20(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                        int *param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
                    /* 0x99a0  189  _AIL_stream_info@20 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar6 = FUN_20002110(), iVar6 == 0)))) {
    iVar6 = FUN_20001c10();
    bVar1 = true;
    if (iVar6 != 0) goto LAB_200099e7;
  }
  bVar1 = false;
LAB_200099e7:
  piVar5 = param_5;
  puVar4 = param_4;
  puVar3 = param_3;
  puVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_stream_info_0x_lX__0x_lX_20035f58,param_1,param_2,
               param_3,param_4,param_5);
  }
  if (DAT_20034418 == 0) {
    FUN_20019ad0(param_1,puVar2,puVar3,puVar4,piVar5);
  }
  else {
    FUN_20001ef0(0x9f,&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


