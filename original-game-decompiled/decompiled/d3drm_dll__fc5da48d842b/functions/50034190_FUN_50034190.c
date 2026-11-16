
/* ==== FUN_50034190 @ 50034190 ==== 
 * signature: uint __stdcall FUN_50034190(int param_1, int param_2, int param_3)
 * body: 50034190-500343b6
 */

uint FUN_50034190(int param_1,int param_2,int param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int local_50;
  int local_4c;
  int local_48;
  int local_44 [17];
  
  uVar2 = FUN_50013530(&local_50,param_1,&PTR_DAT_5004fb20);
  if (((uVar2 != 0) || (uVar2 = FUN_50013530(&local_48,param_2,&PTR_PTR_5004e668), uVar2 != 0)) ||
     (uVar2 = FUN_50013530(&local_4c,param_3,(undefined **)&DAT_5004e628), uVar2 != 0)) {
    return DAT_50051afc;
  }
  if (*(int *)(local_50 + 0x30) == 0) {
    uVar2 = FUN_500134b0(0x88760316);
    return uVar2;
  }
  FUN_50011d80(local_44,(int *)(local_48 + 0xf0),(undefined4 *)(*(int *)(local_50 + 0x30) + 0xf0));
  FUN_50011440(local_44,local_44,(int *)(local_50 + 0x58));
  ppuVar1 = *(undefined ***)(local_4c + 0x18);
  if (ppuVar1 != &PTR_PTR_5004e760) {
    if (ppuVar1 == &PTR_PTR_5004ded0) {
      FUN_50034020(local_50,(int)local_44,local_4c);
      return 0;
    }
    if (ppuVar1 != &PTR_DAT_5004f6f0) {
      uVar2 = FUN_500134b0(0x8876030e);
      return uVar2;
    }
    iVar4 = 0;
    iVar5 = 0;
    if (0 < *(int *)(*(int *)(local_4c + 0x2c) + 0x18)) {
      do {
        iVar4 = iVar4 + 4;
        iVar5 = iVar5 + 1;
        FUN_50033c80(local_50,(int)local_44,
                     *(float **)(*(int *)(*(int *)(local_4c + 0x2c) + 0x20) + -4 + iVar4));
      } while (iVar5 < *(int *)(*(int *)(local_4c + 0x2c) + 0x18));
    }
    return 0;
  }
  if (*(int *)(local_50 + 0x2c) == 3) {
    FUN_500343d0(local_50,local_4c,(int)local_44);
    FUN_5001a310(local_4c);
    return 0;
  }
  iVar5 = 0;
  if (0 < *(int *)(local_4c + 0xac)) {
    iVar4 = 0;
    do {
      pfVar3 = (float *)(*(int *)(local_4c + 0xb4) + iVar4);
      iVar4 = iVar4 + 0x24;
      iVar5 = iVar5 + 1;
      FUN_50033c80(local_50,(int)local_44,pfVar3);
    } while (iVar5 < *(int *)(local_4c + 0xac));
  }
  iVar4 = 0;
  iVar5 = *(int *)(local_4c + 0xc0);
  if (0 < *(int *)(local_4c + 0xb8)) {
    do {
      switch(*(undefined4 *)(local_50 + 0x2c)) {
      case 0:
        *(undefined1 *)(iVar5 + 0x28) = 0;
        break;
      case 1:
      case 2:
      case 3:
        *(undefined1 *)(iVar5 + 0x28) = 0xc;
        break;
      default:
        goto switchD_500342ec_default;
      }
      *(undefined1 *)(iVar5 + 0x29) = 0;
switchD_500342ec_default:
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x58;
    } while (iVar4 < *(int *)(local_4c + 0xb8));
  }
  FUN_5001a310(local_4c);
  return 0;
}


