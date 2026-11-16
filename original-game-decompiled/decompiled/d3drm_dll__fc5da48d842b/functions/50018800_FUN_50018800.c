
/* ==== FUN_50018800 @ 50018800 ==== 
 * signature: undefined4 __cdecl FUN_50018800(int param_1, int param_2, int * param_3)
 * body: 50018800-5001886d
 */

undefined4 __cdecl FUN_50018800(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_4;
  
  iVar1 = FUN_5003f1e0(param_2);
  if (iVar1 == 0) {
    return DAT_50051afc;
  }
  uVar2 = FUN_50013530(&local_4,iVar1,&PTR_PTR_5004ded0);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  uVar3 = FUN_50018450(param_1,local_4,param_3);
  FUN_50014010(local_4);
  return uVar3;
}


