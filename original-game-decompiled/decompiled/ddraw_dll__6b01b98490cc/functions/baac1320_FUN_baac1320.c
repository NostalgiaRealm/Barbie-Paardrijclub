
/* ==== FUN_baac1320 @ baac1320 ==== 
 * signature: undefined __cdecl FUN_baac1320(int param_1, uint param_2)
 * body: baac1320-baac13c8
 */

void __cdecl FUN_baac1320(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0x8c);
  if ((param_2 & 1) == 0) {
    puVar1 = (uint *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4);
    *puVar1 = *puVar1 | 0x1000;
    iVar2 = *(int *)(*(int *)(iVar2 + 4) + 4);
    if ((param_2 & 8) != 0) {
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x800;
      return;
    }
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffff7ff;
  }
  else {
    iVar4 = iVar2;
    while( true ) {
      iVar3 = *(int *)(*(int *)(iVar4 + 4) + 4);
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 0x1000;
      iVar3 = *(int *)(*(int *)(iVar4 + 4) + 4);
      uVar5 = *(uint *)(iVar3 + 4);
      if ((param_2 & 8) == 0) {
        uVar5 = uVar5 & 0xfffff7ff;
      }
      else {
        uVar5 = uVar5 | 0x800;
      }
      *(uint *)(iVar3 + 4) = uVar5;
      iVar4 = FUN_baaa1070(iVar4);
      if (iVar4 == 0) break;
      if (*(int *)(iVar4 + 4) == *(int *)(iVar2 + 4)) {
        return;
      }
    }
  }
  return;
}


