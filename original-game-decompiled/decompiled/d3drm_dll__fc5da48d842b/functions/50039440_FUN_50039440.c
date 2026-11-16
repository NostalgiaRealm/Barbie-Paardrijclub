
/* ==== FUN_50039440 @ 50039440 ==== 
 * signature: bool __stdcall FUN_50039440(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 * param_5)
 * body: 50039440-5003944a
 */

bool FUN_50039440(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 *param_5
                 )

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_5c [22];
  undefined4 uStack_4;
  
  puVar3 = auStack_5c;
  for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_5c[3] = param_3;
  *param_5 = 0x1ac;
  auStack_5c[0] = 0x5c;
  auStack_5c[1] = 1;
  if (param_4 != 0) {
    auStack_5c[1] = 5;
    auStack_5c[2] = 0;
  }
  iVar2 = (**(code **)(*param_1 + 0x20))(param_1,auStack_5c,param_5);
  if (iVar2 == 0) {
    if (param_5[6] != 0) {
      uVar1 = FUN_500393b0(uStack_4);
      if ((param_5[0x2c] & uVar1) == 0) {
        *param_5 = 0x1ac;
        iVar2 = (**(code **)(*param_1 + 0x20))(param_1,&stack0xffffff98,param_5);
        return iVar2 == 0;
      }
    }
    return true;
  }
  return false;
}


