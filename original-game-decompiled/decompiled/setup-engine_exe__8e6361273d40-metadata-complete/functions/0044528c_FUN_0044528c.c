
/* ==== FUN_0044528c @ 0044528c ==== 
 * signature: undefined __register FUN_0044528c(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, int * param_6, char param_7, undefined4 param_8, undefined4 param_9)
 * body: 0044528c-004452b0;004452b5-004452c7
 */

void FUN_0044528c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6,char param_7,undefined4 param_8,undefined4 param_9)

{
  longlong lVar1;
  int iVar2;
  char cVar3;
  char *pcVar5;
  int unaff_EBP;
  int *piVar4;
  
  lVar1 = (longlong)*(int *)(param_3 + 0x6f + unaff_EBP * 2) * 0x7461446e;
  cVar3 = (char)param_9 + ((int)lVar1 != lVar1);
  piVar4 = (int *)CONCAT31((int3)((uint)param_9 >> 8),cVar3);
  *(char *)piVar4 = (char)*piVar4 + cVar3;
  *piVar4 = (int)(*piVar4 + (int)piVar4);
  iVar2 = *piVar4;
  *(char *)piVar4 = (char)*piVar4 + cVar3;
  if (SCARRY1((char)iVar2,cVar3) == (char)*piVar4 < '\0') {
    pcVar5 = (char *)((int)piVar4 + 1);
    *pcVar5 = *pcVar5 + (char)pcVar5;
    *pcVar5 = *pcVar5 + (char)pcVar5;
    *(char *)(piVar4 + -0x1d09dd2b) = (char)piVar4[-0x1d09dd2b] + param_7;
    return;
  }
  *(int *)((int)param_6 + 0x8cbb) = *(int *)((int)param_6 + 0x8cbb) + 1;
  *(char *)piVar4 = (char)*piVar4 + cVar3;
  if ((char)*piVar4 != '\0') {
    (**(code **)(*param_6 + 0x20))(param_6,*param_6,param_8);
  }
  return;
}


