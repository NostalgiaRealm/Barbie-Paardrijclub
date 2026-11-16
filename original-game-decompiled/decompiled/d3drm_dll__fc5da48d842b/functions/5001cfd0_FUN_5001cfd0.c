
/* ==== FUN_5001cfd0 @ 5001cfd0 ==== 
 * signature: bool __cdecl FUN_5001cfd0(int * param_1, int param_2, int * param_3, int param_4)
 * body: 5001cfd0-5001d266
 */

bool __cdecl FUN_5001cfd0(int *param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined3 extraout_var;
  int *unaff_EBP;
  int *piVar3;
  int *unaff_EDI;
  char *pcVar4;
  bool bVar5;
  int **ppiVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int iStack_34;
  int *piStack_30;
  undefined1 *puStack_2c;
  int iStack_18;
  undefined1 local_14 [20];
  
LAB_5001cfdf:
  do {
    puStack_2c = local_14;
    piStack_30 = param_3;
    iStack_34 = param_2;
    piStack_38 = param_1;
    piStack_3c = (int *)0x5001cff4;
    uVar1 = (**(code **)(*param_1 + 0x34))();
    if ((int)uVar1 < 0) {
      return (uVar1 & 0xffff) == 0x17;
    }
    piStack_3c = &iStack_18;
    piStack_40 = (int *)&DAT_5004b830;
    iVar2 = (**(code **)*unaff_EDI)();
    if (-1 < iVar2) {
      (**(code **)(*piStack_30 + 8))(piStack_30);
      iVar2 = (**(code **)(*unaff_EBP + 0x14))(unaff_EBP,&iStack_34);
      (**(code **)(*piStack_30 + 8))(piStack_30);
      if (iVar2 < 0) {
        return false;
      }
    }
    piVar10 = &iStack_34;
    piVar9 = (int *)&DAT_5004b810;
    piVar8 = piStack_30;
    iVar2 = (**(code **)*piStack_30)();
    if (iVar2 < 0) {
      (**(code **)(*piStack_3c + 8))(piStack_3c);
      return false;
    }
    piVar7 = &iStack_34;
    iVar2 = (**(code **)(*piStack_40 + 0x1c))(piStack_40);
    bVar5 = iVar2 == 0;
    if (iVar2 < 0) {
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
      (**(code **)(*piVar9 + 8))(piVar9);
      return false;
    }
    iVar2 = 0x10;
    piVar3 = piStack_3c;
    pcVar4 = &DAT_5004b550;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = (char)*piVar3 == *pcVar4;
      piVar3 = (int *)((int)piVar3 + 1);
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      ppiVar6 = &piStack_40;
      iVar2 = (**(code **)(*piVar10 + 0x18))(piVar10,0,&iStack_34);
      if (-1 < iVar2) {
        *(int **)(param_4 + 0x18) = piVar8;
      }
      (**(code **)(*piVar7 + 8))(piVar7);
      (*(code *)(*ppiVar6)[2])(ppiVar6);
      goto LAB_5001cfdf;
    }
    iVar2 = 0x10;
    bVar5 = false;
    piVar3 = piStack_3c;
    pcVar4 = &DAT_5004b560;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = (char)*piVar3 == *pcVar4;
      piVar3 = (int *)((int)piVar3 + 1);
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      ppiVar6 = &piStack_40;
      iVar2 = (**(code **)(*piVar10 + 0x18))(piVar10,0,&iStack_34);
      if (-1 < iVar2) {
        *(int **)(param_4 + 0x1c) = piVar8;
      }
      (**(code **)(*piVar7 + 8))(piVar7);
      (*(code *)(*ppiVar6)[2])(ppiVar6);
    }
    else {
      iVar2 = 0x10;
      piVar3 = piStack_3c;
      pcVar4 = &DAT_5004b540;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = (char)*piVar3 == *pcVar4;
        piVar3 = (int *)((int)piVar3 + 1);
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (bVar5) {
        bVar5 = FUN_5001d270(param_1,unaff_EBP,piVar10);
        if (CONCAT31(extraout_var,bVar5) == 0) {
          *(undefined4 *)(param_4 + 0x10) = 0;
        }
        (**(code **)(*unaff_EDI + 8))(unaff_EDI);
        (**(code **)(*piVar9 + 8))(piVar9);
      }
      else {
        iVar2 = 0x10;
        piVar9 = piStack_3c;
        pcVar4 = &DAT_5004b680;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = (char)*piVar9 == *pcVar4;
          piVar9 = (int *)((int)piVar9 + 1);
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          ppiVar6 = &piStack_40;
          iVar2 = (**(code **)(*piVar10 + 0x18))(piVar10,0,&iStack_34);
          if (-1 < iVar2) {
            *(int **)(param_4 + 0x14) = piVar8;
          }
          (**(code **)(*piVar7 + 8))(piVar7);
          (*(code *)(*ppiVar6)[2])(ppiVar6);
        }
        else {
          iVar2 = 0x10;
          piVar9 = piStack_3c;
          pcVar4 = &DAT_5004b6b0;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar5 = (char)*piVar9 == *pcVar4;
            piVar9 = (int *)((int)piVar9 + 1);
            pcVar4 = pcVar4 + 1;
          } while (bVar5);
          if (bVar5) {
            ppiVar6 = &piStack_40;
            iVar2 = (**(code **)(*piVar10 + 0x18))(piVar10,0,&iStack_34);
            if (-1 < iVar2) {
              *(int **)(param_4 + 0x20) = piVar8;
            }
            (**(code **)(*piVar7 + 8))(piVar7);
            (*(code *)(*ppiVar6)[2])(ppiVar6);
          }
          else {
            (**(code **)(*piVar10 + 8))(piVar10);
            (**(code **)(*piVar10 + 8))(piVar10);
          }
        }
      }
    }
  } while( true );
}


