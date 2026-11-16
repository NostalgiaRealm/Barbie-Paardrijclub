
/* ==== FUN_50014360 @ 50014360 ==== 
 * signature: undefined4 __cdecl FUN_50014360(int * param_1, int * param_2)
 * body: 50014360-500143d8
 */

undefined4 __cdecl FUN_50014360(int *param_1,int *param_2)

{
  int iVar1;
  int local_4;
  
  if (param_2[4] == 0) {
    FUN_50014300(param_2);
  }
  iVar1 = FUN_50014220(&local_4,param_2[2]);
  if (iVar1 != 0) {
    return DAT_50051afc;
  }
  *(int **)(local_4 + 0x18) = param_2;
  iVar1 = (**(code **)(*(int *)(local_4 + 0x18) + 0x18))(local_4);
  if (iVar1 != 0) {
    FUN_50014010(local_4);
    return DAT_50051afc;
  }
  *param_1 = local_4;
  return 0;
}


