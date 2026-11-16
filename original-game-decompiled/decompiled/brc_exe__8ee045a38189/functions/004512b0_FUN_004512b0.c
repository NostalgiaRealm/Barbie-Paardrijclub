
/* ==== FUN_004512b0 @ 004512b0 ==== 
 * signature: undefined __thiscall FUN_004512b0(void * this, float param_1)
 * body: 004512b0-004512f1
 */

void __thiscall FUN_004512b0(void *this,float param_1)

{
  int iVar1;
  float fVar2;
  
  *(float *)((int)this + 0x18) = param_1;
  if (param_1 == 0.0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = param_1 * 0.001;
  }
  iVar1 = *(int *)((int)this + 4);
  *(float *)((int)this + 0x1c) = fVar2;
  if ((iVar1 != 0) && (*(void **)(iVar1 + 0x10) == this)) {
    *(undefined2 *)(iVar1 + 0x26) = 0;
  }
  return;
}


