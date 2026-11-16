
/* ==== FUN_00444014 @ 00444014 ==== 
 * signature: undefined4 __register FUN_00444014(int * param_1, int param_2, undefined4 param_3)
 * body: 00444014-0044402e
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_00444014(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = FUN_00444104(param_1,(VARIANTARG *)&stack0x00000004,param_2,param_3);
  *(undefined4 *)((int)&local_4 + iVar1) = local_4;
  return param_3;
}


