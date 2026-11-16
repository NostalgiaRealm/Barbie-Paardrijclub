
/* ==== FUN_70003640 @ 70003640 ==== 
 * signature: undefined __stdcall FUN_70003640(int * param_1, uint param_2, uint * param_3)
 * body: 70003640-7000366e
 */

void FUN_70003640(int *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    FUN_700035d0((int)param_1 - *(int *)(*param_1 + -4),param_2,param_3);
  }
  return;
}


