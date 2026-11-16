
/* ==== FUN_00403b44 @ 00403b44 ==== 
 * signature: undefined __register FUN_00403b44(VARIANTARG * param_1, char * param_2, int param_3)
 * body: 00403b44-00403bcb
 */

void FUN_00403b44(VARIANTARG *param_1,char *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  cVar1 = *param_2;
  uVar3 = (uint)(byte)param_2[1];
  if (cVar1 == '\n') {
    if (param_3 < 2) {
      FUN_00403484((int *)param_1);
    }
    else {
      FUN_004034a4((int *)param_1,param_3);
    }
  }
  else if (cVar1 == '\f') {
    do {
      thunk_FUN_00403df4(param_1);
      iVar4 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = param_1 + 1;
      param_3 = iVar4;
    } while (iVar4 != 0 && bVar2);
  }
  else if (cVar1 == '\r') {
    do {
      iVar4 = *(int *)(param_2 + uVar3 + 2);
      FUN_00403b44(param_1,*(char **)(param_2 + uVar3 + 10),*(int *)(param_2 + uVar3 + 6));
      iVar5 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = (VARIANTARG *)((int)&param_1->n1 + iVar4);
      param_3 = iVar5;
    } while (iVar5 != 0 && bVar2);
  }
  else {
    if (cVar1 != '\x0e') {
      FUN_004026d0(CONCAT31((int3)((uint)param_1 >> 8),2));
      return;
    }
    do {
      iVar4 = *(int *)(param_2 + uVar3 + 2);
      FUN_00403b1c((int)param_1,(int)param_2);
      iVar5 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = (VARIANTARG *)((int)&param_1->n1 + iVar4);
      param_3 = iVar5;
    } while (iVar5 != 0 && bVar2);
  }
  return;
}


