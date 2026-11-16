
/* ==== FUN_00449e20 @ 00449e20 ==== 
 * signature: undefined __thiscall FUN_00449e20(void * this, int * param_1)
 * body: 00449e20-00449e81
 */

void __thiscall FUN_00449e20(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)this;
  iVar2 = *(int *)(iVar1 + 0xc);
  if (iVar2 == DAT_0080a348) {
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar1 == *(int *)(iVar2 + 0xc)) {
      do {
        *(int *)this = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
      } while (*(int *)this == *(int *)(iVar2 + 0xc));
    }
    if (*(int *)(*(int *)this + 0xc) != iVar2) {
      *(int *)this = iVar2;
    }
  }
  else {
    *(int *)this = iVar2;
    if (*(int *)(iVar2 + 8) != DAT_0080a348) {
      do {
        iVar2 = *(int *)(*(int *)this + 8);
        *(int *)this = iVar2;
      } while (*(int *)(iVar2 + 8) != DAT_0080a348);
      *param_1 = iVar1;
      return;
    }
  }
  *param_1 = iVar1;
  return;
}


