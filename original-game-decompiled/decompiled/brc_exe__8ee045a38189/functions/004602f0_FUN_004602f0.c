
/* ==== FUN_004602f0 @ 004602f0 ==== 
 * signature: int * __thiscall FUN_004602f0(void * this, undefined4 * param_1)
 * body: 004602f0-00460335
 */

int * __thiscall FUN_004602f0(void *this,undefined4 *param_1)

{
  undefined1 uVar1;
  undefined4 **ppuVar2;
  undefined1 *puVar3;
  int iVar4;
  
  param_1 = (undefined4 *)*param_1;
  if (*(short *)((int)this + 4) != 0) {
    ppuVar2 = &param_1;
    puVar3 = (undefined1 *)((int)&param_1 + 3);
    iVar4 = 2;
    do {
      uVar1 = *(undefined1 *)ppuVar2;
      *(undefined1 *)ppuVar2 = *puVar3;
      *puVar3 = uVar1;
      ppuVar2 = (undefined4 **)((int)ppuVar2 + 1);
      puVar3 = puVar3 + -1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  (**(code **)(*(int *)this + 8))(&param_1,4);
  return this;
}


