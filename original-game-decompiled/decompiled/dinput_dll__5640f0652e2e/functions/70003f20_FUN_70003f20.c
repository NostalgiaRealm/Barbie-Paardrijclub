
/* ==== FUN_70003f20 @ 70003f20 ==== 
 * signature: uint __stdcall FUN_70003f20(int * param_1, uint * param_2)
 * body: 70003f20-7000406f
 */

uint FUN_70003f20(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint local_14 [5];
  
  uVar1 = FUN_70007a20(param_1,0x70001f24);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_70008430(param_2,0x18);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_70008450(param_2[2],3);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = ((param_2[3] & 3) == 0) - 1 & 0x80070057;
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = (param_2[1] == 0x10) - 1 & 0x80070057;
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_70008390(param_2[5],(short)(param_2[4] << 4));
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  iVar2 = (int)param_1 - *(int *)(*param_1 + -4);
  FUN_70002050(iVar2);
  if ((*(uint *)(iVar2 + 0x14) & 1) == 0) {
    FUN_70007a40(0,(undefined4 *)(iVar2 + 0x2c));
    *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xffffffef;
    uVar1 = FUN_70003c10(iVar2,(int)param_2);
    if (-1 < (int)uVar1) {
      FUN_70003df0(iVar2);
      uVar1 = param_2[2];
      if (uVar1 == 0) {
        uVar1 = 0;
      }
      else {
        if (uVar1 == 1) {
          local_14[4] = 0;
        }
        else {
          if (uVar1 != 2) {
            uVar1 = 0x80070057;
            goto LAB_7000405f;
          }
          local_14[4] = 1;
        }
        local_14[2] = 0;
        local_14[3] = 0;
        local_14[0] = 0x14;
        local_14[1] = 0x10;
        uVar1 = FUN_700035d0(iVar2,2,local_14);
        if (-1 < (int)uVar1) {
          uVar1 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 0x800700aa;
  }
LAB_7000405f:
  FUN_70002070(iVar2);
  return uVar1;
}


