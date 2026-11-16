
/* ==== FUN_004ac100 @ 004ac100 ==== 
 * signature: undefined __thiscall FUN_004ac100(void * this, undefined4 * param_1)
 * body: 004ac100-004ac12c
 */

void __thiscall FUN_004ac100(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined2 *)((int)this + 0x18) = *(undefined2 *)(param_1 + 6);
  return;
}


