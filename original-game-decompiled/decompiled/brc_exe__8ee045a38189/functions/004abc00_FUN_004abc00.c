
/* ==== FUN_004abc00 @ 004abc00 ==== 
 * signature: undefined __thiscall FUN_004abc00(void * this, int * param_1, int * param_2)
 * body: 004abc00-004abc5c
 */

void __thiscall FUN_004abc00(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)this;
  iVar2 = *(int *)(iVar4 + 4);
  iVar5 = iVar4;
  if (iVar2 != DAT_00829494) {
    iVar3 = iVar2;
    do {
      if (*param_2 < *(int *)(iVar3 + 0x10)) {
        iVar1 = *(int *)(iVar3 + 8);
        iVar5 = iVar3;
      }
      else {
        iVar1 = *(int *)(iVar3 + 0xc);
      }
      iVar3 = iVar1;
    } while (iVar1 != DAT_00829494);
  }
  if (iVar2 != DAT_00829494) {
    do {
      if (*(int *)(iVar2 + 0x10) < *param_2) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != DAT_00829494);
  }
  param_1[1] = iVar5;
  *param_1 = iVar4;
  return;
}


