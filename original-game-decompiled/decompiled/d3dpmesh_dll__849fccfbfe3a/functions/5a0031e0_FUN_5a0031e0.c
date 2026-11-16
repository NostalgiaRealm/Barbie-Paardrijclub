
/* ==== FUN_5a0031e0 @ 5a0031e0 ==== 
 * signature: int __stdcall FUN_5a0031e0(void * param_1, int * param_2, int * param_3)
 * body: 5a0031e0-5a003667
 */

int FUN_5a0031e0(void *param_1,int *param_2,int *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_88;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int iStack_4c;
  int *piStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  int local_24;
  int local_18;
  uint local_14;
  
  piStack_3c = (int *)0x5a0031f9;
  iVar4 = FUN_5a002fb0(param_3,*(uint *)((int)param_1 + 0xc));
  if (iVar4 < 0) {
    return iVar4;
  }
  if (*(int *)((int)param_1 + 0x38) == 0) {
    if ((*(byte *)((int)param_1 + 8) & 2) != 0) {
      piStack_3c = (int *)0x5a0032f2;
      iVar4 = FUN_5a002700((int)param_1);
      if (iVar4 < 0) {
        return iVar4;
      }
      *(uint *)((int)param_1 + 8) = *(uint *)((int)param_1 + 8) & 0xfffffffd;
    }
    if ((*(byte *)((int)param_1 + 8) & 1) != 0) {
      piStack_3c = (int *)0x5a00332b;
      iVar4 = FUN_5a002510(param_1,param_2,param_3);
      if (iVar4 < 0) {
        return iVar4;
      }
      *(uint *)((int)param_1 + 8) = *(uint *)((int)param_1 + 8) & 0xfffffffe;
    }
  }
  else {
    piStack_3c = (int *)0x5a00322e;
    iVar4 = FUN_5a002420(param_1,param_2,param_3);
    if (iVar4 < 0) {
      return iVar4;
    }
    puVar6 = (undefined4 *)((int)param_1 + 0x3c);
    puVar7 = (undefined4 *)&stack0xffffff80;
    for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    uStack_88 = 0x5a00325e;
    iVar4 = FUN_5a0030e0(param_3);
    if (iVar4 < 0) {
      return iVar4;
    }
    piStack_3c = param_3;
    iStack_40 = 0x5a00328e;
    iVar4 = (**(code **)(*param_3 + 100))();
    if (iVar4 < 0) {
      return iVar4;
    }
    iStack_40 = *(int *)((int)param_1 + 0x84);
    piStack_44 = (int *)0x1;
    piStack_48 = param_3;
    iStack_4c = 0x5a0032bb;
    iVar4 = (**(code **)(*param_3 + 0x5c))();
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  if ((((*(byte *)((int)param_1 + 8) & 4) == 0) || ((*(byte *)((int)param_1 + 0xc) & 7) != 0)) ||
     (iVar4 = FUN_5a002de0((int)param_1), -1 < iVar4)) {
    piStack_3c = (int *)0x5a00338e;
    iVar4 = (**(code **)(*param_3 + 0x34))();
    if (-1 < iVar4) {
      local_24 = 0;
      local_18 = 0;
      for (local_14 = 0; local_14 < *(uint *)((int)param_1 + 0x104); local_14 = local_14 + 1) {
        if (*(short *)(*(int *)((int)param_1 + 0xbc) + local_14 * 2) == 0) {
          uVar1 = *(ushort *)(*(int *)((int)param_1 + 0xac) + local_14 * 2);
          uVar2 = *(ushort *)(*(int *)((int)param_1 + 0xb0) + local_14 * 2);
        }
        else {
          iVar4 = *(int *)((int)param_1 + 0x18);
          uVar1 = *(ushort *)(*(int *)((int)param_1 + 0xb4) + local_14 * 2);
          iVar3 = *(int *)((int)param_1 + 0x14);
          uVar2 = *(ushort *)(*(int *)((int)param_1 + 0xbc) + local_14 * 2);
          if (*(int *)((int)param_1 + 0x38) == 0) {
            puVar6 = (undefined4 *)(*(int *)((int)param_1 + 0x1c) + local_14 * 0x50);
            puVar7 = &uStack_88;
            for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            iVar5 = FUN_5a0030e0(param_3);
            if (iVar5 < 0) {
              return iVar5;
            }
            piStack_3c = *(int **)(*(int *)((int)param_1 + 0x20) + local_14 * 4);
            iStack_40 = 1;
            piStack_44 = param_3;
            piStack_48 = (int *)0x5a0034d0;
            iVar5 = (**(code **)(*param_3 + 100))();
            if (iVar5 < 0) {
              return iVar5;
            }
            if ((*(int *)((int)param_1 + 0x28) == 0) ||
               (*(int *)(*(int *)((int)param_1 + 0x28) + local_14 * 4) == -1)) {
              piStack_48 = (int *)0x0;
              iStack_4c = 1;
              piStack_50 = param_3;
              uStack_54 = 0x5a00354a;
              iVar5 = (**(code **)(*param_3 + 0x5c))();
            }
            else {
              piStack_48 = *(int **)(*(int *)((int)param_1 + 0x34) + local_14 * 4);
              iStack_4c = 1;
              piStack_50 = param_3;
              uStack_54 = 0x5a003520;
              iVar5 = (**(code **)(*param_3 + 0x5c))();
            }
            if (iVar5 < 0) {
              return iVar5;
            }
          }
          if ((*(byte *)((int)param_1 + 0xc) & 7) == 0) {
            piStack_3c = (int *)0x1;
            iStack_40 = *(int *)(*(int *)((int)param_1 + 0xc4) + 4 + local_14 * 0x10) * 3;
            piStack_44 = *(int **)(*(int *)((int)param_1 + 0xc4) + 8 + local_14 * 0x10);
            piStack_48 = *(int **)(*(int *)((int)param_1 + 0xc4) + local_14 * 0x10);
            iStack_4c = *(int *)(*(int *)((int)param_1 + 0xc4) + 0xc + local_14 * 0x10);
            piStack_50 = (int *)0x1;
            uStack_54 = 4;
            piStack_58 = param_3;
            uStack_5c = 0x5a0035d0;
            iVar4 = (**(code **)(*param_3 + 0x78))();
          }
          else {
            piStack_3c = (int *)0x1;
            iStack_40 = (uint)uVar2 * 3;
            piStack_50 = (int *)0x1;
            uStack_54 = 4;
            piStack_58 = param_3;
            uStack_5c = 0x5a00360f;
            iStack_4c = iVar4 + local_24 * 0x20;
            piStack_48 = (int *)((uint)uVar1 - local_24);
            piStack_44 = (int *)(local_18 * 6 + iVar3);
            iVar4 = (**(code **)(*param_3 + 0x78))();
          }
          if (iVar4 < 0) {
            return iVar4;
          }
          uVar2 = *(ushort *)(*(int *)((int)param_1 + 0xb0) + local_14 * 2);
          uVar1 = *(ushort *)(*(int *)((int)param_1 + 0xac) + local_14 * 2);
        }
        local_18 = local_18 + (uint)uVar2;
        local_24 = local_24 + (uint)uVar1;
      }
      *(uint *)((int)param_1 + 8) = *(uint *)((int)param_1 + 8) & 0xfffffffb;
      iVar4 = 0;
    }
  }
  return iVar4;
}


