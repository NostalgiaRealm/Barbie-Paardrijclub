
/* ==== FUN_00401e55 @ 00401e55 ==== 
 * signature: undefined4 __register FUN_00401e55(int param_1)
 * body: 00401e55-00401e57
 */

undefined4 FUN_00401e55(int param_1)

{
  undefined4 uVar1;
  uint auStack_c [2];
  
  FUN_004016d8(param_1 + 4,(int *)auStack_c);
  if ((auStack_c[0] != 0) && (uVar1 = FUN_00401dcc(auStack_c), (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


