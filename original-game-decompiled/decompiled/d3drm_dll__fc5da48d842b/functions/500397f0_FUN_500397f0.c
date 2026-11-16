
/* ==== FUN_500397f0 @ 500397f0 ==== 
 * signature: int __stdcall FUN_500397f0(int * param_1, undefined4 param_2, int param_3, int * param_4)
 * body: 500397f0-50039a6c
 */

int FUN_500397f0(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *unaff_EBX;
  int *unaff_EBP;
  int unaff_EDI;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  int *piStack_a8;
  undefined *puVar7;
  int *piVar8;
  undefined4 uVar9;
  int local_80 [2];
  int local_78 [2];
  int *local_70;
  int *piStack_20;
  int *piStack_18;
  int *piStack_8;
  
  bVar1 = false;
  iVar2 = FUN_50014360(local_80,(int *)&PTR_DAT_5004f838);
  if (iVar2 == 0) {
    if (param_3 == 0) {
      iVar2 = (**(code **)*param_4)(param_4,&DAT_5004b0c0);
      if (iVar2 == 0) {
        *(undefined4 *)(local_80[0] + 0x1fc) = 1;
        (**(code **)(*local_70 + 8))();
      }
      else {
        *(undefined4 *)(local_80[0] + 0x1fc) = 0;
      }
    }
    else {
      bVar1 = true;
      *(undefined4 *)(local_80[0] + 0x1f0) = 1;
      *(undefined4 *)(local_80[0] + 0x1fc) = 1;
    }
    piVar5 = local_78;
    puVar7 = &DAT_5004afb0;
    iVar2 = (**(code **)*param_1)(param_1);
    if (iVar2 == 0) {
      *(int **)(unaff_EDI + 0x170) = unaff_EBX;
      puVar4 = (undefined4 *)(unaff_EDI + 0x17c);
      for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      *(undefined4 *)(unaff_EDI + 0x17c) = 0x6c;
      iVar2 = unaff_EDI + 0x17c;
      (**(code **)(*unaff_EBX + 0x30))();
      if (bVar1) {
        piStack_a8 = piStack_8;
        (**(code **)(*piStack_8 + 4))();
        unaff_EBP = piStack_8;
      }
      else {
        piStack_a8 = (int *)&stack0xffffff70;
        iVar3 = (**(code **)*param_4)(param_4,&DAT_5004afd0);
        if (iVar3 != 0) {
          FUN_50014010((int)puVar7);
          return iVar3;
        }
      }
      puVar6 = &stack0xffffff74;
      *(int **)(puVar7 + 0x174) = piVar5;
      piVar8 = piVar5;
      iVar3 = (**(code **)(*piVar5 + 0x50))();
      if (iVar3 == 0) {
        *(int **)(iVar2 + 0x178) = piVar8;
        (**(code **)(*piVar8 + 8))(piVar8);
      }
      else {
        if (iVar3 != -0x7789fdc4) {
          FUN_50014010(iVar2);
          return iVar3;
        }
        *(undefined4 *)(iVar2 + 0x178) = 0;
      }
      *(int **)(iVar2 + 0x1e8) = param_1;
      (**(code **)(*param_1 + 4))(param_1);
      unaff_EBX[0x7b] = (int)param_4;
      (**(code **)(*param_4 + 4))(param_4);
      if (bVar1) {
        piStack_a8[0x7d] = (int)piStack_20;
        (**(code **)(*piStack_20 + 4))(piStack_20);
        *(int **)(puVar6 + 0x1f8) = piStack_18;
        (**(code **)(*piStack_18 + 4))(piStack_18);
      }
      puVar4 = (undefined4 *)&stack0xffffff6c;
      for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      uVar9 = 0x6c;
      (**(code **)(*unaff_EBX + 0x58))(unaff_EBX,&stack0xffffff6c);
      iVar2 = (**(code **)(piVar5[6] + 0x30))(piVar5,unaff_EBP,uVar9,1,1);
      if (iVar2 == 0) {
        *piStack_18 = (int)piVar5;
        iVar2 = 0;
      }
      else {
        FUN_50014010((int)piVar5);
        iVar2 = FUN_50013490();
      }
    }
    else {
      FUN_50014010(unaff_EDI);
    }
  }
  else {
    iVar2 = FUN_50013490();
  }
  return iVar2;
}


