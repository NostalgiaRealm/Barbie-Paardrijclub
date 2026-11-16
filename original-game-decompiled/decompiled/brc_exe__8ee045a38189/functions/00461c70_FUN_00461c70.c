
/* ==== FUN_00461c70 @ 00461c70 ==== 
 * signature: undefined __thiscall FUN_00461c70(void * this, uint param_1)
 * body: 00461c70-00461c9f
 */

void __thiscall FUN_00461c70(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)((int)this + 0x2c);
  iVar2 = iVar1;
  for (iVar3 = *(int *)((int)this + 0x28); iVar3 != iVar1; iVar3 = iVar3 + 8) {
    if ((param_1 <= *(uint *)(iVar3 + 4)) &&
       ((iVar2 == iVar1 || (*(uint *)(iVar2 + 4) < *(uint *)(iVar3 + 4))))) {
      iVar2 = iVar3;
    }
  }
  return;
}


