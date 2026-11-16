
/* ==== FUN_7000b4c0 @ 7000b4c0 ==== 
 * signature: uint __stdcall FUN_7000b4c0(int * param_1, uint * param_2, uint param_3)
 * body: 7000b4c0-7000b582
 */

uint FUN_7000b4c0(int *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_70007a20(param_1,0x7000a574);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70008430(param_2,0x34);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_70008450(param_3,0xe00001ff);
      if (-1 < (int)uVar1) {
        FUN_70002050(param_1[1]);
        uVar1 = FUN_7000b000((int)param_1,(int)param_2,param_3);
        if (-1 < (int)uVar1) {
          uVar1 = FUN_7000b2c0((int)param_1,(int)param_2,param_3);
          if (-1 < (int)uVar1) {
            uVar1 = FUN_7000aa10((int)param_1,(int)(param_1 + 0x1b),param_3);
            if (-1 < (int)uVar1) {
              param_1[8] = param_1[8] & ~param_3;
              if (uVar1 == 3) {
                param_1[7] = param_1[7] | param_3 & 0x1ff;
              }
              FUN_7000b3b0((int)param_1,(int)param_2,param_3);
            }
          }
          FUN_70007a40(0,param_1 + 0xb);
        }
        FUN_70002070(param_1[1]);
      }
    }
  }
  return uVar1;
}


