
/* ==== FUN_500206f0 @ 500206f0 ==== 
 * signature: undefined __cdecl FUN_500206f0(int * param_1, undefined4 param_2)
 * body: 500206f0-50020881
 */

void __cdecl FUN_500206f0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  int iVar3;
  int *unaff_ESI;
  int *unaff_EDI;
  int iVar4;
  int *piStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  char *pcStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int *piStack_48;
  int iStack_34;
  int *piStack_24;
  int *piStack_20;
  int iStack_c;
  
  iStack_5c = 0;
  uStack_60 = 0;
  pcStack_64 = s_MeshMaterialList_5004f5d4;
  uStack_68 = param_2;
  piStack_6c = param_1;
  piStack_70 = (int *)0x5002070f;
  (**(code **)(*param_1 + 100))();
  piStack_70 = (int *)0x1;
  uStack_74 = 3;
  uStack_78 = 1;
  uStack_7c = param_2;
  iStack_80 = iStack_c;
  piStack_84 = param_1;
  uStack_88 = 0x50020725;
  (**(code **)(*param_1 + 0x6c))();
  uStack_88 = 1;
  uStack_8c = 2;
  piStack_90 = piStack_24;
  piStack_94 = param_1;
  uStack_98 = 0x50020734;
  (**(code **)(*param_1 + 0x7c))();
  if (*piStack_20 == 1) {
    ppiStack_a4 = &piStack_84;
    uStack_98 = 1;
    uStack_9c = 3;
    uStack_a0 = 1;
    piStack_84 = (int *)0x1;
    piStack_ac = param_1;
    (**(code **)(*param_1 + 0x6c))();
    (**(code **)(*param_1 + 0x7c))(param_1,unaff_EBX,2,1);
    piStack_ac = (int *)0x0;
    (**(code **)(*param_1 + 0x6c))(param_1,iStack_5c,&piStack_ac,1,3,1);
    (**(code **)(*param_1 + 0x7c))(param_1,uStack_74,1,1);
  }
  else {
    ppiStack_a4 = &piStack_24;
    uStack_98 = 1;
    uStack_9c = 3;
    uStack_a0 = 1;
    iStack_a8 = iStack_34;
    piStack_ac = param_1;
    (**(code **)(*param_1 + 0x6c))();
    (**(code **)(*param_1 + 0x7c))(param_1,unaff_EBX,2,1);
    uVar1 = FUN_50010e20(&iStack_a8,unaff_EBX << 2);
    if (uVar1 != 0) {
      return;
    }
    iVar4 = 0;
    if (0 < unaff_EBX) {
      iVar3 = 0;
      do {
        iVar2 = *unaff_ESI;
        iVar3 = iVar3 + 4;
        unaff_ESI = unaff_ESI + 1;
        iVar4 = iVar4 + 1;
        FUN_50020600((int)&ppiStack_a4,iVar2);
        iVar2 = FUN_500204a0(unaff_EBP,unaff_EDI,(int)&ppiStack_a4,piStack_48);
        *(int *)(iStack_a8 + -4 + iVar3) = iVar2;
      } while (iVar4 < unaff_EBX);
    }
    iVar4 = iStack_5c;
    (**(code **)(*param_1 + 0x6c))(param_1,iStack_5c,iStack_a8,unaff_EBX,0,1);
    FUN_50010ea0(iVar4);
  }
  FUN_50020890(param_1,piStack_84,iStack_80,*piStack_70);
  (**(code **)(*param_1 + 0x68))(param_1,piStack_84);
  return;
}


