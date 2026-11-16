
/* ==== FUN_5003dee0 @ 5003dee0 ==== 
 * signature: uint __cdecl FUN_5003dee0(int param_1, undefined4 param_2, int param_3)
 * body: 5003dee0-5003e21a
 */

uint __cdecl FUN_5003dee0(int param_1,undefined4 param_2,int param_3)

{
  int ***pppiVar1;
  int *piVar2;
  int **ppiVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBX;
  undefined4 *puVar6;
  longlong lVar7;
  int unaff_retaddr;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  int **ppiStack_94;
  int *local_7c;
  undefined4 uStack_78;
  int aiStack_48 [4];
  int iStack_38;
  undefined4 uStack_10;
  int iStack_4;
  
  puVar6 = (undefined4 *)(param_1 + 0x9c);
  ppiStack_94 = &local_7c;
  pppiVar1 = *(int ****)(param_3 + 0x2c);
  piVar2 = (int *)*puVar6;
  (**(code **)(*piVar2 + 0x40))();
  if (unaff_EBX == 0) {
    return 0;
  }
  uVar4 = FUN_5003dc00(iStack_4);
  if (-1 < (int)uVar4) {
    if (pppiVar1[0x7c] == (int **)0x0) {
      uVar4 = FUN_500134b0(0x88760315);
      return uVar4;
    }
    ppiVar3 = pppiVar1[0x7b];
    FUN_50028420(aiStack_48,unaff_retaddr + 0xf0);
    piVar8 = aiStack_48;
    uVar10 = *(undefined4 *)(param_1 + 0x1b6);
    (*(code *)(*ppiVar3)[0x10])();
    ppiStack_94 = pppiVar1[0x7e];
    if (pppiVar1[5] != *(int ***)(param_1 + 200)) {
      if (*(int *)(param_1 + 0xcc) != 0) {
        FUN_50035ff0(*(int *)(param_1 + 0xcc),0x5003dac0,(int)puVar6);
      }
      iVar5 = FUN_50035e30((int)pppiVar1,FUN_5003dac0,puVar6);
      if (iVar5 != 0) {
        return DAT_50051afc;
      }
      *(int ****)(param_1 + 0xcc) = pppiVar1;
      *(int ***)(param_1 + 200) = pppiVar1[5];
      (**(code **)(*piVar2 + 0x48))();
      (**(code **)(*piVar2 + 0x44))(piVar2);
      iVar5 = FUN_5003e270(pppiVar1,(int)puVar6);
      if (iVar5 != 0) {
        return DAT_50051afc;
      }
    }
    iVar5 = (**(code **)(PTR_PTR_5004fc28 + 0x38))(uStack_10);
    if (iVar5 != 0) {
      return DAT_50051afc;
    }
    piVar9 = piVar2;
    if (pppiVar1[0x43] == (int **)0x0) {
      (**(code **)(*piVar2 + 0x60))();
    }
    else {
      (**(code **)(*piVar2 + 0x60))();
    }
    if ((pppiVar1[0x43] == (int **)0x0) && (*(int *)(param_1 + 0xdc) != 0)) {
      uVar4 = FUN_5003e2f0((int)pppiVar1,(int)puVar6);
      if (uVar4 != 0) {
        return DAT_50051afc;
      }
    }
    puVar6 = (undefined4 *)&stack0xffffff74;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    local_7c = (int *)0x45000000;
    uStack_78 = 0;
    iVar5 = (**(code **)(*piVar8 + 0x7c))(piVar8,&stack0xffffff74);
    if (iVar5 < 0) {
      uVar4 = FUN_500134b0(0x88760315);
      return uVar4;
    }
    uVar4 = FUN_5003e220(*(uint *)(param_1 + 0x100),(uint)pppiVar1[0x15]);
    piVar8 = piVar2;
    (**(code **)(*piVar2 + 100))(piVar2,uVar4);
    iVar5 = (**(code **)(*piVar2 + 0x3c))(piVar2,uVar10,piVar9,ppiVar3);
    if (iVar5 < 0) {
      uVar4 = FUN_500134b0(0x88760315);
      return uVar4;
    }
    iVar5 = (**(code **)(*piVar8 + 0x80))(piVar8,&stack0xffffff54);
    if (iVar5 < 0) {
      uVar4 = FUN_500134b0(0x88760315);
      return uVar4;
    }
    lVar7 = __ftol();
    ppiStack_94 = (int **)lVar7;
    __ftol();
    __ftol();
    __ftol();
    FUN_50028690(*(int *)(iStack_38 + 0x94),(int *)&ppiStack_94,1);
    FUN_50028730(*(int *)(*(int *)(iStack_38 + 0x2c) + 0x8c),*(int *)(iStack_38 + 0x94));
    uVar4 = 0;
  }
  return uVar4;
}


