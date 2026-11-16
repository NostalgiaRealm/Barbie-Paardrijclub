
/* ==== FUN_beb0b200 @ beb0b200 ==== 
 * signature: undefined __thiscall FUN_beb0b200(void * this, uint param_1)
 * body: beb0b200-beb0b244
 */

void __thiscall FUN_beb0b200(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  iVar1 = *(int *)((int)this + 4);
  if (iVar1 != 0) {
    iVar2 = 0;
    if (0 < iVar1) {
      puVar3 = *(uint **)((int)this + 8);
      do {
        if (*puVar3 <= param_1) break;
        puVar3 = puVar3 + 2;
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
    if (iVar2 == iVar1) {
      iVar2 = 0;
    }
    else if (0 < iVar2) {
      iVar2 = iVar2 + -1;
    }
    *(uint *)((int)this + 0x10) = param_1;
    *(int *)((int)this + 0x14) = iVar2;
  }
  return;
}


