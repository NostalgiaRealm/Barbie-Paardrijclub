
/* ==== FUN_566678e0 @ 566678e0 ==== 
 * signature: int __cdecl FUN_566678e0(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, ushort * param_6, uint param_7, undefined4 param_8)
 * body: 566678e0-56667e78
 */

int __cdecl
FUN_566678e0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            ushort *param_6,uint param_7,undefined4 param_8)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint local_14;
  undefined4 *local_10;
  int local_8;
  
  EnterCriticalSection(DAT_56687464);
  piVar11 = (int *)((int)param_1 + 0x9ba);
  if (*(int *)((int)param_1 + 0x9ba) == 0) {
    iVar3 = FUN_5666d310(piVar11,0x2000);
    if (iVar3 != 0) {
      LeaveCriticalSection(DAT_56687464);
      return -0x7ff8fff2;
    }
    iVar3 = FUN_5666d310((int *)((int)param_1 + 0x9be),0x2000);
    if (iVar3 != 0) {
      FUN_5666d3a0(*piVar11);
      LeaveCriticalSection(DAT_56687464);
      return -0x7ff8fff2;
    }
    *(undefined4 *)((int)param_1 + 0x9ca) = 0x100;
    *(undefined4 *)((int)param_1 + 0x9d6) = 0x1000;
  }
  puVar2 = (undefined4 *)*piVar11;
  switch(param_2) {
  case 2:
    iVar3 = 0;
    uVar6 = param_7 >> 1;
    local_14 = 0;
    if (uVar6 != 0) {
      do {
        uVar7 = uVar6 - local_14;
        if (0x7f < uVar7) {
          uVar7 = 0x80;
        }
        iVar10 = uVar7 * 2;
        if (iVar10 != 0) {
          uVar7 = iVar10 + 1U >> 1;
          puVar4 = puVar2;
          do {
            iVar9 = iVar3 + 1;
            puVar12 = (undefined4 *)((uint)param_6[iVar3] * 0x20 + param_4);
            puVar13 = puVar4;
            for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            iVar3 = iVar3 + 2;
            puVar12 = (undefined4 *)((uint)param_6[iVar9] * 0x20 + param_4);
            puVar13 = puVar4 + 8;
            for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            puVar4 = puVar4 + 0x10;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        iVar10 = (**(code **)(*param_1 + 0x74))(param_1,2,param_3,puVar2,iVar10,param_8);
        if (iVar10 != 0) {
          LeaveCriticalSection(DAT_56687464);
          return iVar10;
        }
        local_14 = local_14 + 0x80;
      } while (local_14 < uVar6);
    }
    break;
  case 3:
    uVar6 = param_7 - 1;
    local_10 = (undefined4 *)0x0;
    local_14 = 0;
    if (uVar6 != 0) {
      do {
        uVar7 = uVar6 - local_14;
        if (0xfe < uVar7) {
          uVar7 = 0xff;
        }
        iVar3 = uVar7 + 1;
        if (iVar3 != 0) {
          puVar5 = param_6 + (int)local_10;
          local_10 = (undefined4 *)((int)local_10 + iVar3);
          puVar4 = puVar2;
          local_8 = iVar3;
          do {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar12 = (undefined4 *)((uint)uVar1 * 0x20 + param_4);
            puVar13 = puVar4;
            for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            puVar4 = puVar4 + 8;
            local_8 = local_8 + -1;
          } while (local_8 != 0);
        }
        local_10 = (undefined4 *)((int)local_10 + -1);
        iVar3 = (**(code **)(*param_1 + 0x74))(param_1,3,param_3,puVar2,iVar3,param_8);
        if (iVar3 != 0) {
          LeaveCriticalSection(DAT_56687464);
          return iVar3;
        }
        local_14 = local_14 + 0xff;
      } while (local_14 < uVar6);
    }
    break;
  case 4:
    iVar3 = 0;
    uVar6 = param_7 / 3;
    local_14 = 0;
    if (uVar6 != 0) {
      do {
        uVar7 = uVar6 - local_14;
        if (0x54 < uVar7) {
          uVar7 = 0x55;
        }
        iVar10 = uVar7 * 3;
        if (iVar10 != 0) {
          uVar7 = (iVar10 + 2U) / 3;
          iVar8 = iVar3;
          local_10 = puVar2;
          do {
            puVar4 = (undefined4 *)((uint)param_6[iVar8] * 0x20 + param_4);
            puVar12 = local_10;
            for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar12 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar12 = puVar12 + 1;
            }
            iVar3 = iVar8 + 3;
            puVar4 = (undefined4 *)((uint)param_6[iVar8 + 1] * 0x20 + param_4);
            puVar12 = local_10 + 8;
            for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar12 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar12 = puVar12 + 1;
            }
            puVar4 = (undefined4 *)((uint)param_6[iVar8 + 2] * 0x20 + param_4);
            puVar12 = local_10 + 0x10;
            for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar12 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar12 = puVar12 + 1;
            }
            local_10 = local_10 + 0x18;
            uVar7 = uVar7 - 1;
            iVar8 = iVar3;
          } while (uVar7 != 0);
        }
        iVar10 = (**(code **)(*param_1 + 0x74))(param_1,4,param_3,puVar2,iVar10,param_8);
        if (iVar10 != 0) {
          LeaveCriticalSection(DAT_56687464);
          return iVar10;
        }
        local_14 = local_14 + 0x55;
      } while (local_14 < uVar6);
    }
    break;
  case 5:
    uVar6 = param_7 - 2;
    local_10 = (undefined4 *)0x0;
    local_14 = 0;
    if (uVar6 != 0) {
      do {
        uVar7 = uVar6 - local_14;
        if (0xfd < uVar7) {
          uVar7 = 0xfe;
        }
        if (uVar7 != 0xfffffffe) {
          puVar5 = param_6 + (int)local_10;
          local_8 = uVar7 + 2;
          local_10 = (undefined4 *)(uVar7 + 2 + (int)local_10);
          puVar4 = puVar2;
          do {
            puVar12 = (undefined4 *)((uint)*puVar5 * 0x20 + param_4);
            puVar13 = puVar4;
            for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            puVar5 = puVar5 + 1;
            local_8 = local_8 + -1;
            puVar4 = puVar4 + 8;
          } while (local_8 != 0);
        }
        local_10 = (undefined4 *)((int)local_10 + -1);
        iVar3 = (**(code **)(*param_1 + 0x74))(param_1,5,param_3,puVar2,uVar7 + 2,param_8);
        if (iVar3 != 0) {
          LeaveCriticalSection(DAT_56687464);
          return iVar3;
        }
        local_14 = local_14 + 0xfe;
      } while (local_14 < uVar6);
    }
    break;
  case 6:
    local_10 = (undefined4 *)0x1;
    local_14 = 0;
    uVar6 = param_7 - 2;
    if (uVar6 != 0) {
      do {
        uVar7 = uVar6 - local_14;
        if (0xfd < uVar7) {
          uVar7 = 0xfe;
        }
        puVar4 = (undefined4 *)((uint)*param_6 * 0x20 + param_4);
        puVar12 = puVar2;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar12 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar12 = puVar12 + 1;
        }
        if (1 < uVar7 + 2) {
          puVar5 = param_6 + (int)local_10;
          iVar3 = uVar7 + 1;
          local_10 = (undefined4 *)((int)local_10 + iVar3);
          puVar4 = puVar2;
          do {
            puVar4 = puVar4 + 8;
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar12 = (undefined4 *)((uint)uVar1 * 0x20 + param_4);
            puVar13 = puVar4;
            for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        local_10 = (undefined4 *)((int)local_10 + -1);
        iVar3 = (**(code **)(*param_1 + 0x74))(param_1,6,param_3,puVar2,uVar7 + 2,param_8);
        if (iVar3 != 0) {
          LeaveCriticalSection(DAT_56687464);
          return iVar3;
        }
        local_14 = local_14 + 0xfe;
      } while (local_14 < uVar6);
    }
  }
  LeaveCriticalSection(DAT_56687464);
  return 0;
}


