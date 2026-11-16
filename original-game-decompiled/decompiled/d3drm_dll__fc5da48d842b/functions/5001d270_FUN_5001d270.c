
/* ==== FUN_5001d270 @ 5001d270 ==== 
 * signature: bool __cdecl FUN_5001d270(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 5001d270-5001d455
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool __cdecl FUN_5001d270(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined3 extraout_var;
  int *piVar3;
  char *pcVar4;
  bool bVar5;
  int unaff_retaddr;
  int *piVar6;
  int *piStack_4c;
  int *piStack_48;
  int **ppiStack_34;
  int **ppiStack_30;
  int *piStack_1c;
  int *local_c;
  int *piStack_8;
  int *local_4;
  
  ppiStack_30 = &local_c;
  ppiStack_34 = &local_4;
  iVar1 = (**(code **)(*param_3 + 0x18))();
  if (iVar1 < 0) {
    return false;
  }
  *(int **)(unaff_retaddr + 0x10) = piStack_1c;
  piStack_48 = (int *)0x5001d2ba;
  FUN_5001d460((int *)(unaff_retaddr + 4),*piStack_1c + 5);
  do {
    piStack_48 = piStack_8;
    piStack_4c = local_c;
    piVar6 = local_4;
    uVar2 = (**(code **)(*local_c + 0x34))();
    if ((int)uVar2 < 0) {
      return (uVar2 & 0xffff) == 0x17;
    }
    iVar1 = (**(code **)*param_3)();
    if (-1 < iVar1) {
      (**(code **)(*piStack_48 + 8))(piStack_48);
      iVar1 = (**(code **)(*piVar6 + 0x14))(piVar6,&piStack_4c);
      (**(code **)(*piStack_4c + 8))(piStack_4c);
      if (iVar1 < 0) {
        if (*(int *)(piStack_1c[4] + 8) != 0) {
          FUN_50020da0(*(int *)(piStack_1c[4] + 8));
        }
        FUN_50020da0(piStack_1c[4]);
        return false;
      }
    }
    piVar6 = (int *)&DAT_5004b810;
    iVar1 = (**(code **)*piStack_48)(piStack_48,&DAT_5004b810,&stack0xffffffbc);
    if (iVar1 < 0) {
      (*pcRam386d3d08)(&DAT_5004b830);
      return false;
    }
    iVar1 = (*(code *)ppiStack_34[7])(&ppiStack_34,&stack0xffffffc0);
    bVar5 = iVar1 == 0;
    if (iVar1 < 0) {
      (**(code **)(*param_3 + 8))(param_3);
      (**(code **)(*piVar6 + 8))(piVar6);
      return false;
    }
    iVar1 = 0x10;
    piVar3 = piStack_48;
    pcVar4 = &DAT_5004b500;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar5 = (char)*piVar3 == *pcVar4;
      piVar3 = (int *)((int)piVar3 + 1);
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      bVar5 = FUN_5001d4a0(local_c,piStack_8,param_3);
      if (CONCAT31(extraout_var,bVar5) == 0) {
        (**(code **)(*param_3 + 8))(param_3);
        (**(code **)(*piVar6 + 8))(piVar6);
        return false;
      }
      (**(code **)(*param_3 + 8))();
      (**(code **)(*piVar6 + 8))(piVar6);
    }
    else {
      (**(code **)(*param_3 + 8))(param_3);
      (**(code **)(*piVar6 + 8))(piVar6);
    }
  } while( true );
}


