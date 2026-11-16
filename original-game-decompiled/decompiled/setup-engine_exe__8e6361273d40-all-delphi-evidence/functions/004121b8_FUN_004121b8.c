
/* ==== FUN_004121b8 @ 004121b8 ==== 
 * signature: int __register FUN_004121b8(int param_1)
 * body: 004121b8-004121cf
 */

int FUN_004121b8(int param_1)

{
  int iVar1;
  
  iVar1 = -1;
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar1 = FUN_00412408(*(int *)(param_1 + 0x44),param_1);
  }
  return iVar1;
}


