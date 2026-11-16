
/* ==== FUN_0045f170 @ 0045f170 ==== 
 * signature: undefined __thiscall FUN_0045f170(void * this, undefined1 param_1)
 * body: 0045f170-0045f1a0
 */

void __thiscall FUN_0045f170(void *this,undefined1 param_1)

{
  FUN_0045f020(this,*(short *)((int)this + 4) + 2);
  *(undefined1 *)(*(int *)this + (int)*(short *)((int)this + 4)) = param_1;
  *(undefined1 *)(*(int *)this + 1 + (int)*(short *)((int)this + 4)) = 0;
  *(short *)((int)this + 4) = *(short *)((int)this + 4) + 1;
  return;
}


