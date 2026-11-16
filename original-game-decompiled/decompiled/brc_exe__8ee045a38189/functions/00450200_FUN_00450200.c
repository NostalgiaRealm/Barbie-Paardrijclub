
/* ==== FUN_00450200 @ 00450200 ==== 
 * signature: undefined __thiscall FUN_00450200(void * this, int * param_1)
 * body: 00450200-0045022b
 */

void __thiscall FUN_00450200(void *this,int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  *param_1 = (int)DAT_0080a380;
  DAT_0080a380 = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  return;
}


