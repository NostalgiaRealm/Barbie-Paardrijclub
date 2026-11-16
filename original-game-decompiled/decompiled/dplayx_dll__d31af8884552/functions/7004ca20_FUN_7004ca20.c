
/* ==== FUN_7004ca20 @ 7004ca20 ==== 
 * signature: uint __cdecl FUN_7004ca20(LPVOID param_1, undefined4 * param_2, int param_3, uint param_4, int param_5, int param_6, undefined4 * param_7)
 * body: 7004ca20-7004cea2
 */

uint __cdecl
FUN_7004ca20(LPVOID param_1,undefined4 *param_2,int param_3,uint param_4,int param_5,int param_6,
            undefined4 *param_7)

{
  undefined4 *puVar1;
  DWORD DVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *local_20;
  int local_1c;
  uint local_18;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  puVar1 = (undefined4 *)FUN_70057b90(0x50);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  local_18 = 9;
  if ((param_4 & 1) == 0) {
    if (((param_2[1] & 0x100) != 0) &&
       ((uVar6 = FUN_70057c50(), (int)uVar6 < 0 ||
        (uVar6 = FUN_7004c910((int)param_1,param_6), (int)uVar6 < 0)))) goto LAB_7004cd1c;
    local_1c = 1;
    puVar3 = param_2;
    puVar7 = puVar1;
    for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar1[0xb] = 0;
    local_18 = 0xb;
    if (param_5 == 0) {
      FUN_700446f0((UUID *)(puVar1 + 2));
    }
    FUN_70044940(puVar1 + 0xc,(short *)param_2[0xc]);
    FUN_70044940(puVar1 + 0xd,(short *)param_2[0xd]);
    DVar2 = GetTickCount();
    puVar1[0xe] = DVar2;
    puVar1[0xf] = 0;
    if (((short *)param_2[0xd] != (short *)0x0) &&
       (iVar4 = FUN_700448b0((short *)param_2[0xd]), 1 < iVar4)) {
      puVar1[1] = puVar1[1] | 0x400;
    }
  }
  else {
    local_1c = 0;
    local_20 = (undefined4 *)FUN_70044350((int)param_1,(char *)(param_2 + 2));
    if (local_20 == (undefined4 *)0x0) {
      uVar6 = 0x887700dc;
      goto LAB_7004cd1c;
    }
    uVar6 = local_20[1];
    if ((uVar6 & 0x100) == 0) {
      if (param_6 != 0) {
        uVar6 = 0x80070057;
        goto LAB_7004cd1c;
      }
      if (param_7 != (undefined4 *)0x0) {
        uVar6 = 0x80070057;
        goto LAB_7004cd1c;
      }
    }
    else if (param_3 != 0) {
      uVar6 = 0x8877000a;
      goto LAB_7004cd1c;
    }
    if (((uVar6 & 0x400) != 0) && (param_3 != 0)) {
      uVar6 = 0x8877000a;
      goto LAB_7004cd1c;
    }
    if (((uVar6 & 0x21) != 0) ||
       ((local_20[10] != 0 && ((uint)local_20[10] <= (uint)local_20[0xb])))) {
      uVar6 = 0x8877014a;
      goto LAB_7004cd1c;
    }
    if (((uVar6 & 0x100) != 0) &&
       (((*(uint *)((int)param_1 + 0xc) & 0x2000) == 0 && (uVar6 = FUN_70057c50(), (int)uVar6 < 0)))
       ) goto LAB_7004cd1c;
    puVar3 = local_20;
    puVar7 = puVar1;
    for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_70044940(puVar1 + 0xc,(short *)local_20[0xc]);
    FUN_70044940(puVar1 + 0xd,(short *)local_20[0xd]);
  }
  if (param_7 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_70057b90(0x14);
    *(undefined4 **)((int)param_1 + 0x98) = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      uVar6 = 0x8007000e;
      goto LAB_7004cd1c;
    }
    uVar6 = FUN_7004c850(puVar3,param_7,0);
    if ((int)uVar6 < 0) goto LAB_7004cd1c;
  }
  pcVar5 = EnterCriticalSection_exref;
  if ((*(uint *)((int)param_1 + 0xc) & 0x200) != 0) {
    LeaveCriticalSection(DAT_70067d18);
    uVar6 = FUN_700617d0(*(int **)((int)param_1 + 0xdc),puVar1,param_4,param_7);
    pcVar5 = EnterCriticalSection_exref;
    if ((int)uVar6 < 0) {
      EnterCriticalSection(DAT_70067d18);
      goto LAB_7004cd1c;
    }
    EnterCriticalSection(DAT_70067d18);
  }
  *(undefined4 **)((int)param_1 + 0x34) = puVar1;
  if (*(int *)(*(int *)((int)param_1 + 0x10) + 0x34) != 0) {
    local_10 = local_1c;
    if (local_1c == 0) {
      local_c = local_20[0x14];
    }
    else {
      local_c = 0;
    }
    local_8 = *(undefined4 *)((int)param_1 + 0xc0);
    local_4 = (param_4 & 0x80) >> 7;
    uVar6 = (**(code **)(*(int *)((int)param_1 + 0x10) + 0x34))(&local_10);
    if ((int)uVar6 < 0) {
LAB_7004cd1c:
      FUN_70057c00(puVar1);
      *(undefined4 *)((int)param_1 + 0x34) = 0;
      if (*(int *)((int)param_1 + 0x98) != 0) {
        FUN_70046840(*(int *)((int)param_1 + 0x98),0);
        FUN_70057c00(*(LPVOID *)((int)param_1 + 0x98));
        *(undefined4 *)((int)param_1 + 0x98) = 0;
      }
      return uVar6;
    }
  }
  uVar6 = FUN_7004c630((int)param_1);
  if ((int)uVar6 < 0) goto LAB_7004ce7c;
  if (param_3 == 0) {
    uVar6 = FUN_7004c300((int)param_1,local_18,(short *)param_2[0xd]);
    if ((int)uVar6 < 0) goto LAB_7004ce7c;
    if ((*(uint *)((int)param_1 + 0xc) & 0x200) != 0) {
      return uVar6;
    }
    if (((param_4 == 2) && ((param_2[1] & 0x100) != 0)) && (uVar6 = FUN_70057d50(), (int)uVar6 < 0))
    goto LAB_7004ce7c;
    if (DAT_70067d30 != 0) {
      FUN_7004c670((int)param_1);
    }
    if ((*(uint *)((int)param_1 + 0xc) & 0x80) != 0) {
      FUN_70050480((int)param_1);
    }
    if ((*(uint *)(*(int *)((int)param_1 + 0x34) + 4) & 0x40) != 0) {
      FUN_7004c6c0(param_1,1);
    }
    FUN_7004c7c0(param_1);
  }
  if (((local_18 & 2) != 0) ||
     (uVar6 = FUN_7004c420((int)param_1,local_20[0x17],param_3), -1 < (int)uVar6)) {
    if (*(int *)((int)param_1 + 0x98) != 0) {
      FUN_70046840(*(int *)((int)param_1 + 0x98),0);
      FUN_70057c00(*(LPVOID *)((int)param_1 + 0x98));
      *(undefined4 *)((int)param_1 + 0x98) = 0;
    }
    return 0;
  }
LAB_7004ce7c:
  LeaveCriticalSection(DAT_70067d18);
  FUN_70049160(*(int *)((int)param_1 + 4));
  (*pcVar5)(DAT_70067d18);
  return uVar6;
}


