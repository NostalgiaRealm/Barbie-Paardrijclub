
/* ==== FUN_7000b590 @ 7000b590 ==== 
 * signature: uint __stdcall FUN_7000b590(int * param_1, int param_2, uint param_3)
 * body: 7000b590-7000b680
 */

uint FUN_7000b590(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_70007a20(param_1,0x7000a574);
  if ((-1 < (int)uVar1) && (uVar1 = FUN_70008450(param_3,0x80000001), -1 < (int)uVar1)) {
    FUN_70002050(param_1[1]);
    uVar1 = FUN_7000a5b0((int)param_1);
    if (-1 < (int)uVar1) {
      if ((param_3 & 0x80000000) == 0) {
        FUN_7000a9e0((int)param_1);
        if ((param_1[7] == 0) && (param_1[0xc] != 0)) {
          uVar1 = (**(code **)(*(int *)param_1[2] + 0x30))
                            ((int *)param_1[2],param_1 + 0xc,param_3 & 1,param_2);
        }
        else if ((param_3 == 0) && (param_2 == 1)) {
          uVar1 = FUN_7000aa10((int)param_1,(int)(param_1 + 0xe),0x20000000);
        }
        else {
          uVar1 = FUN_7000aa10((int)param_1,(int)(param_1 + 0xe),0);
          if (-1 < (int)uVar1) {
            uVar1 = (**(code **)(*(int *)param_1[2] + 0x30))
                              ((int *)param_1[2],param_1 + 0xc,param_3 & 1,param_2);
          }
        }
      }
      else {
        uVar1 = (**(code **)(*(int *)param_1[2] + 0x30))
                          ((int *)param_1[2],param_1 + 0xc,param_3 & 1,param_2);
      }
    }
    FUN_70002070(param_1[1]);
  }
  return uVar1;
}


