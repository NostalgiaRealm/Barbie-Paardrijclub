
/* ==== FUN_70058c40 @ 70058c40 ==== 
 * signature: uint __cdecl FUN_70058c40(int param_1, int param_2)
 * body: 70058c40-70058cbe
 */

uint __cdecl FUN_70058c40(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((*(int *)(param_1 + 0x1c) == 0) || ((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) == 0)) {
    iVar1 = *(int *)(param_1 + 0xa4);
  }
  else {
    iVar1 = FUN_700517d0(param_1,*(uint *)(param_2 + 8));
    if (iVar1 == 0) {
      return 0x88770096;
    }
    if (iVar1 == -1) {
      iVar1 = FUN_70051770(param_1,*(uint *)(param_2 + 8));
      if (iVar1 == 0) {
        return 0x80004005;
      }
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x60);
    }
  }
  uVar2 = FUN_70058bc0(iVar1,param_2 + *(int *)(param_2 + 0xc),*(int *)(param_2 + 0x10),
                       *(int *)(param_2 + 0x10) + *(int *)(param_2 + 0xc) + param_2,
                       *(undefined4 *)(param_2 + 0x14));
  return uVar2;
}


