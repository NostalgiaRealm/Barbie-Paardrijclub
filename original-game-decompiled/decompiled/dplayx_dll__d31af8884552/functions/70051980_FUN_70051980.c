
/* ==== FUN_70051980 @ 70051980 ==== 
 * signature: int __cdecl FUN_70051980(int param_1)
 * body: 70051980-700519d9
 */

int __cdecl FUN_70051980(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  
  bVar2 = false;
  iVar3 = 0;
  uVar4 = 0xffffffff;
  for (iVar1 = *(int *)(param_1 + 0x14); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x48)) {
    if (((*(uint *)(iVar1 + 4) & 1) != 0) && (*(uint *)(iVar1 + 8) < uVar4)) {
      bVar2 = true;
      uVar4 = *(uint *)(iVar1 + 8);
    }
  }
  if (!bVar2) {
    return -0x7fffbffb;
  }
  if (*(uint *)(*(int *)(param_1 + 0x1c) + 8) == uVar4) {
    iVar3 = FUN_70051890(param_1);
  }
  return iVar3;
}


