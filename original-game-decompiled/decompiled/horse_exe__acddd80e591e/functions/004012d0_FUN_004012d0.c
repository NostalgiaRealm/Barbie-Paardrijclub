
/* ==== FUN_004012d0 @ 004012d0 ==== 
 * signature: undefined1 * __cdecl FUN_004012d0(int * param_1, LPCSTR param_2)
 * body: 004012d0-004014ba
 */

undefined1 * __cdecl FUN_004012d0(int *param_1,LPCSTR param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  HRSRC hResInfo;
  HGLOBAL hResData;
  uint *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  HFILE hFile;
  undefined1 *puVar7;
  uint uVar8;
  bool bVar9;
  undefined1 local_43c [4];
  int local_438 [3];
  ushort local_42a;
  int local_418;
  undefined1 local_410 [16];
  undefined1 local_400 [1024];
  
  uVar8 = 0;
  puVar7 = local_400 + 1;
  do {
    puVar7[-1] = (char)((((int)uVar8 >> 5 & 7U) * 0xff) / 7);
    uVar3 = uVar8 & 3;
    *puVar7 = (char)((((int)uVar8 >> 2 & 7U) * 0xff) / 7);
    uVar8 = uVar8 + 1;
    puVar7[1] = (char)((ulonglong)((longlong)(int)(uVar3 * 0xff) * 0x55555556) >> 0x20);
    puVar7[2] = 0;
    puVar7 = puVar7 + 4;
  } while ((int)uVar8 < 0x100);
  if (param_2 == (LPCSTR)0x0) goto LAB_00401492;
  hResInfo = FindResourceA((HMODULE)0x0,param_2,(LPCSTR)0x2);
  if (hResInfo != (HRSRC)0x0) {
    hResData = LoadResource((HMODULE)0x0,hResInfo);
    puVar4 = LockResource(hResData);
    if (puVar4 == (uint *)0x0) {
      OutputDebugStringA(s_lock_resource_failed_0040f05c);
    }
    iVar1 = *puVar4 + (int)puVar4;
    if (((puVar4 == (uint *)0x0) || (*puVar4 < 0x28)) || (8 < *(ushort *)((int)puVar4 + 0xe))) {
      uVar8 = 0;
    }
    else {
      uVar8 = puVar4[8];
      if (uVar8 == 0) {
        uVar8 = 1 << ((byte)*(ushort *)((int)puVar4 + 0xe) & 0x1f);
      }
    }
    if (0 < (int)uVar8) {
      puVar7 = local_400;
      puVar5 = (undefined1 *)(iVar1 + 1);
      do {
        puVar6 = puVar5 + 4;
        *puVar7 = puVar5[1];
        puVar6[(int)(local_410 + (0xc - iVar1))] = *puVar5;
        puVar6[(int)(local_410 + (0xd - iVar1))] = puVar5[-1];
        puVar5[(int)(local_400 + (2 - iVar1))] = 0;
        puVar7 = puVar7 + 4;
        uVar8 = uVar8 - 1;
        puVar5 = puVar6;
      } while (uVar8 != 0);
    }
    goto LAB_00401492;
  }
  hFile = _lopen(param_2,0);
  if (hFile == -1) goto LAB_00401492;
  _lread(hFile,local_410,0xe);
  _lread(hFile,local_438,0x28);
  _lread(hFile,local_400,0x400);
  _lclose(hFile);
  if (local_438[0] == 0x28) {
    if (8 < local_42a) {
      local_418 = 0;
      goto LAB_00401478;
    }
    bVar9 = false;
    if (local_418 == 0) {
      local_418 = 1 << ((byte)local_42a & 0x1f);
      goto LAB_00401478;
    }
  }
  else {
    local_418 = 0;
LAB_00401478:
    bVar9 = local_418 == 0;
  }
  if (!bVar9 && -1 < local_418) {
    puVar7 = local_400 + 2;
    do {
      uVar2 = puVar7[-2];
      puVar7[-2] = *puVar7;
      *puVar7 = uVar2;
      puVar7 = puVar7 + 4;
      local_418 = local_418 + -1;
    } while (local_418 != 0);
  }
LAB_00401492:
  puVar7 = local_43c;
  (**(code **)(*param_1 + 0x14))(param_1,4,local_400,puVar7,0);
  return puVar7;
}


