
/* ==== FUN_0047d3b0 @ 0047d3b0 ==== 
 * signature: undefined __thiscall FUN_0047d3b0(void * this, float param_1)
 * body: 0047d3b0-0047d3f1
 */

void __thiscall FUN_0047d3b0(void *this,float param_1)

{
  int iVar1;
  float fVar2;
  
  *(float *)((int)this + 0x1c) = param_1;
  if (param_1 == 0.0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = 1000.0 / param_1;
  }
  iVar1 = *(int *)((int)this + 4);
  *(float *)((int)this + 0x18) = fVar2;
  if ((iVar1 != 0) && (*(void **)(iVar1 + 0x10) == this)) {
    *(undefined2 *)(iVar1 + 0x26) = 0;
  }
  return;
}


