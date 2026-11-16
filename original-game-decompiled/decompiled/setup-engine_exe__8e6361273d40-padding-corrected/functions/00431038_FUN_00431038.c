
/* ==== FUN_00431038 @ 00431038 ==== 
 * signature: undefined4 __register FUN_00431038(byte * param_1, undefined4 param_2, int param_3)
 * body: 00431038-0043104a
 */

undefined4 FUN_00431038(byte *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int local_4;
  
  local_4 = param_3;
  uVar1 = FUN_00402a20(param_1,&local_4);
  if (local_4 != 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


