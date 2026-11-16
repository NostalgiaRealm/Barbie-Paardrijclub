
/* ==== FUN_700595e0 @ 700595e0 ==== 
 * signature: int __cdecl FUN_700595e0(int param_1, undefined4 param_2)
 * body: 700595e0-70059777
 */

int __cdecl FUN_700595e0(int param_1,undefined4 param_2)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *local_10;
  SIZE_T local_c;
  int local_8;
  uint local_4;
  
  uVar6 = 0x80004005;
  puVar5 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_c = 0;
  local_8 = 0;
  iVar1 = FUN_7005a580(*(undefined4 *)(param_1 + 0x88),
                       *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x14),1,&local_8);
  if (iVar1 == 0) {
    DVar2 = GetLastError();
    if (DVar2 == 0x80090008) {
      uVar6 = 0x80070057;
    }
  }
  else {
    uVar6 = FUN_70059ab0(&local_8,param_2,&local_10,&local_c);
    if (-1 < (int)uVar6) {
      local_4 = *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x94) + 0x18 + local_c;
      puVar5 = (undefined4 *)FUN_70057b90(local_4);
      if (puVar5 == (undefined4 *)0x0) {
        uVar6 = 0x8007000e;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)puVar5);
        *puVar4 = 0x79616c70;
        puVar4[1] = 0x7002b;
        puVar4[5] = 0x18;
        iVar1 = *(int *)(param_1 + 0x94);
        puVar4[4] = iVar1;
        puVar4[3] = puVar4[5] + iVar1;
        puVar4[2] = local_c;
        uVar6 = *(uint *)(param_1 + 0x94);
        puVar7 = *(undefined4 **)(param_1 + 0x90);
        puVar8 = (undefined4 *)(puVar4[5] + (int)puVar4);
        for (uVar3 = uVar6 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        puVar7 = local_10;
        puVar8 = (undefined4 *)(puVar4[3] + (int)puVar4);
        for (uVar6 = local_c >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        for (uVar6 = local_c & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        uVar6 = FUN_70054fb0(param_1,*(int *)(param_1 + 0x1c),*(uint *)(param_1 + 100),puVar5,
                             local_4,1);
        if (-1 < (int)uVar6) {
          *(int *)(param_1 + 0xa8) = local_8;
          if (puVar5 != (undefined4 *)0x0) {
            FUN_70057c00(puVar5);
          }
          if (local_10 != (undefined4 *)0x0) {
            FUN_70057c00(local_10);
          }
          return 0;
        }
      }
    }
  }
  FUN_7005a5a0(local_8);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_70057c00(puVar5);
  }
  if (local_10 != (undefined4 *)0x0) {
    FUN_70057c00(local_10);
  }
  return uVar6;
}


