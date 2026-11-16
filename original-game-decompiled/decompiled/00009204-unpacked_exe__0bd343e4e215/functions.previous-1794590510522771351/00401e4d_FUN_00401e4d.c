
/* ==== FUN_00401e4d @ 00401e4d ==== 
 * signature: undefined4 __register FUN_00401e4d(int param_1)
 * body: 00401e4d-00401e4f
 */

undefined4 FUN_00401e4d(int param_1)

{
  undefined4 uVar1;
  uint auStack_c [2];
  
  FUN_004016d0(param_1 + 4,(int *)auStack_c);
  if ((auStack_c[0] != 0) && (uVar1 = FUN_00401dc4(auStack_c), (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


