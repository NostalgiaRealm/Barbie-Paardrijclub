
/* ==== FUN_004ac070 @ 004ac070 ==== 
 * signature: undefined __thiscall FUN_004ac070(void * this, int * param_1, int * param_2)
 * body: 004ac070-004ac0d8
 */

void __thiscall FUN_004ac070(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)this;
  iVar4 = iVar1;
  if (*(int *)(iVar1 + 4) != DAT_00829498) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      if (*(int *)(iVar2 + 0x10) < *param_2) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != DAT_00829498);
  }
  if ((iVar4 != iVar1) && (*(int *)(iVar4 + 0x10) <= *param_2)) {
    *param_1 = iVar4;
    return;
  }
  *param_1 = iVar1;
  return;
}


