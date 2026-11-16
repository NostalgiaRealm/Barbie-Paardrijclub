
/* ==== FUN_7004c370 @ 7004c370 ==== 
 * signature: undefined4 __cdecl FUN_7004c370(int param_1, int param_2)
 * body: 7004c370-7004c413
 */

undefined4 __cdecl FUN_7004c370(int param_1,int param_2)

{
  int iVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_2 + 0x18);
  pvVar2 = *(LPVOID *)(*(int *)(param_1 + 0x34) + 0x30);
  if (pvVar2 != (LPVOID)0x0) {
    FUN_70057c00(pvVar2);
  }
  pvVar2 = *(LPVOID *)(*(int *)(param_1 + 0x34) + 0x34);
  if (pvVar2 != (LPVOID)0x0) {
    FUN_70057c00(pvVar2);
  }
  puVar4 = (undefined4 *)(iVar1 + param_2);
  puVar5 = *(undefined4 **)(param_1 + 0x34);
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  if (*(int *)(param_2 + 0x1c) == 0) {
    local_4 = 0;
  }
  else {
    FUN_70044940(&local_4,(short *)(*(int *)(param_2 + 0x1c) + param_2));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x30) = local_4;
  if (*(int *)(param_2 + 0x20) == 0) {
    local_4 = 0;
  }
  else {
    FUN_70044940(&local_4,(short *)(*(int *)(param_2 + 0x20) + param_2));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x34) = local_4;
  return 0;
}


