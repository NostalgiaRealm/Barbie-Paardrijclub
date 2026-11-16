
/* ==== FUN_0041ae60 @ 0041ae60 ==== 
 * signature: int * __thiscall FUN_0041ae60(void * this, undefined4 param_1)
 * body: 0041ae60-0041af3f
 */

int * __thiscall FUN_0041ae60(void *this,undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  uVar6 = 0xfe200;
  if (*(int *)((int)this + 0x104) != 0) {
    uVar6 = 0xfe280;
  }
  piVar1 = *(int **)((int)this + 8);
  for (piVar2 = (int *)(*(int **)((int)this + 8))[3]; piVar2 != (int *)0x0;
      piVar2 = (int *)piVar2[3]) {
    piVar1 = piVar2;
  }
  iVar3 = _SmackOpen_12(param_1,uVar6,0xffffffff);
  *piVar1 = iVar3;
  if (iVar3 != 0) {
    *(undefined2 *)(piVar1 + 2) = 0;
    *(undefined2 *)(piVar1 + 4) = 1;
    piVar1[5] = 0;
    piVar1[6] = 0;
    if (*(int *)((int)this + 4) == 0) {
      uVar6 = radmalloc(*(int *)(*(int *)((int)this + 0xf0) + 8) *
                        *(int *)(*(int *)((int)this + 0xf0) + 4));
      *(undefined4 *)((int)this + 4) = uVar6;
      iVar3 = *(int *)((int)this + 0xf0);
      _SmackToBuffer_28(iVar3,0,0,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),uVar6,0);
    }
    iVar4 = radmalloc(*(int *)(*piVar1 + 8) * *(int *)(*piVar1 + 4));
    iVar3 = *piVar1;
    piVar1[1] = iVar4;
    _SmackToBuffer_28(iVar3,0,0,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),iVar4,0);
    puVar5 = operator_new(0x1c);
    piVar1[3] = (int)puVar5;
    *puVar5 = 0;
    *(undefined4 *)(piVar1[3] + 0xc) = 0;
    return piVar1;
  }
  return (int *)0x0;
}


