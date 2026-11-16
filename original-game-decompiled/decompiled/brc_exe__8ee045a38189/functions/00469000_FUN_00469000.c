
/* ==== FUN_00469000 @ 00469000 ==== 
 * signature: undefined __thiscall FUN_00469000(void * this, float param_1, float param_2, float param_3)
 * body: 00469000-00469046
 */

void __thiscall FUN_00469000(void *this,float param_1,float param_2,float param_3)

{
  if (((*(float *)((int)this + 4) != param_1) || (*(float *)((int)this + 8) != param_2)) ||
     (*(float *)((int)this + 0xc) != param_3)) {
    *(float *)((int)this + 4) = param_1;
    *(float *)((int)this + 8) = param_2;
    *(float *)((int)this + 0xc) = param_3;
    (**(code **)(*(int *)this + 0x3c))();
  }
  return;
}


