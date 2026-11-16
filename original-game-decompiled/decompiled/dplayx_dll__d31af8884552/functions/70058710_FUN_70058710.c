
/* ==== FUN_70058710 @ 70058710 ==== 
 * signature: uint __cdecl FUN_70058710(int param_1, int param_2, uint param_3, undefined4 * param_4, SIZE_T param_5, uint param_6)
 * body: 70058710-7005898a
 */

uint __cdecl
FUN_70058710(int param_1,int param_2,uint param_3,undefined4 *param_4,SIZE_T param_5,uint param_6)

{
  undefined4 *puVar1;
  int iVar2;
  LPVOID pvVar3;
  DWORD DVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  LPVOID pvVar8;
  undefined4 *local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  SIZE_T local_4;
  
  local_10 = 0x80004005;
  pvVar8 = (LPVOID)0x0;
  local_8 = param_6 & 0x40;
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  puVar1 = param_4;
  if (local_8 != 0) {
    puVar1 = (undefined4 *)FUN_70057b90(param_5);
    if (puVar1 == (undefined4 *)0x0) {
      return 0x8007000e;
    }
    puVar6 = puVar1;
    for (uVar5 = param_5 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar6 = *param_4;
      param_4 = param_4 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar5 = param_5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)param_4;
      param_4 = (undefined4 *)((int)param_4 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    local_18 = puVar1;
    if ((*(int *)(param_1 + 0x1c) == 0) || ((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) == 0)) {
      puVar6 = (undefined4 *)(param_1 + 0xa8);
    }
    else if ((*(uint *)(param_3 + 4) & 1) == 0) {
      param_3 = FUN_70051860(param_1,*(uint *)(param_3 + 0x34));
      if (param_3 == 0) {
        local_10 = 0x88770096;
        goto LAB_70058954;
      }
      puVar6 = (undefined4 *)(*(int *)(param_3 + 0x60) + 8);
    }
    else {
      puVar6 = (undefined4 *)(*(int *)(param_3 + 0x60) + 8);
    }
    local_10 = FUN_70058e40(param_1,puVar6,puVar1,&param_5);
    if ((int)local_10 < 0) goto LAB_70058954;
  }
  iVar2 = FUN_7005a680(*(undefined4 *)(param_1 + 0x88),0x8003,0,0,&local_14);
  if ((iVar2 != 0) && (iVar2 = FUN_7005a6d0(local_14,puVar1,param_5,0), iVar2 != 0)) {
    local_c = 0;
    pvVar3 = FUN_7005a6f0(local_14,1,(LPCWSTR)0x0,0,0,&local_c);
    if ((pvVar3 != (LPVOID)0x0) || (DVar4 = GetLastError(), DVar4 == 0x80090004)) {
      local_4 = *(int *)(param_1 + 0x40) + param_5 + 0x1c + local_c;
      pvVar8 = (LPVOID)FUN_70057b90(local_4);
      if (pvVar8 != (LPVOID)0x0) {
        puVar7 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)pvVar8);
        puVar6 = puVar7 + 7;
        for (uVar5 = param_5 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar6 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar5 = param_5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar1;
          puVar1 = (undefined4 *)((int)puVar1 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        *puVar7 = 0x79616c70;
        puVar7[1] = 0x70022;
        puVar7[6] = 2;
        if (local_8 != 0) {
          puVar7[6] = 6;
        }
        puVar7[2] = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8);
        puVar7[4] = param_5;
        puVar7[3] = 0x1c;
        puVar7[5] = local_c;
        pvVar3 = FUN_7005a6f0(local_14,1,(LPCWSTR)0x0,0,
                              (int)pvVar8 + param_5 + *(int *)(param_1 + 0x40) + 0x1c,&local_c);
        if (pvVar3 != (LPVOID)0x0) {
          param_6 = param_6 & 0xffffff9f;
          local_10 = FUN_70054e50(param_1,param_2,param_3,(int)pvVar8,local_4,param_6);
        }
      }
    }
  }
LAB_70058954:
  FUN_7005a6b0(local_14);
  if (pvVar8 != (LPVOID)0x0) {
    FUN_70057c00(pvVar8);
  }
  if (local_18 != (undefined4 *)0x0) {
    FUN_70057c00(local_18);
  }
  return local_10;
}


