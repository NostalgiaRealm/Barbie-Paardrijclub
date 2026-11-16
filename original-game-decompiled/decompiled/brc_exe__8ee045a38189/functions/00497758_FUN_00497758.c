
/* ==== FUN_00497758 @ 00497758 ==== 
 * signature: undefined __thiscall FUN_00497758(void * this, float param_1, float param_2, float param_3)
 * body: 00497758-0049778a
 */

void __thiscall FUN_00497758(void *this,float param_1,float param_2,float param_3)

{
  *(float *)((int)this + 4) = param_1 + *(float *)((int)this + 4);
  *(float *)((int)this + 8) = param_2 + *(float *)((int)this + 8);
  *(float *)((int)this + 0xc) = param_3 + *(float *)((int)this + 0xc);
  return;
}


