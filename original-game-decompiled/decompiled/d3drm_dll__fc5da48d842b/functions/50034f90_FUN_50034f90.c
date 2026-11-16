
/* ==== FUN_50034f90 @ 50034f90 ==== 
 * signature: undefined4 __cdecl FUN_50034f90(undefined4 param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 * param_7)
 * body: 50034f90-50034ffd
 */

undefined4 __cdecl
FUN_50034f90(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 *param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 *local_4;
  
  uVar1 = FUN_50010e20((int *)&local_4,4);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  iVar2 = FUN_50034ba0(local_4,param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar2 != 0) {
    FUN_50010ea0((int)local_4);
    return DAT_50051afc;
  }
  *param_7 = local_4;
  return 0;
}


