
/* ==== FUN_0044ad94 @ 0044ad94 ==== 
 * signature: int __register FUN_0044ad94(int * param_1, int param_2, byte param_3, char param_4)
 * body: 0044ad94-0044ae39
 */

int FUN_0044ad94(int *param_1,int param_2,byte param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (param_2 < -1) {
    param_2 = FUN_0042c240(param_1);
  }
  iVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
  if (iVar1 < 1) {
    param_2 = -1;
  }
  else {
    do {
      param_2 = (uint)param_3 * 2 + -1 + param_2;
      if ((param_2 < 0) || (iVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x10))(), iVar1 <= param_2)
         ) break;
      uVar2 = FUN_00449b74((int)param_1,param_2);
    } while (((char)uVar2 == '\0') ||
            ((param_4 != '\0' &&
             (uVar2 = FUN_0044ad64(param_2,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc),
             (char)uVar2 != '\0'))));
    if ((param_2 < 0) || (iVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x10))(), iVar1 <= param_2))
    {
      param_2 = -1;
    }
  }
  return param_2;
}


