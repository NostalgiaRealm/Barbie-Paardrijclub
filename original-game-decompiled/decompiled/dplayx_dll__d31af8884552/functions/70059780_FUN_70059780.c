
/* ==== FUN_70059780 @ 70059780 ==== 
 * signature: int __cdecl FUN_70059780(int param_1, int param_2, uint param_3, undefined4 param_4)
 * body: 70059780-70059974
 */

int __cdecl FUN_70059780(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  uint local_4;
  
  puVar5 = (undefined4 *)0x0;
  local_10 = 0;
  local_14 = 0;
  local_8 = 0;
  local_1c = (undefined4 *)0x0;
  local_18 = FUN_70051770(param_1,param_3);
  if (local_18 == 0) {
    return -0x7fffbffb;
  }
  iVar1 = FUN_70059b70(param_1,*(int *)(param_2 + 0x14) + param_2,*(undefined4 *)(param_2 + 0x10),
                       &local_10);
  if (-1 < iVar1) {
    iVar1 = FUN_70059b70(param_1,*(int *)(param_2 + 0xc) + param_2,*(undefined4 *)(param_2 + 8),
                         &local_8);
    if (-1 < iVar1) {
      iVar2 = FUN_7005a580(*(undefined4 *)(param_1 + 0x88),
                           *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x14),1,&local_14);
      if (iVar2 == 0) {
        DVar3 = GetLastError();
        if (DVar3 == 0x80090008) {
          iVar1 = -0x7ff8ffa9;
        }
      }
      else {
        iVar1 = FUN_70059ab0(&local_14,local_10,&local_1c,&local_c);
        if (-1 < iVar1) {
          local_4 = *(int *)(param_1 + 0x40) + 0x18 + local_c;
          puVar5 = (undefined4 *)FUN_70057b90(local_4);
          if (puVar5 == (undefined4 *)0x0) {
            iVar1 = -0x7ff8fff2;
          }
          else {
            puVar7 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)puVar5);
            *puVar7 = 0x79616c70;
            puVar7[1] = 0x7002c;
            puVar7[3] = 0x18;
            puVar7[2] = local_c;
            puVar6 = local_1c;
            puVar7 = (undefined4 *)((int)puVar7 + puVar7[3]);
            for (uVar4 = local_c >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            for (local_c = local_c & 3; local_c != 0; local_c = local_c - 1) {
              *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              puVar7 = (undefined4 *)((int)puVar7 + 1);
            }
            iVar1 = FUN_70058990(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 8),param_3,
                                 puVar5,local_4,0x20,param_4);
            if (-1 < iVar1) {
              *(int *)(local_18 + 8) = local_14;
              *(int *)(local_18 + 0xc) = local_8;
              *(int *)(local_18 + 0x10) = local_10;
              if (puVar5 != (undefined4 *)0x0) {
                FUN_70057c00(puVar5);
              }
              if (local_1c != (undefined4 *)0x0) {
                FUN_70057c00(local_1c);
              }
              return 0;
            }
          }
        }
      }
    }
  }
  FUN_7005a5a0(local_14);
  FUN_7005a5a0(local_8);
  FUN_7005a5a0(local_10);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_70057c00(puVar5);
  }
  if (local_1c != (undefined4 *)0x0) {
    FUN_70057c00(local_1c);
  }
  return iVar1;
}


