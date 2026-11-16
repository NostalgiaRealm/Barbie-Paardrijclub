
/* ==== FUN_00496d40 @ 00496d40 ==== 
 * signature: undefined __thiscall FUN_00496d40(void * this, short param_1, short param_2, int * param_3)
 * body: 00496d40-00496d70
 */

void __thiscall FUN_00496d40(void *this,short param_1,short param_2,int *param_3)

{
  FUN_00470420(this,param_1,param_2,param_3,0,1);
  if (param_3 == (int *)0x0) {
    (**(code **)(*(int *)this + 0xb4))();
  }
  return;
}


