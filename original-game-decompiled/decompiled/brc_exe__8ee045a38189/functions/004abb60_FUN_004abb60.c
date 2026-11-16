
/* ==== FUN_004abb60 @ 004abb60 ==== 
 * signature: int __thiscall FUN_004abb60(void * this, int * param_1)
 * body: 004abb60-004abbf0
 */

int __thiscall FUN_004abb60(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)this;
  iVar3 = *(int *)(iVar4 + 4);
  iVar5 = iVar4;
  if (iVar3 != DAT_00829494) {
    iVar2 = iVar3;
    do {
      if (*param_1 < *(int *)(iVar2 + 0x10)) {
        iVar1 = *(int *)(iVar2 + 8);
        iVar5 = iVar2;
      }
      else {
        iVar1 = *(int *)(iVar2 + 0xc);
      }
      iVar2 = iVar1;
    } while (iVar1 != DAT_00829494);
  }
  if (iVar3 != DAT_00829494) {
    do {
      if (*(int *)(iVar3 + 0x10) < *param_1) {
        iVar2 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar3 + 8);
        iVar4 = iVar3;
      }
      iVar3 = iVar2;
    } while (iVar2 != DAT_00829494);
  }
  iVar3 = 0;
  while (iVar4 != iVar5) {
    iVar2 = *(int *)(iVar4 + 0xc);
    if (iVar2 == DAT_00829494) {
      iVar2 = *(int *)(iVar4 + 4);
      if (iVar4 == *(int *)(iVar2 + 0xc)) {
        do {
          iVar4 = iVar2;
          iVar2 = *(int *)(iVar4 + 4);
        } while (iVar4 == *(int *)(iVar2 + 0xc));
      }
      if (*(int *)(iVar4 + 0xc) != iVar2) {
        iVar4 = iVar2;
      }
    }
    else {
      for (iVar1 = *(int *)(iVar2 + 8); iVar4 = iVar2, iVar1 != DAT_00829494;
          iVar1 = *(int *)(iVar1 + 8)) {
        iVar2 = iVar1;
      }
    }
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}


