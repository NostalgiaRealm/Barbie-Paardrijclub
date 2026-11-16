
/* ==== FUN_54441ca0 @ 54441ca0 ==== 
 * signature: int * __fastcall FUN_54441ca0(int * param_1)
 * body: 54441ca0-54441d66
 */

int * __fastcall FUN_54441ca0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *unaff_ESI;
  undefined1 local_4 [4];
  
  if (param_1[0x1a] != 0) {
    iVar4 = *(int *)param_1[0x15];
    iVar2 = *(int *)(iVar4 + 0x4c);
    if (iVar4 == param_1[0x1a]) {
      if (param_1[0x19] == iVar2) goto LAB_54441cd4;
      param_1[0x19] = iVar2;
    }
    else {
      param_1[0x19] = iVar2;
      param_1[0x1a] = iVar4;
    }
    FUN_54441c50((int)param_1);
  }
LAB_54441cd4:
  piVar5 = param_1 + 0x17;
  for (piVar3 = (int *)param_1[0x17]; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[3]) {
    iVar4 = FUN_544420f0(piVar3);
    if (iVar4 != 0) {
      piVar1 = piVar3 + 3;
      if (piVar3[3] != 0) {
        *(int *)(piVar3[3] + 8) = piVar3[2];
      }
      *(int *)piVar3[2] = *piVar1;
      *piVar1 = 0;
      piVar3[2] = 0;
      iVar4 = *piVar5;
      *piVar1 = iVar4;
      if (iVar4 != 0) {
        *(int **)(*piVar5 + 8) = piVar1;
      }
      *piVar5 = (int)piVar3;
      piVar3[2] = (int)piVar5;
      return piVar3;
    }
  }
  iVar4 = (**(code **)RLDDIMalloc_exref)(local_4,0x90);
  if (iVar4 != 0) {
    unaff_ESI = (void *)0x0;
  }
  if (unaff_ESI != (void *)0x0) {
    piVar5 = FUN_54441da0(unaff_ESI,param_1);
    return piVar5;
  }
  return (int *)0x0;
}


