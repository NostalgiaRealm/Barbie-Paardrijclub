
/* ==== FUN_beb09dc0 @ beb09dc0 ==== 
 * signature: undefined4 __thiscall FUN_beb09dc0(void * this, int * param_1)
 * body: beb09dc0-beb09de7
 */

undefined4 __thiscall FUN_beb09dc0(void *this,int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0x10) {
    return 0x80070057;
  }
  iVar1 = *(int *)((int)this + 0x1c);
  param_1[1] = *(int *)((int)this + 0x8c);
  param_1[2] = iVar1;
  param_1[3] = 0;
  return 0;
}


