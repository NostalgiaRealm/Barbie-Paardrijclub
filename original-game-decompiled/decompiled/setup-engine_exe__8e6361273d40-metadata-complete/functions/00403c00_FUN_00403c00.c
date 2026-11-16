
/* ==== FUN_00403c00 @ 00403c00 ==== 
 * signature: undefined __register FUN_00403c00(VARIANT * param_1, char * param_2, int param_3)
 * body: 00403c00-00403c7f
 */

void FUN_00403c00(VARIANT *param_1,char *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  _union_2683 *p_Var3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  cVar1 = *param_2;
  uVar4 = (uint)(byte)param_2[1];
  if (cVar1 == '\n') {
    do {
      p_Var3 = &param_1->n1;
      param_1 = (VARIANT *)((int)&param_1->n1 + 4);
      FUN_004037ac(*(int *)p_Var3);
      iVar5 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_3 = iVar5;
    } while (iVar5 != 0 && bVar2);
  }
  else if (cVar1 == '\f') {
    do {
      FUN_004048a4(param_1);
      iVar5 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = param_1 + 1;
      param_3 = iVar5;
    } while (iVar5 != 0 && bVar2);
  }
  else if (cVar1 == '\r') {
    do {
      iVar5 = *(int *)(param_2 + uVar4 + 2);
      FUN_00403c00(param_1,*(char **)(param_2 + uVar4 + 10),*(int *)(param_2 + uVar4 + 6));
      iVar6 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = (VARIANT *)((int)&param_1->n1 + iVar5);
      param_3 = iVar6;
    } while (iVar6 != 0 && bVar2);
  }
  else {
    if (cVar1 != '\x0e') {
      FUN_004026d0(CONCAT31((int3)((uint)param_1 >> 8),2));
      return;
    }
    do {
      iVar5 = *(int *)(param_2 + uVar4 + 2);
      FUN_00403bd8((int)param_1,(int)param_2);
      iVar6 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = (VARIANT *)((int)&param_1->n1 + iVar5);
      param_3 = iVar6;
    } while (iVar6 != 0 && bVar2);
  }
  return;
}


