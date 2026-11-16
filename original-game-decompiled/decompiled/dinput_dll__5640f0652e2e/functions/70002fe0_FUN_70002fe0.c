
/* ==== FUN_70002fe0 @ 70002fe0 ==== 
 * signature: int __stdcall FUN_70002fe0(int * param_1)
 * body: 70002fe0-70003071
 */

int FUN_70002fe0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_70002050((int)param_1);
  if ((param_1[5] & 1U) == 0) {
    iVar2 = 1;
  }
  else {
    param_1[5] = param_1[5] & 0xfffffffe;
    FUN_7000a3b0(param_1 + 0x37,param_1[6],param_1[7]);
    if ((param_1[7] & 4U) != 0) {
      FUN_70002c10(param_1);
    }
    piVar1 = (int *)param_1[0x29];
    if ((piVar1 != (int *)0x0) && ((param_1[7] & 1U) != 0)) {
      (**(code **)(*piVar1 + 0x20))(piVar1,param_1 + 0x23,1);
      param_1[0x24] = 0;
    }
    if (param_1[0x1e] == -0x7ff8ffe2) {
      FUN_70002090((int)param_1);
    }
    iVar2 = FUN_70002e30((int)param_1);
  }
  FUN_70002070((int)param_1);
  return iVar2;
}


