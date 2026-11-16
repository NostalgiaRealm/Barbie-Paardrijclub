
/* ==== FUN_00452f30 @ 00452f30 ==== 
 * signature: bool __fastcall FUN_00452f30(int param_1)
 * body: 00452f30-00453098
 */

bool __fastcall FUN_00452f30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  bool bVar5;
  
  if (*(int *)(param_1 + 0xd4) == 0) {
    return false;
  }
  FUN_004530a0(param_1);
  bVar5 = (*(byte *)(*(int *)(param_1 + 0xd4) + 0x34) & 2) != 0;
  if (bVar5) {
    *(undefined2 *)(param_1 + 0x148) = 1;
  }
  if ((*(byte *)(*(int *)(param_1 + 0xd4) + 0x34) & 1) != 0) {
    if (*(int **)(param_1 + 0x114) != (int *)0x0) {
      iVar1 = **(int **)(param_1 + 0x114);
      uVar2 = *(undefined4 *)(param_1 + 0xd8);
      uVar3 = (**(code **)(*(int *)(param_1 + 0xc4) + 0x10))();
      (**(code **)(iVar1 + 0x7c))(param_1,uVar2,uVar3);
    }
    (**(code **)(*(int *)(param_1 + 0xf4) + 4))(0xfffffc17,param_1);
  }
  if ((*(byte *)(*(int *)(param_1 + 0xd4) + 0x34) & 0x10) != 0) {
    FUN_0044c2a0(*(void **)(*(int *)(param_1 + 0x114) + 0x90),
                 *(char **)(*(int *)(param_1 + 0xd4) + 0x48),-1,0,0,1,0,0xffff,0xffff,0,0);
  }
  if ((*(byte *)(*(int *)(param_1 + 0xd4) + 0x34) & 0x20) != 0) {
    piVar4 = FUN_004468b0(*(char **)(*(int *)(param_1 + 0xd4) + 0x38),(char *)0x0,(undefined1 *)0x0,
                          0);
    if (piVar4 != (int *)0x0) {
      (**(code **)(piVar4[0x31] + 4))(*(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x4e),1);
    }
  }
  if ((*(byte *)(*(int *)(param_1 + 0xd4) + 0x34) & 0x40) != 0) {
    piVar4 = (int *)FUN_00446bf0(*(char **)(*(int *)(param_1 + 0xd4) + 0x3c));
    if (piVar4 != (int *)0x0) {
      iVar1 = *piVar4;
      (**(code **)(iVar1 + 0x38))(1);
      (**(code **)(iVar1 + 0x30))(1);
    }
  }
  if ((*(byte *)(*(int *)(param_1 + 0xd4) + 0x34) & 0x80) != 0) {
    FUN_00447270(*(void **)(param_1 + 0x114),*(char **)(*(int *)(param_1 + 0xd4) + 0x40));
  }
  if ((*(uint *)(*(int *)(param_1 + 0xd4) + 0x34) & 0x100) != 0) {
    FUN_00447590(*(void **)(param_1 + 0x114),*(int **)(*(int *)(param_1 + 0xd4) + 0x44));
  }
  return bVar5;
}


