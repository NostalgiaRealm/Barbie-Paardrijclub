
/* ==== FUN_70008e90 @ 70008e90 ==== 
 * signature: undefined __stdcall FUN_70008e90(int * param_1, int param_2, int param_3)
 * body: 70008e90-70008ef0
 */

void FUN_70008e90(int *param_1,int param_2,int param_3)

{
  LONG LVar1;
  uint uVar2;
  uint uVar3;
  
  LVar1 = FUN_70008cf0();
  if ((param_1[1] != 0) && (uVar2 = 0, param_1[4] != 0)) {
    do {
      if ((*(uint *)(param_1[1] + uVar2 * 4) & 0x13) == 0) {
        uVar3 = uVar2 + 1;
        FUN_70008db0(param_1,(uint)*(byte *)(param_2 + uVar2),uVar2,param_3,LVar1);
      }
      else {
        uVar3 = uVar2 + 4;
        FUN_70008db0(param_1,*(int *)(param_2 + uVar2),uVar2,param_3,LVar1);
      }
      uVar2 = uVar3;
    } while (uVar3 < (uint)param_1[4]);
  }
  return;
}


