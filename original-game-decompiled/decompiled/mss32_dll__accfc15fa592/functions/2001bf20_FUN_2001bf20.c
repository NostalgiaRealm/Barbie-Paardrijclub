
/* ==== FUN_2001bf20 @ 2001bf20 ==== 
 * signature: undefined __thiscall FUN_2001bf20(void * this, int * param_1)
 * body: 2001bf20-2001bfcf
 */

void __thiscall FUN_2001bf20(void *this,int *param_1)

{
  int iVar1;
  
  _AIL_lock_0();
  if ((LPCVOID)param_1[0xd] != (LPCVOID)0x0) {
    _AIL_mem_free_lock_4((LPCVOID)param_1[0xd]);
    param_1[0xd] = 0;
  }
  if ((LPCVOID)param_1[10] != (LPCVOID)0x0) {
    _AIL_mem_free_lock_4((LPCVOID)param_1[10]);
    param_1[10] = 0;
  }
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 0xc) = param_1[3];
  }
  if (param_1[3] != 0) {
    *(int *)(param_1[3] + 8) = param_1[2];
  }
  param_1[5] = -1;
  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = param_1[1];
  }
  if ((int *)param_1[1] != (int *)0x0) {
    *(int *)param_1[1] = *param_1;
  }
  if (*(int **)((int)this + 4) == param_1) {
    *(int *)((int)this + 4) = *param_1;
  }
  if (*(int **)((int)this + param_1[4] * 4 + 0xc) == param_1) {
    *(int *)((int)this + param_1[4] * 4 + 0xc) = param_1[2];
  }
  iVar1 = *(int *)((int)this + 8);
  param_1[1] = 0;
  *param_1 = iVar1;
  if (*(int *)((int)this + 8) != 0) {
    *(int **)(*(int *)((int)this + 8) + 4) = param_1;
  }
  *(int **)((int)this + 8) = param_1;
  _AIL_unlock_0();
  return;
}


