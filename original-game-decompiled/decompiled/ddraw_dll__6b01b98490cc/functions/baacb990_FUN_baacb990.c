
/* ==== FUN_baacb990 @ baacb990 ==== 
 * signature: undefined4 __stdcall FUN_baacb990(int param_1)
 * body: baacb990-baacba2f
 */

undefined4 FUN_baacb990(int param_1)

{
  uint *puVar1;
  LPVOID pvVar2;
  HGDIOBJ h;
  DWORD DVar3;
  
  pvVar2 = *(LPVOID *)(*(int *)(param_1 + 4) + 0x10);
  if (pvVar2 != (LPVOID)0x0) {
    FUN_baac8b80(pvVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x10) = 0;
  }
  if ((*(uint *)(*(int *)(param_1 + 4) + 4) & 0x40) != 0) {
    SetSystemPaletteUse(*(HDC *)(*(int *)(*(int *)(param_1 + 4) + 8) + 0x24),1);
    puVar1 = (uint *)(*(int *)(param_1 + 4) + 4);
    *puVar1 = *puVar1 & 0xffffffbf;
  }
  if ((*(uint *)(*(int *)(param_1 + 4) + 4) & 4) != 0) {
    h = *(HGDIOBJ *)(*(int *)(param_1 + 4) + 0x14);
    if (h != (HGDIOBJ)0x0) {
      DVar3 = GetObjectType(h);
      if (DVar3 == 5) {
        DeleteObject(*(HGDIOBJ *)(*(int *)(param_1 + 4) + 0x14));
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x14) = 0;
    puVar1 = (uint *)(*(int *)(param_1 + 4) + 4);
    *puVar1 = *puVar1 & 0xfffffffb;
  }
  *(uint *)(*(int *)(param_1 + 4) + 4) = *(uint *)(*(int *)(param_1 + 4) + 4) & 0xffffff7f;
  *(undefined4 *)(param_1 + 8) = 0;
  return 1;
}


