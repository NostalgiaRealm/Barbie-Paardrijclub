
/* ==== FUN_00406fb8 @ 00406fb8 ==== 
 * signature: undefined __register FUN_00406fb8(int param_1, int * param_2)
 * body: 00406fb8-00406fe8
 */

void FUN_00406fb8(int param_1,int *param_2)

{
  uint uVar1;
  
  for (uVar1 = FUN_004035f8(param_1); (0 < (int)uVar1 && (*(byte *)(param_1 + -1 + uVar1) < 0x21));
      uVar1 = uVar1 - 1) {
  }
  FUN_004037fc(param_1,1,uVar1,param_2);
  return;
}


