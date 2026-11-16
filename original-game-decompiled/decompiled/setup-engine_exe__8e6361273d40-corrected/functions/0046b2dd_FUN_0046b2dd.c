
/* ==== FUN_0046b2dd @ 0046b2dd ==== 
 * signature: undefined __register FUN_0046b2dd(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 0046b2dd-0046b2df
 */

void FUN_0046b2dd(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iStack_14;
  int iStack_10;
  
  iVar1 = MulDiv(param_1[9],param_2,param_3);
  iVar2 = MulDiv(param_1[10],param_5,param_4);
  if ((*(byte *)((int)param_1 + 0x35) & 1) == 0) {
    iStack_10 = MulDiv(param_1[9] + param_1[0xb],param_2,param_3);
    iStack_10 = iStack_10 - iVar1;
  }
  else {
    iStack_10 = param_1[0xb];
  }
  if ((*(byte *)((int)param_1 + 0x35) & 2) == 0) {
    iStack_14 = MulDiv(param_1[10] + param_1[0xc],param_5,param_4);
    iStack_14 = iStack_14 - iVar2;
  }
  else {
    iStack_14 = param_1[0xc];
  }
  (**(code **)(*param_1 + 0x4c))(param_1,iVar1,iVar2,iStack_14,iStack_10);
  return;
}


