
/* ==== FUN_00404860 @ 00404860 ==== 
 * signature: undefined4 __thiscall FUN_00404860(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00404860-004048cc
 */

undefined4 __thiscall
FUN_00404860(void *this,int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 < 0) {
    iVar3 = -param_2;
  }
  else {
    iVar3 = 0;
  }
  *param_1 = iVar3;
  if (param_3 < 0) {
    iVar4 = -param_3;
  }
  else {
    iVar4 = 0;
  }
  param_1[1] = iVar4;
  iVar2 = *(int *)((int)this + 0x10);
  if (param_4 - param_2 <= *(int *)((int)this + 0x10)) {
    iVar2 = param_4 - param_2;
  }
  param_1[2] = iVar2;
  iVar1 = param_5 - param_3;
  if (*(int *)((int)this + 0x14) < param_5 - param_3) {
    iVar1 = *(int *)((int)this + 0x14);
  }
  param_1[3] = iVar1;
  if ((iVar3 < iVar2) && (iVar4 < iVar1)) {
    return 1;
  }
  return 0;
}


