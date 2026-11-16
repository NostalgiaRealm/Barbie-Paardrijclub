
/* ==== FUN_50014220 @ 50014220 ==== 
 * signature: undefined4 __cdecl FUN_50014220(undefined4 * param_1, int param_2)
 * body: 50014220-50014265
 */

undefined4 __cdecl FUN_50014220(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int *local_4;
  
  uVar1 = FUN_50010e20((int *)&local_4,param_2);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  FUN_50014270(local_4);
  *(undefined2 *)(local_4 + 2) = 1;
  *param_1 = local_4;
  return 0;
}


