
/* ==== FUN_baab6820 @ baab6820 ==== 
 * signature: undefined4 __cdecl FUN_baab6820(int param_1, int param_2)
 * body: baab6820-baab68ac
 */

undefined4 __cdecl FUN_baab6820(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_baad9028;
  while( true ) {
    if (iVar2 == 0) {
      return 1;
    }
    if (((*(int *)(*(int *)(iVar2 + 4) + 4) == param_1) &&
        (iVar1 = *(int *)(*(int *)(iVar2 + 4) + 0x2c), iVar1 != 0)) &&
       ((*(uint *)(*(int *)(iVar1 + 4) + 0x1c) & 0x10000000) == 0)) break;
    iVar2 = *(int *)(iVar2 + 8);
  }
  uVar3 = *(uint *)(*(int *)(iVar1 + 4) + 0x20);
  if (((uVar3 & 0x800) != 0) && ((*(uint *)(param_2 + 0x68) & 0x4000) != 0)) {
    uVar3 = *(uint *)(param_2 + 0x68) & 0xffffbfff;
    *(uint *)(param_2 + 0x68) = uVar3;
    *(uint *)(param_2 + 0x68) = uVar3 | 0x800;
    return 0;
  }
  if ((uVar3 & 0x4000) == 0) {
    return 1;
  }
  if ((*(uint *)(param_2 + 0x68) & 0x800) == 0) {
    return 1;
  }
  uVar3 = *(uint *)(param_2 + 0x68) & 0xfffff7ff;
  *(uint *)(param_2 + 0x68) = uVar3;
  *(uint *)(param_2 + 0x68) = uVar3 | 0x4000;
  return 0;
}


