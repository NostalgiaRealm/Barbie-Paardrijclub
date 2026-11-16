
/* ==== FUN_004214e2 @ 004214e2 ==== 
 * signature: undefined4 __register FUN_004214e2(int param_1)
 * body: 004214e2-00421508
 */

undefined4 FUN_004214e2(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_004214dc(param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_0041df00(*(int *)(param_1 + 0x120));
    if (iVar2 != 0) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


