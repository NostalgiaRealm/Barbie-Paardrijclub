
/* ==== FUN_004acc00 @ 004acc00 ==== 
 * signature: undefined __thiscall FUN_004acc00(void * this, undefined4 param_1)
 * body: 004acc00-004acc1a
 */

void __thiscall FUN_004acc00(void *this,undefined4 param_1)

{
  if (*(undefined4 **)((int)this + 0x28) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 0x28))(1);
  }
  *(undefined4 *)((int)this + 0x28) = param_1;
  return;
}


