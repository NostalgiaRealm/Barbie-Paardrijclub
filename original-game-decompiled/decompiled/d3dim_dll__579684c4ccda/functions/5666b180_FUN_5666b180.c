
/* ==== FUN_5666b180 @ 5666b180 ==== 
 * signature: int __stdcall FUN_5666b180(int * param_1, int param_2)
 * body: 5666b180-5666b650
 */

int FUN_5666b180(int *param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_598 [1024];
  undefined4 local_198 [4];
  int local_188;
  undefined4 *local_174;
  uint local_12c [4];
  int local_11c;
  undefined4 *local_108;
  int local_c0 [19];
  uint local_74;
  uint local_58;
  undefined1 local_54 [8];
  uint local_4c;
  int *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566805f8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffa5c;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if (param_2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    local_20 = *(int **)(param_2 + 0xc);
    piVar5 = (int *)param_1[3];
    piVar7 = local_c0;
    for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar7 = 0;
      piVar7 = piVar7 + 1;
    }
    local_c0[0] = 0x6c;
    (**(code **)(*piVar5 + 0x58))(piVar5,local_c0);
    if ((local_58 & 0x4000000) == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789ff9c;
    }
    else {
      iVar2 = 0x100;
      if ((local_74 & 0x20) == 0) {
        iVar2 = (local_74 & 8) * 2;
      }
      if (iVar2 != 0) {
        iVar1 = (**(code **)(*local_20 + 0x50))(local_20,&local_28);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*local_28 + 0x10))(local_28,0,0,iVar2,local_598);
          if (iVar1 != 0) {
            (**(code **)(*local_28 + 8))();
            LeaveCriticalSection(DAT_56687464);
            goto LAB_5666b672;
          }
          (**(code **)(*local_28 + 8))(local_28);
          iVar1 = (**(code **)(*piVar5 + 0x50))(piVar5,&local_24);
          if (iVar1 != 0) {
            LeaveCriticalSection(DAT_56687464);
            goto LAB_5666b672;
          }
          iVar1 = (**(code **)(*local_24 + 0x18))(local_24,0,0,iVar2,local_598);
          if (iVar1 != 0) {
            (**(code **)(*local_24 + 8))();
            LeaveCriticalSection(DAT_56687464);
            goto LAB_5666b672;
          }
          (**(code **)(*local_24 + 8))(local_24);
          (**(code **)(*param_1 + 0x10))(param_1,0,iVar2);
        }
        else if (iVar1 != -0x7789fdc4) {
          LeaveCriticalSection(DAT_56687464);
          goto LAB_5666b672;
        }
      }
      (**(code **)(*local_20 + 4))(local_20);
      (**(code **)(*piVar5 + 4))(piVar5);
      do {
        iVar1 = (**(code **)(*piVar5 + 0x14))(piVar5,0,local_20,0,0x1000000,0);
        if ((iVar1 == -0x7fffbfff) && (((iVar2 == 0x10 || (iVar2 == 4)) || (iVar2 == 2)))) {
          puVar8 = local_12c;
          for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          puVar6 = local_198;
          for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          }
          local_198[0] = 0x6c;
          local_12c[0] = 0x6c;
          iVar1 = (**(code **)(*local_20 + 100))(local_20,0,local_12c,1,0);
          if (iVar1 == 0) {
            iVar1 = (**(code **)(*piVar5 + 100))(piVar5,0,local_198,1,0);
            if (iVar1 == 0) {
              if (iVar2 == 2) {
                local_4c = local_c0[3] + 7U >> 3;
              }
              else if (iVar2 == 4) {
                local_4c = local_c0[3] + 3U >> 2;
              }
              else if (iVar2 == 0x10) {
                local_4c = local_c0[3] + 1U >> 1;
              }
              local_34 = local_108;
              local_30 = local_174;
              uVar4 = 0;
              if (local_12c[2] != 0) {
                do {
                  uVar4 = uVar4 + 1;
                  puVar6 = local_34;
                  puVar9 = local_30;
                  for (uVar3 = local_4c >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                    *puVar9 = *puVar6;
                    puVar6 = puVar6 + 1;
                    puVar9 = puVar9 + 1;
                  }
                  for (uVar3 = local_4c & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
                    *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
                    puVar6 = (undefined4 *)((int)puVar6 + 1);
                    puVar9 = (undefined4 *)((int)puVar9 + 1);
                  }
                  local_34 = (undefined4 *)((int)local_34 + local_11c);
                  local_30 = (undefined4 *)((int)local_30 + local_188);
                } while (uVar4 < local_12c[2]);
              }
              (**(code **)(*local_20 + 0x80))(local_20,0);
              (**(code **)(*piVar5 + 0x80))(piVar5,0);
              LeaveCriticalSection(DAT_56687464);
              iVar1 = 0;
            }
            else {
              (**(code **)(*local_20 + 0x80))(local_20,0);
              (**(code **)(*local_20 + 8))(local_20);
              (**(code **)(*piVar5 + 8))(piVar5);
              LeaveCriticalSection(DAT_56687464);
            }
          }
          else {
            (**(code **)(*local_20 + 8))(local_20);
            (**(code **)(*piVar5 + 8))(piVar5);
            LeaveCriticalSection(DAT_56687464);
          }
          goto LAB_5666b672;
        }
        if (iVar1 != 0) {
          LeaveCriticalSection(DAT_56687464);
          goto LAB_5666b672;
        }
        iVar1 = (**(code **)(*local_20 + 0x40))(local_20,2,local_54);
        if (iVar1 == 0) {
          (**(code **)(*piVar5 + 0x74))(piVar5,2,local_54);
        }
        iVar1 = (**(code **)(*local_20 + 0x40))(local_20,8,local_54);
        if (iVar1 == 0) {
          (**(code **)(*piVar5 + 0x74))(piVar5,8,local_54);
        }
        local_2c = 0x401000;
        iVar1 = (**(code **)(*local_20 + 0x30))(local_20,&local_2c,&local_38);
        (**(code **)(*local_20 + 8))(local_20);
        local_20 = local_38;
        if (iVar1 == -0x7789ff01) {
          (**(code **)(*piVar5 + 8))(piVar5);
          LeaveCriticalSection(DAT_56687464);
          iVar1 = 0;
          goto LAB_5666b672;
        }
        if (iVar1 != 0) {
          (**(code **)(*piVar5 + 8))(piVar5);
          LeaveCriticalSection(DAT_56687464);
          goto LAB_5666b672;
        }
        local_2c = 0x401000;
        iVar1 = (**(code **)(*piVar5 + 0x30))(piVar5,&local_2c,&local_38);
        (**(code **)(*piVar5 + 8))(piVar5);
        if (iVar1 == -0x7789ff01) {
          (**(code **)(*local_20 + 8))(local_20);
          LeaveCriticalSection(DAT_56687464);
          goto LAB_5666b672;
        }
        piVar5 = local_38;
      } while (iVar1 == 0);
      (**(code **)(*local_20 + 8))(local_20);
      LeaveCriticalSection(DAT_56687464);
    }
  }
LAB_5666b672:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


