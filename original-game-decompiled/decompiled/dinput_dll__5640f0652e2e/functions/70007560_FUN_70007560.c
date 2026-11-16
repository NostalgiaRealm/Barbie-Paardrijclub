
/* ==== FUN_70007560 @ 70007560 ==== 
 * signature: undefined4 __stdcall FUN_70007560(int * param_1, char * param_2, int * param_3)
 * body: 70007560-7000763e
 */

undefined4 FUN_70007560(int *param_1,char *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  bool bVar11;
  
  iVar2 = FUN_70008390(param_1,4);
  if ((iVar2 < 0) || ((byte *)*param_1 != DirectInputData_70007518)) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = param_1 + 1;
  }
  if (piVar7 == (int *)0x0) {
    return 0x80070057;
  }
  iVar2 = 0x10;
  bVar11 = false;
  pcVar9 = param_2;
  pcVar10 = "";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar11 = *pcVar9 == *pcVar10;
    pcVar9 = pcVar9 + 1;
    pcVar10 = pcVar10 + 1;
  } while (bVar11);
  if (bVar11) {
    *param_3 = (int)piVar7;
    (**(code **)(*(int *)piVar7[-2] + 4))((int *)piVar7[-2]);
    return 0;
  }
  uVar8 = 0;
  iVar6 = 0;
  iVar2 = *piVar7;
  uVar1 = *(uint *)(iVar2 + -0x18);
  bVar11 = uVar1 == 0;
  if (!bVar11) {
    piVar3 = *(int **)(iVar2 + -0x1c);
    do {
      iVar5 = 0x10;
      pcVar9 = param_2;
      pcVar10 = *(char **)(*piVar3 + -8);
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar11 = *pcVar9 == *pcVar10;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      } while (bVar11);
      if (bVar11) {
        *param_3 = (int)(piVar7 + iVar6);
        (**(code **)(*(int *)piVar7[-2] + 4))((int *)piVar7[-2]);
        return 0;
      }
      uVar8 = uVar8 + 4;
      piVar3 = piVar3 + 1;
      iVar6 = iVar6 + 1;
      bVar11 = uVar1 == uVar8;
    } while (uVar8 <= uVar1 && !bVar11);
  }
  uVar4 = (**(code **)(iVar2 + -0x14))(piVar7,param_2,param_3);
  return uVar4;
}


