
/* ==== FUN_50034ba0 @ 50034ba0 ==== 
 * signature: undefined4 __cdecl FUN_50034ba0(undefined4 * param_1, undefined4 param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 50034ba0-50034c22
 */

undefined4 __cdecl
FUN_50034ba0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int *local_4;
  
  if (DAT_5004fb70 == 0) {
    iVar1 = FUN_50034480(FUN_50034c30,0,&DAT_5004fb70);
    if (iVar1 != 0) {
      return DAT_50051afc;
    }
  }
  iVar1 = FUN_50034cf0(param_2,param_3,param_4,param_5,param_6,param_7,&local_4);
  if (iVar1 != 0) {
    return DAT_50051afc;
  }
  FUN_50034ce0(local_4);
  *param_1 = local_4;
  return 0;
}


