
/* ==== FUN_0040553d @ 0040553d ==== 
 * signature: undefined4 __register FUN_0040553d(byte * param_1, undefined4 param_2, int param_3)
 * body: 0040553d-0040553f
 */

undefined4 FUN_0040553d(byte *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iStack_8;
  
  iStack_8 = param_3;
  uVar1 = FUN_0040277c(param_1,&iStack_8);
  if (iStack_8 != 0) {
    uVar1 = param_2;
  }
  return uVar1;
}


