
/* ==== FUN_7000b2c0 @ 7000b2c0 ==== 
 * signature: undefined __stdcall FUN_7000b2c0(int param_1, int param_2, uint param_3)
 * body: 7000b2c0-7000b3a3
 */

void FUN_7000b2c0(int param_1,int param_2,uint param_3)

{
  SIZE_T SVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = (undefined4 *)(param_1 + 0x38);
  puVar5 = (undefined4 *)(param_1 + 0x6c);
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  if ((param_3 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 8);
  }
  if ((param_3 & 2) != 0) {
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0xc);
  }
  if ((param_3 & 4) != 0) {
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x10);
  }
  if (((param_3 & 8) == 0) || (iVar3 = FUN_7000b1a0(param_1,param_2), -1 < iVar3)) {
    if ((param_3 & 0x10) != 0) {
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x18);
    }
    if ((param_3 & 0x100) != 0) {
      SVar1 = *(SIZE_T *)(param_2 + 0x2c);
      uVar2 = *(undefined4 *)(param_2 + 0x30);
      *(SIZE_T *)(param_1 + 0x98) = SVar1;
      *(undefined4 *)(param_1 + 0x9c) = uVar2;
      if ((*(SIZE_T *)(param_1 + 100) != SVar1) &&
         (iVar3 = FUN_70007aa0(SVar1,(undefined4 *)(param_1 + 0x2c)), iVar3 < 0)) {
        return;
      }
    }
    if (((((param_3 & 0x20) == 0) || (iVar3 = FUN_7000b1e0(param_1,param_2), -1 < iVar3)) &&
        (((param_3 & 0x40) == 0 || (iVar3 = FUN_7000b270(param_1,param_2), -1 < iVar3)))) &&
       ((param_3 & 0x80) != 0)) {
      *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x28);
    }
  }
  return;
}


