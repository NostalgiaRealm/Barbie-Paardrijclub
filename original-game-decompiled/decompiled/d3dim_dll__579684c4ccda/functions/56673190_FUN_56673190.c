
/* ==== FUN_56673190 @ 56673190 ==== 
 * signature: uint __stdcall FUN_56673190(int param_1, int * param_2)
 * body: 56673190-56673511
 */

uint FUN_56673190(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_10c [21];
  int local_b8;
  uint local_a0 [21];
  uint local_4c;
  uint local_38;
  undefined4 local_28;
  int *local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680c18;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffee8;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
    goto LAB_56673527;
  }
  if (param_2 == (int *)0x0) {
    uVar1 = 0x88760082;
    goto LAB_56673527;
  }
  local_8 = 0xffffffff;
  if (*(int *)(param_1 + 0x996) != 0) {
    uVar1 = 0x88760302;
    goto LAB_56673527;
  }
  EnterCriticalSection(DAT_56687464);
  if (*(int *)(*(int *)(param_1 + 0x972) + 0x28) == *(int *)(param_1 + 0x550)) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x887602c3;
    goto LAB_56673527;
  }
  puVar3 = local_a0;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_a0[0] = 0x6c;
  uVar1 = (**(code **)(*param_2 + 0x58))(param_2,local_a0);
  if (uVar1 != 0) {
    LeaveCriticalSection(DAT_56687464);
    goto LAB_56673527;
  }
  if ((local_38 & 0x2000) == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760064;
    goto LAB_56673527;
  }
  if (*(uint *)(*(int *)(*(int *)(param_1 + 0x972) + 0x44c) + 8) == local_4c) {
    if ((local_a0[3] < 0x801) && (local_a0[2] < 0x801)) {
      local_28 = 0x20000;
      iVar2 = (**(code **)(*param_2 + 0x30))(param_2,&local_28,&local_20);
      if ((iVar2 == 0) || (iVar2 == -0x7789ff01)) {
        if (local_20 != (int *)0x0) {
          (**(code **)(*local_20 + 8))(local_20);
        }
        iVar2 = (**(code **)(*param_2 + 0x50))(param_2,&local_24);
        if (iVar2 != 0) {
          if (iVar2 != -0x7789fdc4) {
            LeaveCriticalSection(DAT_56687464);
            goto LAB_56673522;
          }
          if (local_4c < 0x10) {
            LeaveCriticalSection(DAT_56687464);
            uVar1 = 0x8876023c;
            goto LAB_56673527;
          }
        }
        if (local_24 != (int *)0x0) {
          (**(code **)(*local_24 + 8))(local_24);
        }
        puVar3 = local_10c;
        for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
        local_10c[0] = 0x6c;
        if (local_20 == (int *)0x0) {
          if (*(int *)(*(int *)(param_1 + 0x972) + 0x2c) == 0) {
LAB_56673441:
            uVar1 = FUN_56662c20(param_1,param_2);
            if (uVar1 == 0) {
              uVar1 = (**(code **)(param_1 + 0x986))(param_2,local_20,local_24,param_1);
              if (uVar1 == 0) {
                *(uint *)(param_1 + 0x4c) = local_a0[3];
                *(uint *)(param_1 + 0x50) = local_a0[2];
                *(undefined4 *)(*(int *)(param_1 + 0x96a) + 200) =
                     *(undefined4 *)(*(int *)(param_1 + 0x972) + 0x44c);
                *(undefined4 *)(*(int *)(param_1 + 0x96a) + 0xcc) =
                     *(undefined4 *)(*(int *)(param_1 + 0x972) + 0x450);
                for (iVar2 = **(int **)(param_1 + 0x54c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
                  *(uint *)(iVar2 + 0xc) = local_a0[3];
                  *(uint *)(iVar2 + 0x10) = local_a0[2];
                }
                FUN_56673540(param_1);
                uVar1 = 0;
              }
              else {
                LeaveCriticalSection(DAT_56687464);
              }
            }
            else {
              LeaveCriticalSection(DAT_56687464);
            }
            goto LAB_56673527;
          }
          LeaveCriticalSection(DAT_56687464);
        }
        else {
          uVar1 = (**(code **)(*local_20 + 0x58))(local_20,local_10c);
          if (uVar1 != 0) {
            LeaveCriticalSection(DAT_56687464);
            goto LAB_56673527;
          }
          iVar2 = *(int *)(*(int *)(param_1 + 0x972) + 0x450);
          if ((iVar2 == 0) || (*(int *)(iVar2 + 8) != local_b8)) {
            LeaveCriticalSection(DAT_56687464);
          }
          else {
            if ((local_10c[2] == local_a0[2]) && (local_10c[3] == local_a0[3])) goto LAB_56673441;
            LeaveCriticalSection(DAT_56687464);
          }
        }
      }
      else {
        LeaveCriticalSection(DAT_56687464);
      }
    }
    else {
      LeaveCriticalSection(DAT_56687464);
    }
  }
  else {
    LeaveCriticalSection(DAT_56687464);
  }
LAB_56673522:
  uVar1 = 0x80070057;
LAB_56673527:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


