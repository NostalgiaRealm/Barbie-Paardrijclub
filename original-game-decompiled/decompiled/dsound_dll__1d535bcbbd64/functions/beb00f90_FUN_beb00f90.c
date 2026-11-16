
/* ==== FUN_beb00f90 @ beb00f90 ==== 
 * signature: int __cdecl FUN_beb00f90(int param_1, int * param_2, uint param_3)
 * body: beb00f90-beb010f2
 */

int __cdecl FUN_beb00f90(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  LPVOID pvVar7;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (((param_3 & 1) == 0) &&
     (bVar2 = FUN_beafaaa0(*(int **)(param_1 + 0x10),param_2), CONCAT31(extraout_var,bVar2) != 0)) {
    return 0;
  }
  pvVar7 = *(LPVOID *)(param_1 + 0x10);
  iVar3 = FUN_beafaa60((short *)param_2);
  if (iVar3 == 0) {
    return -0x7ff8fff2;
  }
  iVar5 = *(int *)(iVar1 + 0x3c);
  *(int *)(param_1 + 0x10) = iVar3;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar3 + 4);
  for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
    if ((*(int *)(iVar1 + 0x40) != iVar5) && ((*(uint *)(iVar5 + 0x20) & 4) == 0)) {
      uVar4 = FUN_beaf22b0(*(int *)(iVar5 + 0x4c));
      *(undefined4 *)(iVar5 + 0x50) = uVar4;
    }
  }
  iVar3 = FUN_beaf1220(*(int **)(iVar1 + 0x1de));
  iVar5 = FUN_beaf1050(*(int **)(iVar1 + 0x1e2),*(undefined4 *)(param_1 + 0x10));
  if (iVar5 != 0) {
    FUN_beb08f40(*(LPVOID *)(param_1 + 0x10));
    uVar4 = *(undefined4 *)((int)pvVar7 + 4);
    *(LPVOID *)(param_1 + 0x10) = pvVar7;
    pvVar7 = (LPVOID)0x0;
    *(undefined4 *)(param_1 + 0x14) = uVar4;
    iVar6 = FUN_beaf1050(*(int **)(iVar1 + 0x1e2),uStack_4);
    if ((iVar6 != 0) && (iVar5 != -0x7fffbfff)) {
      return iVar5;
    }
  }
  FUN_beb00ec0(param_1);
  if (iVar3 != 0) {
    FUN_beaf1210(*(int **)(iVar1 + 0x1de));
  }
  for (iVar3 = *(int *)(iVar1 + 0x3c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
    if (((*(int *)(iVar1 + 0x40) != iVar3) && ((*(uint *)(iVar3 + 0x20) & 4) == 0)) &&
       (*(int *)(iVar3 + 0x50) != 0)) {
      FUN_beaf22d0(*(void **)(iVar3 + 0x4c),*(uint *)(iVar3 + 0x20) & 0x20);
    }
  }
  if (pvVar7 != (LPVOID)0x0) {
    FUN_beb08f40(pvVar7);
  }
  return iVar5;
}


