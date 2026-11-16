
/* ==== FUN_0049d3d0 @ 0049d3d0 ==== 
 * signature: undefined4 __thiscall FUN_0049d3d0(void * this, uint param_1)
 * body: 0049d3d0-0049d3f9
 */

undefined4 __thiscall FUN_0049d3d0(void *this,uint param_1)

{
  if ((uint)(*(int *)((int)this + 0x945c) - *(int *)((int)this + 0x9458) >> 2) <= param_1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)((int)this + 0x9458) + param_1 * 4);
}


