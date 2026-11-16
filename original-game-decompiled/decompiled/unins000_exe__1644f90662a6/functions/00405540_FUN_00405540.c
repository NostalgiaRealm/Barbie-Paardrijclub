
/* ==== FUN_00405540 @ 00405540 ==== 
 * signature: undefined4 __register FUN_00405540(byte * param_1, undefined4 param_2, int param_3)
 * body: 00405540-00405555
 */

undefined4 FUN_00405540(byte *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = param_3;
  uVar1 = FUN_0040277c(param_1,&local_8);
  if (local_8 != 0) {
    uVar1 = param_2;
  }
  return uVar1;
}


