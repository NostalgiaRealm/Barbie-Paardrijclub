
/* ==== _AIL_set_sample_loop_block@12 @ 20003d90 ==== 
 * signature: undefined __stdcall _AIL_set_sample_loop_block@12(int param_1, int param_2, undefined4 param_3)
 * body: 20003d90-20003e46
 */

void _AIL_set_sample_loop_block_12(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
                    /* 0x3d90  153  _AIL_set_sample_loop_block@12 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar3 = FUN_20002110(), iVar3 == 0)))) {
    iVar3 = FUN_20001c10();
    bVar1 = true;
    if (iVar3 != 0) goto LAB_20003dd5;
  }
  bVar1 = false;
LAB_20003dd5:
  uVar2 = param_3;
  iVar3 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_set_sample_loop_block_0x_lX__20034e7c,param_1,param_2,
               param_3);
  }
  if (DAT_20034418 == 0) {
    if (DAT_2003ea6c == 0) {
      FUN_2000f1e0(param_1,iVar3,uVar2);
    }
    else {
      FUN_2000cee0(param_1,iVar3,uVar2);
    }
  }
  else {
    FUN_20001ef0(0x23,&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


