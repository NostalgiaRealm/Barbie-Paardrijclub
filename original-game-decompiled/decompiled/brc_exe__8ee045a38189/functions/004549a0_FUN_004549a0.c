
/* ==== FUN_004549a0 @ 004549a0 ==== 
 * signature: undefined __thiscall FUN_004549a0(void * this, int * param_1, uint * param_2)
 * body: 004549a0-00454a08
 */

void __thiscall FUN_004549a0(void *this,int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)this;
  iVar4 = iVar1;
  if (*(int *)(iVar1 + 4) != DAT_0080a3c4) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      if (*(uint *)(iVar2 + 0x10) < *param_2) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != DAT_0080a3c4);
  }
  if ((iVar4 != iVar1) && (*(uint *)(iVar4 + 0x10) <= *param_2)) {
    *param_1 = iVar4;
    return;
  }
  *param_1 = iVar1;
  return;
}


