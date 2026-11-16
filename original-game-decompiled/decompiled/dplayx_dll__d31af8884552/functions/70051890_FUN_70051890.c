
/* ==== FUN_70051890 @ 70051890 ==== 
 * signature: int __cdecl FUN_70051890(int param_1)
 * body: 70051890-7005197b
 */

int __cdecl FUN_70051890(int param_1)

{
  LPVOID pvVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x28) != 0) {
    local_c = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8);
    local_8 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4);
    local_4 = *(undefined4 *)(param_1 + 0xc0);
    (**(code **)(*(int *)(param_1 + 0x10) + 0x28))(&local_c);
  }
  pvVar1 = *(LPVOID *)(*(int *)(param_1 + 0x1c) + 0x24);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_70057c00(pvVar1);
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x24) = 0;
  }
  pvVar1 = *(LPVOID *)(*(int *)(param_1 + 0x1c) + 0x2c);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_70057c00(pvVar1);
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x2c) = 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x30) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x28) = 0;
  *(uint *)(*(int *)(param_1 + 0x1c) + 4) = *(uint *)(*(int *)(param_1 + 0x1c) + 4) | 2;
  iVar2 = FUN_70049770(param_1,*(int *)(param_1 + 0x1c),1,0);
  if (-1 < iVar2) {
    *(int *)(param_1 + 100) = *(int *)(param_1 + 0x1c);
    FUN_70055990(param_1,0xb,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 8),0);
    FUN_70055230(param_1,*(int *)(param_1 + 0x1c),1,(short *)0x0);
    FUN_70055c90(param_1);
    DVar3 = GetTickCount();
    *(DWORD *)(param_1 + 0xcc) = DVar3;
    iVar2 = 0;
  }
  return iVar2;
}


