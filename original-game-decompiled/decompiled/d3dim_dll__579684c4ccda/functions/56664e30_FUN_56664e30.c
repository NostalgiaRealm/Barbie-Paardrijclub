
/* ==== FUN_56664e30 @ 56664e30 ==== 
 * signature: int __stdcall FUN_56664e30(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 * param_5)
 * body: 56664e30-56665010
 */

int FUN_56664e30(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_84 [13];
  undefined4 *local_50 [3];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566801b8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff70;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar2 = -0x7789ff7e;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7789ff7e;
    }
    else if (param_2 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7789ff7e;
    }
    else if (param_3 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7789ff7e;
    }
    else if (param_5 == (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_56687464);
      iVar2 = -0x7789ff7e;
    }
    else {
      local_8 = 0xffffffff;
      if (*(int *)(param_3 + 0x14) == iVar1) {
        if (*(int *)(param_2 + 8) == iVar1) {
          if (*(int *)(param_2 + 0x5c) == 0) {
            if (*(int *)(iVar1 + 0x40) != *(int *)(param_3 + 0x2c)) {
              iVar2 = FUN_5666c050(param_3);
              if (iVar2 != 0) {
                LeaveCriticalSection(DAT_56687464);
                goto LAB_56665032;
              }
            }
            puVar3 = local_84;
            for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar3 = 0;
              puVar3 = puVar3 + 1;
            }
            local_84[0] = 0x34;
            local_84[1] = *(undefined4 *)(param_2 + 0x60);
            puVar3 = (undefined4 *)(param_2 + 0x30);
            puVar4 = local_84 + 2;
            for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + 1;
              puVar4 = puVar4 + 1;
            }
            local_50[0] = local_84;
            local_40 = param_5[1];
            local_44 = *param_5;
            local_3c = param_5[2];
            local_38 = param_5[3];
            iVar1 = *(int *)(iVar1 + 0x54c);
            iVar2 = (**(code **)(iVar1 + 0xec))(*(undefined4 *)(iVar1 + 0xf0),0x1d,iVar1,local_50);
            LeaveCriticalSection(DAT_56687464);
          }
          else {
            LeaveCriticalSection(DAT_56687464);
            iVar2 = -0x7789fd36;
          }
          goto LAB_56665032;
        }
        LeaveCriticalSection(DAT_56687464);
      }
      else {
        LeaveCriticalSection(DAT_56687464);
      }
      iVar2 = -0x7ff8ffa9;
    }
  }
LAB_56665032:
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


