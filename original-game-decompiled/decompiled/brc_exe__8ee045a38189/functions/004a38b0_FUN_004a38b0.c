
/* ==== FUN_004a38b0 @ 004a38b0 ==== 
 * signature: undefined __thiscall FUN_004a38b0(void * this, undefined4 * param_1)
 * body: 004a38b0-004a38c8
 */

void __thiscall FUN_004a38b0(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  return;
}


