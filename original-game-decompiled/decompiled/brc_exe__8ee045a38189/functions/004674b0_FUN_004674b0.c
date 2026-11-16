
/* ==== FUN_004674b0 @ 004674b0 ==== 
 * signature: undefined __thiscall FUN_004674b0(void * this, float param_1, float param_2, float param_3)
 * body: 004674b0-0046750e
 */

void __thiscall FUN_004674b0(void *this,float param_1,float param_2,float param_3)

{
  if (((param_1 == 0.0) && (param_2 == 0.0)) && (param_3 == 0.0)) {
    *(undefined2 *)((int)this + 0x1c) = 0;
  }
  else {
    *(undefined2 *)((int)this + 0x1c) = 1;
    *(undefined2 *)((int)this + 0x1e) = 0;
  }
  *(float *)((int)this + 4) = param_1;
  *(float *)((int)this + 8) = param_2;
  *(float *)((int)this + 0xc) = param_3;
  return;
}


