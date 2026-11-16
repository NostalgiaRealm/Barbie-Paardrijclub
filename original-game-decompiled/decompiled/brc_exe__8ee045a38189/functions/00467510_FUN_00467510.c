
/* ==== FUN_00467510 @ 00467510 ==== 
 * signature: undefined __thiscall FUN_00467510(void * this, float param_1, float param_2, float param_3)
 * body: 00467510-0046758b
 */

void __thiscall FUN_00467510(void *this,float param_1,float param_2,float param_3)

{
  if (((param_1 == 0.0) && (param_2 == 0.0)) && (param_3 == 0.0)) {
    *(undefined2 *)((int)this + 0x1c) = 0;
  }
  else {
    *(undefined2 *)((int)this + 0x1c) = 1;
    *(undefined2 *)((int)this + 0x1e) = 1;
  }
  *(float *)((int)this + 0x10) = param_1 * 0.001;
  *(float *)((int)this + 0x14) = param_2 * 0.001;
  *(float *)((int)this + 0x18) = param_3 * 0.001;
  return;
}


