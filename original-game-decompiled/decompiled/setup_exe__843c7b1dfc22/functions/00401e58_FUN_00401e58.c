
/* ==== FUN_00401e58 @ 00401e58 ==== 
 * signature: undefined4 __register FUN_00401e58(int param_1)
 * body: 00401e58-00401e82
 */

undefined4 FUN_00401e58(int param_1)

{
  undefined4 uVar1;
  uint local_c [2];
  
  FUN_004016d8(param_1 + 4,(int *)local_c);
  if ((local_c[0] != 0) && (uVar1 = FUN_00401dcc(local_c), (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


