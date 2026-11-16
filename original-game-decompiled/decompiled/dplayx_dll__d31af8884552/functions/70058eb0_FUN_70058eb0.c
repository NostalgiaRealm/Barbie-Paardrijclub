
/* ==== FUN_70058eb0 @ 70058eb0 ==== 
 * signature: uint __cdecl FUN_70058eb0(int param_1, int param_2)
 * body: 70058eb0-70058f4e
 */

uint __cdecl FUN_70058eb0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((*(uint *)(param_1 + 0xc) & 0x1000) == 0) {
    return 0x88770802;
  }
  if ((*(int *)(param_1 + 0x1c) == 0) || ((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) == 0)) {
    puVar2 = (undefined4 *)(param_1 + 0xac);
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
      puVar2 = (undefined4 *)(iVar1 + 0xc);
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x60) + 0xc);
    }
  }
  iVar1 = FUN_7005a650(*puVar2,0,1,0,*(int *)(param_2 + 0xc) + param_2,param_2 + 0x10);
  return -(uint)(iVar1 == 0) & 0x80004005;
}


