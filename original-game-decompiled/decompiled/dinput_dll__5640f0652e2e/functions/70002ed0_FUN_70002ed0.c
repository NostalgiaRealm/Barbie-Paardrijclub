
/* ==== FUN_70002ed0 @ 70002ed0 ==== 
 * signature: uint __stdcall FUN_70002ed0(int * param_1)
 * body: 70002ed0-70002fda
 */

uint FUN_70002ed0(int *param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < (int)uVar1) {
    piVar2 = (int *)((int)param_1 - *(int *)(*param_1 + -4));
    FUN_70002050((int)piVar2);
    piVar2[0x1e] = -0x7ff8fff4;
    if (piVar2[0xb] == 0) {
      uVar1 = 0x80070057;
    }
    else if ((*(uint *)piVar2[0x19] & 2) == 0) {
      uVar1 = FUN_70002d10((int)piVar2);
      if (((-1 < (int)uVar1) &&
          (uVar1 = FUN_7000a2d0((uint *)(piVar2 + 0x37),(HWND)piVar2[6],piVar2[7]), -1 < (int)uVar1)
          ) && (uVar1 = FUN_70002e70((int)piVar2), -1 < (int)uVar1)) {
        uVar1 = (**(code **)(*(int *)piVar2[4] + 0x20))((int *)piVar2[4]);
        if (((int)uVar1 < 0) ||
           (((uVar1 == 1 &&
             ((uVar1 = FUN_70008940((uint *)piVar2[0x19]), (int)uVar1 < 0 ||
              ((piVar2[5] = piVar2[5] | 2, (*(uint *)piVar2[0x19] & 4) != 0 &&
               (uVar1 = (**(code **)(*(int *)piVar2[4] + 0x28))((int *)piVar2[4],piVar2[0x18]),
               (int)uVar1 < 0)))))) || (uVar1 = FUN_70002d90(piVar2), (int)uVar1 < 0)))) {
          FUN_70002e30((int)piVar2);
        }
        else {
          uVar1 = 0;
          piVar2[0x1e] = -0x7ff8ffe2;
          piVar2[5] = piVar2[5] | 1;
        }
      }
    }
    else {
      uVar1 = 1;
    }
    FUN_70002070((int)piVar2);
    return uVar1;
  }
  return uVar1;
}


