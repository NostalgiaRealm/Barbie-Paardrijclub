
/* ==== FUN_baab6a90 @ baab6a90 ==== 
 * signature: undefined4 __cdecl FUN_baab6a90(int * param_1, int param_2)
 * body: baab6a90-baab6b84
 */

undefined4 __cdecl FUN_baab6a90(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  BOOL BVar6;
  uint uVar7;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 *local_c;
  undefined1 local_8 [4];
  DWORD local_4;
  
  iVar2 = *param_1;
  iVar3 = *(int *)(param_1[1] + -4);
  if (*(int *)(iVar2 + 0xc) != 0) {
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
    return 0;
  }
  local_1c = *(uint *)(param_1[1] + 0x14);
  puVar1 = (undefined4 *)(iVar3 + 8);
  local_18 = *(int *)(iVar2 + 0x10);
  local_10 = iVar3 + 4;
  local_14 = 0;
  local_c = puVar1;
  BVar6 = DeviceIoControl(*(HANDLE *)(param_2 + 0x44),0x1c,&local_1c,0x14,local_8,4,&local_4,
                          (LPOVERLAPPED)0x0);
  if (BVar6 == 0) {
    *(undefined4 *)(iVar3 + 4) = 0;
    *puVar1 = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    return 0x88760280;
  }
  puVar4 = (uint *)*puVar1;
  uVar7 = (local_1c & 0xfff) + local_18 + 0xfff >> 0xc;
  *(uint *)(iVar3 + 0xc) = uVar7;
  puVar5 = puVar4;
  for (; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar5 = *puVar5 & 0xfffff000;
    puVar5 = puVar5 + 1;
  }
  *puVar4 = *puVar4 | local_1c & 0xfff;
  *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
  FUN_baac6210(param_1);
  return 0;
}


