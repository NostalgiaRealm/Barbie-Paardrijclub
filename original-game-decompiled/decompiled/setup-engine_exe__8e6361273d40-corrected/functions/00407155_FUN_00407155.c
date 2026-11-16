
/* ==== FUN_00407155 @ 00407155 ==== 
 * signature: undefined4 __register FUN_00407155(byte * param_1, undefined4 param_2, int param_3)
 * body: 00407155-00407157
 */

undefined4 FUN_00407155(byte *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iStack_8;
  
  iStack_8 = param_3;
  uVar1 = FUN_00402a20(param_1,&iStack_8);
  if (iStack_8 != 0) {
    uVar1 = param_2;
  }
  return uVar1;
}


