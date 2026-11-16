
/* ==== _AIL_stream_ms_position@12 @ 2000a580 ==== 
 * signature: undefined __stdcall _AIL_stream_ms_position@12(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 2000a580-2000a626
 */

void _AIL_stream_ms_position_12(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
                    /* 0xa580  191  _AIL_stream_ms_position@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar4 = FUN_20002110(), iVar4 == 0)))) {
    iVar4 = FUN_20001c10();
    bVar1 = true;
    if (iVar4 != 0) goto LAB_2000a5c5;
  }
  bVar1 = false;
LAB_2000a5c5:
  puVar3 = param_3;
  puVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_stream_ms_position_0x_lX_0x__200361f0,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    FUN_20019bb0(param_1,puVar2,puVar3);
  }
  else {
    FUN_20001ef0(0xb3,(int *)&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


