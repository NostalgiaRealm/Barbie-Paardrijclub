
/* ==== FUN_004600b0 @ 004600b0 ==== 
 * signature: int * __thiscall FUN_004600b0(void * this, undefined1 * param_1)
 * body: 004600b0-004600e6
 */

int * __thiscall FUN_004600b0(void *this,undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  (**(code **)(*(int *)this + 4))(param_1,4);
  if (*(short *)((int)this + 4) != 0) {
    puVar2 = param_1 + 3;
    iVar3 = 2;
    do {
      uVar1 = *param_1;
      *param_1 = *puVar2;
      *puVar2 = uVar1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + -1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return this;
}


