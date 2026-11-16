
/* ==== FUN_0041af40 @ 0041af40 ==== 
 * signature: undefined4 * __thiscall FUN_0041af40(void * this, undefined4 * param_1)
 * body: 0041af40-0041afda
 */

undefined4 * __thiscall FUN_0041af40(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar2 = *(undefined4 **)((int)this + 8);
  for (puVar4 = (undefined4 *)(*(undefined4 **)((int)this + 8))[3]; puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)puVar4[3]) {
    puVar2 = puVar4;
  }
  *(undefined2 *)(puVar2 + 2) = 0;
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  *(undefined2 *)(puVar2 + 4) = 0;
  puVar2[5] = param_1[5];
  puVar2[6] = param_1[6];
  if (*(int *)((int)this + 4) == 0) {
    uVar3 = radmalloc(*(int *)(*(int *)((int)this + 0xf0) + 8) *
                      *(int *)(*(int *)((int)this + 0xf0) + 4));
    *(undefined4 *)((int)this + 4) = uVar3;
    iVar1 = *(int *)((int)this + 0xf0);
    _SmackToBuffer_28(iVar1,0,0,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),uVar3,0);
  }
  puVar4 = operator_new(0x1c);
  puVar2[3] = puVar4;
  *puVar4 = 0;
  *(undefined4 *)(puVar2[3] + 0xc) = 0;
  return puVar2;
}


