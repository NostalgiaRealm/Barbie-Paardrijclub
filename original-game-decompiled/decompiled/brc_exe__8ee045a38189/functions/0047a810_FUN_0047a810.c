
/* ==== FUN_0047a810 @ 0047a810 ==== 
 * signature: undefined __thiscall FUN_0047a810(void * this, float param_1, float param_2, float param_3)
 * body: 0047a810-0047a838
 */

void __thiscall FUN_0047a810(void *this,float param_1,float param_2,float param_3)

{
  *(float *)((int)this + 4) = param_1 + *(float *)((int)this + 4);
  *(float *)((int)this + 8) = param_2 + *(float *)((int)this + 8);
  *(float *)((int)this + 0xc) = param_3 + *(float *)((int)this + 0xc);
  (**(code **)(**(int **)((int)this + 0x6c) + 8))();
  return;
}


