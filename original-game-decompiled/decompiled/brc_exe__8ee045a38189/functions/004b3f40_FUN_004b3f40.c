
/* ==== FUN_004b3f40 @ 004b3f40 ==== 
 * signature: undefined __thiscall FUN_004b3f40(void * this, short * param_1)
 * body: 004b3f40-004b3f6a
 */

void __thiscall FUN_004b3f40(void *this,short *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  if ((-1 < iVar1) && (iVar1 < 2)) {
    if (param_1[0xc] == 0) {
      FUN_004b3f70(this,param_1);
      return;
    }
    FUN_004b5a90((int)this,iVar1,(int)param_1);
  }
  return;
}


