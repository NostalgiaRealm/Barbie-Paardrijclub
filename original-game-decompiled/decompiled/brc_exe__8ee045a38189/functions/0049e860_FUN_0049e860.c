
/* ==== FUN_0049e860 @ 0049e860 ==== 
 * signature: undefined __thiscall FUN_0049e860(void * this, float param_1, float param_2, float param_3)
 * body: 0049e860-0049e8db
 */

void __thiscall FUN_0049e860(void *this,float param_1,float param_2,float param_3)

{
  if (((param_1 == 0.0) && (param_2 == 0.0)) && (param_3 == 0.0)) {
    *(undefined2 *)((int)this + 0x18) = 0;
  }
  else {
    *(undefined2 *)((int)this + 0x18) = 1;
    *(undefined2 *)((int)this + 0x1a) = 1;
  }
  *(float *)((int)this + 0xc) = param_1 * 0.001;
  *(float *)((int)this + 0x10) = param_2 * 0.001;
  *(float *)((int)this + 0x14) = param_3 * 0.001;
  return;
}


