
/* ==== FUN_004ac0e0 @ 004ac0e0 ==== 
 * signature: undefined __thiscall FUN_004ac0e0(void * this, undefined4 * param_1)
 * body: 004ac0e0-004ac0fe
 */

void __thiscall FUN_004ac0e0(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  return;
}


