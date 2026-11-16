
/* ==== _AIL_load_sample_buffer@16 @ 20004620 ==== 
 * signature: undefined __stdcall _AIL_load_sample_buffer@16(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 20004620-200046e2
 */

void _AIL_load_sample_buffer_16(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
                    /* 0x4620  55  _AIL_load_sample_buffer@16 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar4 = FUN_20002110(), iVar4 == 0)))) {
    iVar4 = FUN_20001c10();
    bVar1 = true;
    if (iVar4 != 0) goto LAB_20004666;
  }
  bVar1 = false;
LAB_20004666:
  iVar3 = param_4;
  uVar2 = param_3;
  iVar4 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_load_sample_buffer_0x_lX__ld_20034fe0,param_1,param_2,
               param_3,param_4);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      FUN_2000f670(param_1,iVar4,uVar2,iVar3);
    }
    else {
      FUN_2000d220(param_1,iVar4,uVar2,iVar3);
    }
  }
  else {
    FUN_20001ef0(0x2d,&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


