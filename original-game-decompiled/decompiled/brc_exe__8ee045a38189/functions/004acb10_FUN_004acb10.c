
/* ==== FUN_004acb10 @ 004acb10 ==== 
 * signature: undefined __thiscall FUN_004acb10(void * this, undefined4 param_1)
 * body: 004acb10-004acb2a
 */

void __thiscall FUN_004acb10(void *this,undefined4 param_1)

{
  if (*(undefined4 **)((int)this + 0x24) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 0x24))(1);
  }
  *(undefined4 *)((int)this + 0x24) = param_1;
  return;
}


