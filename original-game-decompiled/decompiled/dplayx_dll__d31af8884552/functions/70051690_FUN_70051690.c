
/* ==== FUN_70051690 @ 70051690 ==== 
 * signature: undefined4 __cdecl FUN_70051690(int param_1, uint param_2)
 * body: 70051690-70051730
 */

undefined4 __cdecl FUN_70051690(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  LPVOID pvVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == 0) {
    return 0x8000ffff;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 == 1) {
    return 0;
  }
  uVar5 = *(uint *)(*(int *)(param_1 + 0x34) + 0x38) ^ param_2;
  uVar4 = uVar5 & 0xffff;
  if (*(uint *)(param_1 + 0x2c) <= uVar4) {
    return 0x8000ffff;
  }
  iVar1 = uVar4 * 0xc;
  if (*(uint *)(iVar2 + 4 + uVar4 * 0xc) != uVar5 >> 0x10) {
    return 0x8000ffff;
  }
  if ((*(int *)(iVar1 + iVar2) == -1) &&
     (pvVar3 = *(LPVOID *)(iVar1 + 8 + iVar2), pvVar3 != (LPVOID)0x0)) {
    FUN_70057c00(pvVar3);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar1) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 8 + iVar1) = 0;
  return 0;
}


