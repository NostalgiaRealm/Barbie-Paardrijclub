
/* ==== FUN_566680e0 @ 566680e0 ==== 
 * signature: int __stdcall FUN_566680e0(int param_1)
 * body: 566680e0-5666826b
 */

int FUN_566680e0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  int *local_24;
  int *local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680318;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  piVar5 = (int *)0x0;
  local_24 = (int *)0x0;
  local_20 = (int *)0x0;
  EnterCriticalSection(DAT_56687464);
  local_8 = 0xffffffff;
  piVar1 = *(int **)(param_1 + 4);
  iVar6 = piVar1[1] + -1;
  piVar1[1] = iVar6;
  if (iVar6 != 0) goto LAB_56668238;
  iVar2 = *piVar1;
  *(undefined4 *)((int)piVar1 + 0x996) = 0;
  piVar1[0xe3] = 0;
  while ((uVar3 = (piVar1[9] - (int)piVar1 == 0x20) - 1 & piVar1[9], uVar3 != 0 &&
         ((int)piVar1 - uVar3 != -0x20))) {
    (**(code **)(iVar2 + 0x1c))(piVar1,uVar3);
  }
  *piVar1 = 0;
  iVar2 = piVar1[5];
  while (iVar2 != 0) {
    FUN_5666a970((undefined4 *)piVar1[5]);
    iVar2 = piVar1[5];
  }
  iVar2 = piVar1[6];
  while (iVar2 != 0) {
    (**(code **)(*(int *)piVar1[6] + 8))((int *)piVar1[6]);
    iVar2 = piVar1[6];
  }
  iVar2 = piVar1[0xb];
  while (iVar2 != 0) {
    FUN_566696e0((undefined4 *)piVar1[0xb]);
    iVar2 = piVar1[0xb];
  }
  if (piVar1[4] != 0) {
    *(int *)(piVar1[4] + 0xc) = piVar1[3];
  }
  *(int *)piVar1[3] = piVar1[4];
  piVar1[4] = 0;
  piVar1[3] = 0;
  *(int *)(piVar1[2] + 8) = *(int *)(piVar1[2] + 8) + -1;
  iVar2 = *(int *)((int)piVar1 + 0x972);
  if (iVar2 == 0) {
    iVar2 = *(int *)piVar1[0x153];
    piVar4 = *(int **)(iVar2 + 0x28);
    if ((int *)piVar1[0x154] != piVar4) goto LAB_5666821b;
  }
  else {
    piVar4 = *(int **)(iVar2 + 0x28);
    if ((int *)piVar1[0x154] != piVar4) {
LAB_5666821b:
      local_24 = *(int **)(iVar2 + 0x2c);
      local_20 = *(int **)(iVar2 + 0x30);
      piVar5 = piVar4;
    }
  }
  (**(code **)(piVar1[0xd] + 4))(piVar1,0);
  FUN_5666d3a0((int)piVar1);
LAB_56668238:
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))(piVar5);
  }
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 8))(local_24);
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 8))(local_20);
  }
  LeaveCriticalSection(DAT_56687464);
  *unaff_FS_OFFSET = local_14;
  return iVar6;
}


