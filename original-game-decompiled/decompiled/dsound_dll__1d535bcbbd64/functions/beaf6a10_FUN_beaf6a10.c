
/* ==== FUN_beaf6a10 @ beaf6a10 ==== 
 * signature: undefined4 __stdcall FUN_beaf6a10(int * param_1, int param_2, int param_3, uint param_4)
 * body: beaf6a10-beaf6c4a
 */

undefined4 FUN_beaf6a10(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  uint uVar4;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if ((param_1 == (int *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  iVar2 = *(int *)(iVar1 + 0x1c);
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if ((param_4 & 0xfffffffe) != 0) {
    return 0x80070057;
  }
  if ((param_2 != 0) || (param_3 != 0)) {
    return 0x80070057;
  }
  if ((param_1[0xd] & 2U) != 0) {
    return 0x88780096;
  }
  FUN_beafaa20();
  uVar4 = param_1[0xc];
  if ((uVar4 != 0) && (uVar4 < 5)) {
    if ((uVar4 == 4) && ((param_1[0x6a] & 1U) == 0)) {
      FUN_beafaa40();
      return 0x88780032;
    }
    if (((param_1[0x6a] & 1U) != 0) && ((param_4 & 1) == 0)) {
      FUN_beafaa40();
      return 0x80070057;
    }
    if ((param_1[0x6a] & 1U) == 0) {
      uVar4 = *(uint *)(iVar1 + 0x20);
      if ((uVar4 & 4) == 0) {
        if ((param_4 & 1) == 0) {
          uVar4 = uVar4 & 0xffffffdf;
        }
        else {
          uVar4 = uVar4 | 0x20;
        }
        *(uint *)(iVar1 + 0x20) = uVar4;
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xfffffffe;
        FUN_beaf22d0(*(void **)(iVar1 + 0x4c),(uint)((param_4 & 1) != 0));
      }
      else {
        if ((uVar4 & 1) == 0) {
          (**(code **)(*param_1 + 0x10))(param_1,local_8,local_4);
        }
        uVar4 = *(uint *)(iVar1 + 0x20);
        if ((param_4 & 1) == 0) {
          bVar3 = (uVar4 & 0x20) == 0;
          uVar4 = uVar4 & 0xffffffdf;
        }
        else {
          bVar3 = (uVar4 & 0x20) != 0;
          uVar4 = uVar4 | 0x20;
        }
        *(uint *)(iVar1 + 0x20) = uVar4;
        if ((!bVar3) || ((*(uint *)(iVar1 + 0x20) & 1) != 0)) {
          *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xfffffffe;
          FUN_beb05f90();
        }
      }
      if ((param_1[0x6a] & 0x10U) != 0) {
        FUN_beb02aa0((int)(param_1 + 0x3d));
      }
      FUN_beafaa40();
      return 0;
    }
    if (uVar4 < 4) {
      param_1[0xd] = param_1[0xd] | 1;
      bVar3 = FUN_beb08630(*(int *)(param_1[10] + 0x1c));
      if (CONCAT31(extraout_var,bVar3) != 0) {
        FUN_beaf1230(*(int **)(iVar2 + 0x1de));
      }
    }
    else {
      FUN_beb01180(param_1[1]);
    }
    FUN_beafaa40();
    return 0;
  }
  FUN_beafaa40();
  return 0x88780046;
}


