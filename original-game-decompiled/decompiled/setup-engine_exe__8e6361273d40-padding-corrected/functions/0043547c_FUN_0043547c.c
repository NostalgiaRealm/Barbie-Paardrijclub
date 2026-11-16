
/* ==== FUN_0043547c @ 0043547c ==== 
 * signature: undefined4 __register FUN_0043547c(int param_1, int param_2, int param_3)
 * body: 0043547c-004354d3
 */

undefined4 FUN_0043547c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint3 extraout_var;
  uint uVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_3 + 0x18);
  iVar4 = *(int *)(iVar1 + 0xc);
  if (-1 < iVar4 + -1) {
    uVar3 = 0;
    do {
      iVar1 = FUN_00431250(*(int *)(param_3 + 0x1c),uVar3);
      iVar2 = FUN_00431250(*(int *)(param_3 + 0x18),uVar3);
      FUN_004354d4((VARIANT *)(param_1 + iVar1),(VARIANTARG *)(param_2 + iVar1),1,iVar2);
      iVar1 = (uint)extraout_var << 8;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


