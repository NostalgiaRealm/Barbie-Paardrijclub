
/* ==== FUN_00433d10 @ 00433d10 ==== 
 * signature: undefined4 __register FUN_00433d10(int param_1)
 * body: 00433d10-00433d53
 */

undefined4 FUN_00433d10(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = *(int *)(iVar1 + 0xc);
  if (-1 < iVar2 + -1) {
    local_8 = 0;
    do {
      FUN_00431134(*(int *)(param_1 + 0x1c),iVar3);
      iVar1 = FUN_00431250(*(int *)(param_1 + 0x18),local_8);
      iVar3 = iVar3 + *(int *)(iVar1 + 0x14);
      local_8 = local_8 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


