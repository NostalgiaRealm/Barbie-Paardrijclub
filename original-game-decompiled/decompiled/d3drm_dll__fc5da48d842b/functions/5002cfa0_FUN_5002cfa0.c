
/* ==== FUN_5002cfa0 @ 5002cfa0 ==== 
 * signature: undefined4 __stdcall FUN_5002cfa0(int * param_1, int * param_2)
 * body: 5002cfa0-5002d168
 */

undefined4 FUN_5002cfa0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int local_58;
  int local_54;
  int local_50;
  int local_48;
  int local_38;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = *param_2;
  if (param_2[0x18] == 0) {
    return 0;
  }
  iVar1 = FUN_5002d1f0((int)(param_1 + 0x12));
  if (iVar1 == 0) {
    return 1;
  }
  FUN_50029c00(&local_58,(int)param_1);
  if ((*(int *)(iVar2 + 0x14c) == 1) && (local_8 != 0)) {
    return 1;
  }
  iVar2 = FUN_5002d170(&local_58,param_2 + 1);
  if (iVar2 != 0) {
    param_2[0x17] = 1;
    param_2[0x18] = 0;
    piVar4 = param_1;
    piVar5 = param_2 + 0x19;
    for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
  }
  if (param_2[1] != local_58) {
    iVar2 = 0x100;
    if (local_58 == 0) {
      iVar2 = (-(uint)(local_50 == 0) & 0x10) + 0x110;
    }
    else if (local_38 == 0) {
      if (local_48 == 8) {
        iVar2 = 0x180;
      }
      else if (local_48 == 0x10) {
        iVar2 = 0x110;
      }
      else if (local_48 == 0x18) {
        iVar2 = 0x120;
      }
      else if (local_48 == 0x20) {
        iVar2 = 0x140;
      }
    }
    else {
      iVar2 = 0x180;
    }
    goto LAB_5002d144;
  }
  iVar2 = 0;
  if ((param_2[9] != 0) && (local_38 == 0)) {
    iVar2 = 0x80;
  }
  if (local_58 == 0) {
    if (param_2[3] == local_50) goto LAB_5002d144;
    if (local_54 != 0) {
      iVar2 = iVar2 + 0x200;
      goto LAB_5002d144;
    }
  }
  else {
    uVar3 = local_48 - param_2[5] >> 0x1f;
    iVar2 = iVar2 + ((local_48 - param_2[5] ^ uVar3) - uVar3) * 2;
    if ((((param_2[0x12] == local_14) && (param_2[0x13] == local_10)) && (param_2[0x14] == local_c))
       && (param_2[0x15] == local_8)) goto LAB_5002d144;
  }
  iVar2 = iVar2 + 1;
LAB_5002d144:
  if (iVar2 < param_2[0x18]) {
    param_2[0x18] = iVar2;
    piVar4 = param_2 + 0x19;
    for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *param_1;
      param_1 = param_1 + 1;
      piVar4 = piVar4 + 1;
    }
  }
  return 1;
}


