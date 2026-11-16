
/* ==== FUN_7000a8e0 @ 7000a8e0 ==== 
 * signature: uint __fastcall FUN_7000a8e0(undefined4 param_1, uint param_2, uint param_3, int * param_4, uint param_5, int * param_6, uint param_7)
 * body: 7000a8e0-7000a9d4
 */

uint __fastcall
FUN_7000a8e0(undefined4 param_1,uint param_2,uint param_3,int *param_4,uint param_5,int *param_6,
            uint param_7)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_7 & 0x70;
  if ((uVar3 & param_5 & 0x70) == 0) {
    if ((param_7 & 0x10) == 0) {
      uVar4 = param_5 & 0x60;
      if (uVar4 == 0) {
        uVar4 = 0x10;
        FUN_7000a810(param_3,param_4,param_6,uVar3);
      }
      else {
        RtlMoveMemory(param_4,param_6,param_3 << 2);
        if ((param_7 & 0x20) == 0) {
          *param_4 = *param_4 + 9000;
        }
        else {
          *param_4 = *param_4 + -9000;
        }
      }
    }
    else {
      uVar4 = param_5 & 0x40;
      if (uVar4 == 0) {
        uVar4 = 0x20;
      }
      FUN_7000a780(param_3,param_2,param_3,param_4,param_6,uVar4);
    }
  }
  else {
    RtlMoveMemory(param_4,param_6,param_3 << 2);
    uVar4 = uVar3;
  }
  piVar1 = param_4;
  uVar3 = param_3;
  if ((uVar4 & 0x60) != 0) {
    while (uVar3 - 1 != 0) {
      iVar2 = *piVar1 % 36000;
      *piVar1 = iVar2;
      if (iVar2 < 0) {
        *piVar1 = iVar2 + 36000;
      }
      piVar1 = piVar1 + 1;
      uVar3 = uVar3 - 1;
    }
    param_4[param_3 - 1] = 0;
  }
  return uVar4;
}


