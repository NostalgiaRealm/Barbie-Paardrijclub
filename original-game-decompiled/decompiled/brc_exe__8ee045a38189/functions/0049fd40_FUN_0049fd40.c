
/* ==== FUN_0049fd40 @ 0049fd40 ==== 
 * signature: undefined __thiscall FUN_0049fd40(void * this, undefined2 param_1)
 * body: 0049fd40-0049fd58
 */

void __thiscall FUN_0049fd40(void *this,undefined2 param_1)

{
  *(undefined2 *)((int)this + 0x1c) = param_1;
  if (*(int *)((int)this + 0x10) != 0) {
    *(undefined2 *)(*(int *)((int)this + 0x10) + 0x5e) = 1;
  }
  return;
}


