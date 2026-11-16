
/* ==== FUN_0046b2e0 @ 0046b2e0 ==== 
 * signature: undefined __register FUN_0046b2e0(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 0046b2e0-0046b380
 */

void FUN_0046b2e0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int local_14;
  int local_10;
  
  iVar1 = MulDiv(param_1[9],param_2,param_3);
  iVar2 = MulDiv(param_1[10],param_5,param_4);
  if ((*(byte *)((int)param_1 + 0x35) & 1) == 0) {
    local_10 = MulDiv(param_1[9] + param_1[0xb],param_2,param_3);
    local_10 = local_10 - iVar1;
  }
  else {
    local_10 = param_1[0xb];
  }
  if ((*(byte *)((int)param_1 + 0x35) & 2) == 0) {
    local_14 = MulDiv(param_1[10] + param_1[0xc],param_5,param_4);
    local_14 = local_14 - iVar2;
  }
  else {
    local_14 = param_1[0xc];
  }
  (**(code **)(*param_1 + 0x4c))(param_1,iVar1,iVar2,local_14,local_10);
  return;
}


