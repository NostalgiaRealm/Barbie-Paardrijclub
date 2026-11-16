
/* ==== FUN_00469050 @ 00469050 ==== 
 * signature: undefined __thiscall FUN_00469050(void * this, float param_1, float param_2, float param_3)
 * body: 00469050-004690b2
 */

void __thiscall FUN_00469050(void *this,float param_1,float param_2,float param_3)

{
  if (((param_1 != 0.0) || (param_2 != 0.0)) || (param_3 != 0.0)) {
    *(float *)((int)this + 4) = param_1 + *(float *)((int)this + 4);
    *(float *)((int)this + 8) = param_2 + *(float *)((int)this + 8);
    *(float *)((int)this + 0xc) = param_3 + *(float *)((int)this + 0xc);
    (**(code **)(*(int *)this + 0x3c))();
  }
  return;
}


