
/* ==== FUN_004afdd0 @ 004afdd0 ==== 
 * signature: undefined __thiscall FUN_004afdd0(void * this, float * param_1)
 * body: 004afdd0-004afdfa
 */

void __thiscall FUN_004afdd0(void *this,float *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_1[2] + 0xc);
  if ((-1 < iVar1) && (iVar1 < 2)) {
    if (*(short *)(param_1 + 6) == 0) {
      FUN_004afe00(this,param_1);
      return;
    }
    FUN_004b1460((int)this,iVar1,(int)param_1);
  }
  return;
}


