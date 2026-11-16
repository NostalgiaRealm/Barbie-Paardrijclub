
/* ==== FUN_70060ed0 @ 70060ed0 ==== 
 * signature: int __cdecl FUN_70060ed0(undefined4 * param_1, undefined4 * param_2)
 * body: 70060ed0-700610da
 */

int __cdecl FUN_70060ed0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  LPVOID local_10;
  LPVOID local_c;
  LPVOID local_8;
  LPVOID local_4;
  
  puVar3 = (undefined4 *)0x0;
  puVar4 = (undefined4 *)0x0;
  local_10 = (LPVOID)0x0;
  local_c = (LPVOID)0x0;
  local_4 = (LPVOID)0x0;
  local_8 = (LPVOID)0x0;
  puVar1 = (undefined4 *)FUN_70057b90(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    iVar5 = -0x7ff8fff2;
LAB_70061020:
    if (puVar1 != (undefined4 *)0x0) {
      FUN_70057c00(puVar1);
    }
    if (puVar4 != (undefined4 *)0x0) {
      FUN_70057c00(puVar4);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_70057c00(puVar3);
    }
    if (local_10 != (LPVOID)0x0) {
      FUN_70057c00(local_10);
    }
    if (local_c != (LPVOID)0x0) {
      FUN_70057c00(local_c);
    }
    if (local_8 != (LPVOID)0x0) {
      FUN_70057c00(local_8);
    }
    if (local_4 != (LPVOID)0x0) {
      FUN_70057c00(local_4);
    }
    return iVar5;
  }
  if (param_1[2] != 0) {
    puVar4 = (undefined4 *)FUN_70057b90(0x50);
    if (puVar4 == (undefined4 *)0x0) {
      iVar5 = -0x7ff8fff2;
      goto LAB_70061020;
    }
  }
  if (param_1[3] != 0) {
    puVar3 = (undefined4 *)FUN_70057b90(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      iVar5 = -0x7ff8fff2;
      goto LAB_70061020;
    }
  }
  puVar6 = param_1;
  puVar7 = puVar1;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)param_1[2];
    puVar7 = puVar4;
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)param_1[3];
    *puVar3 = *puVar6;
    puVar3[1] = puVar6[1];
    puVar3[2] = puVar6[2];
    puVar3[3] = puVar6[3];
  }
  iVar2 = param_1[2];
  if (iVar2 != 0) {
    if (*(LPCSTR *)(iVar2 + 0x30) != (LPCSTR)0x0) {
      iVar5 = FUN_70045430(&local_10,*(LPCSTR *)(iVar2 + 0x30));
      if (iVar5 < 0) goto LAB_70061020;
    }
    if (*(LPCSTR *)(iVar2 + 0x34) != (LPCSTR)0x0) {
      iVar5 = FUN_70045430(&local_c,*(LPCSTR *)(iVar2 + 0x34));
      if (iVar5 < 0) goto LAB_70061020;
    }
  }
  iVar2 = param_1[3];
  if (iVar2 != 0) {
    if (*(LPCSTR *)(iVar2 + 8) != (LPCSTR)0x0) {
      iVar5 = FUN_70045430(&local_8,*(LPCSTR *)(iVar2 + 8));
      if (iVar5 < 0) goto LAB_70061020;
    }
    if (*(LPCSTR *)(iVar2 + 0xc) != (LPCSTR)0x0) {
      iVar5 = FUN_70045430(&local_4,*(LPCSTR *)(iVar2 + 0xc));
      if (iVar5 < 0) goto LAB_70061020;
    }
  }
  puVar1[2] = puVar4;
  puVar1[3] = puVar3;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[0xc] = local_10;
    puVar4[0xd] = local_c;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[2] = local_8;
    puVar3[3] = local_4;
  }
  *param_2 = puVar1;
  return 0;
}


