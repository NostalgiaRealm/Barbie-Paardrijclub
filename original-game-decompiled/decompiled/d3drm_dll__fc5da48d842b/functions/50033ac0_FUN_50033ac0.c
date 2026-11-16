
/* ==== FUN_50033ac0 @ 50033ac0 ==== 
 * signature: uint __stdcall FUN_50033ac0(int param_1, int param_2)
 * body: 50033ac0-50033c6b
 */

uint FUN_50033ac0(int param_1,int param_2)

{
  undefined **ppuVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  uVar2 = FUN_50013530(&local_8,param_1,&PTR_DAT_5004fb20);
  if ((uVar2 != 0) ||
     (uVar2 = FUN_50013530(&local_4,param_2,(undefined **)&DAT_5004e628), uVar2 != 0)) {
    return DAT_50051afc;
  }
  ppuVar1 = *(undefined ***)(local_4 + 0x18);
  if (ppuVar1 != &PTR_PTR_5004e760) {
    if (ppuVar1 == &PTR_PTR_5004ded0) {
      FUN_50034020(local_8,local_8 + 0x58,local_4);
      return 0;
    }
    if (ppuVar1 != &PTR_DAT_5004f6f0) {
      uVar2 = FUN_500134b0(0x8876030e);
      return uVar2;
    }
    iVar5 = 0;
    iVar4 = 0;
    if (0 < *(int *)(*(int *)(local_4 + 0x2c) + 0x18)) {
      do {
        iVar5 = iVar5 + 4;
        iVar4 = iVar4 + 1;
        FUN_50033c80(local_8,local_8 + 0x58,
                     *(float **)(*(int *)(*(int *)(local_4 + 0x2c) + 0x20) + -4 + iVar5));
      } while (iVar4 < *(int *)(*(int *)(local_4 + 0x2c) + 0x18));
    }
    return 0;
  }
  if (*(int *)(local_8 + 0x2c) == 3) {
    return 0;
  }
  iVar4 = 0;
  if (0 < *(int *)(local_4 + 0xac)) {
    iVar5 = 0;
    do {
      iVar4 = iVar4 + 1;
      pfVar3 = (float *)(*(int *)(local_4 + 0xb4) + iVar5);
      iVar5 = iVar5 + 0x24;
      FUN_50033c80(local_8,local_8 + 0x58,pfVar3);
    } while (iVar4 < *(int *)(local_4 + 0xac));
  }
  iVar5 = 0;
  iVar4 = *(int *)(local_4 + 0xc0);
  if (0 < *(int *)(local_4 + 0xb8)) {
    do {
      switch(*(undefined4 *)(local_8 + 0x2c)) {
      case 0:
        *(undefined1 *)(iVar4 + 0x28) = 0;
        break;
      case 1:
      case 2:
      case 3:
        *(undefined1 *)(iVar4 + 0x28) = 0xc;
        break;
      default:
        goto switchD_50033b96_default;
      }
      *(undefined1 *)(iVar4 + 0x29) = 0;
switchD_50033b96_default:
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x58;
    } while (iVar5 < *(int *)(local_4 + 0xb8));
  }
  FUN_5001a310(local_4);
  return 0;
}


