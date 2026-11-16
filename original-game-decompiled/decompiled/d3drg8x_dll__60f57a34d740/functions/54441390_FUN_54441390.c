
/* ==== FUN_54441390 @ 54441390 ==== 
 * signature: undefined4 __cdecl FUN_54441390(int param_1, int param_2, undefined4 * param_3)
 * body: 54441390-544415e2
 */

undefined4 __cdecl FUN_54441390(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 *puVar7;
  int iStack_10;
  int local_c;
  int local_4;
  
  if (((*(int *)(param_2 + 0x10) == 0) ||
      (iVar6 = (**(code **)(*(int *)(param_1 + 8) + 0x264))
                         (*(undefined4 *)(*(int *)(param_1 + 8) + 0x268),0x4c,0x1234,&local_4),
      iVar6 == -0x7789ff01)) || (*(int *)(local_4 + 0xc) == 0)) {
    iVar6 = 0;
    bVar4 = false;
  }
  else {
    iVar6 = 1;
    bVar4 = true;
  }
  if ((*(int *)(param_2 + 100) == 0) && (*(int *)(param_2 + 0x60) == 0)) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  uVar3 = (uint)(*(int *)(param_2 + 0x3c) != 0);
  if (*(int *)(param_1 + 0xd0) == 0) {
    iStack_10 = 0;
  }
  else {
    iStack_10 = 2 - (uint)(*(int *)(param_2 + 0xc) == 0);
  }
  puVar7 = (undefined4 *)
           ((iVar6 + (uVar3 + (local_c * 3 + iStack_10) * 2) * 2) * 0x20 + *(int *)(param_1 + 0x344)
           );
  if (*(int *)(param_2 + 0x14) == 0) {
    iVar2 = *(int *)(param_2 + 0x2c);
    if (iVar2 == 1) {
      uVar1 = puVar7[5];
      *param_3 = puVar7[4];
      param_3[1] = uVar1;
    }
    else if (iVar2 == 2) {
      uVar1 = puVar7[7];
      *param_3 = puVar7[6];
      param_3[1] = uVar1;
    }
    else if (iVar2 == 3) {
      uVar1 = puVar7[7];
      *param_3 = puVar7[6];
      param_3[1] = uVar1;
    }
  }
  else {
    uVar1 = puVar7[1];
    *param_3 = *puVar7;
    param_3[1] = uVar1;
  }
  if (bVar4) {
    *param_3 = FUN_54449060;
  }
  else {
    *param_3 = FUN_54453970;
  }
  if (DAT_5446f05c == '\0') {
    FUN_54441620(&DAT_5446f05c);
  }
  if (DAT_5446f05c == 'A') {
    if ((((*(int *)(param_2 + 0x14) == 0) && (*(int *)(param_2 + 0x18) == 0)) &&
        ((*(int *)(param_2 + 0x34) == 0 &&
         ((*(int *)(param_2 + 0x38) == 0 && (*(int *)(param_2 + 0x48) == 4)))))) &&
       ((*(int *)(param_2 + 0x1c) == 0 || (*(int *)(*(int *)(param_2 + 0x1c) + 4) == 0)))) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (*(int *)(param_2 + 0x3c) == 0) {
      bVar5 = true;
    }
    if ((!bVar5) && (*param_3 = FUN_54464000, !bVar4)) {
      *param_3 = FUN_54468ff4;
    }
  }
  uVar1 = *(undefined4 *)
           (*(int *)(param_1 + 0x344) + 0x300 +
           (iVar6 + (uVar3 + ((uint)(iStack_10 != 0) + local_c * 2) * 2) * 2) * 4);
  param_3[3] = FUN_544519b0;
  param_3[2] = uVar1;
  if (!bVar4) {
    param_3[3] = FUN_5445bbd0;
  }
  param_3[5] = FUN_54451860;
  if (!bVar4) {
    param_3[5] = FUN_5445ba80;
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    *param_3 = FUN_544415f0;
  }
  if (*(int *)(param_2 + 0x44) == 7) {
    *param_3 = FUN_544476a0;
    if (!bVar4) {
      *param_3 = FUN_544521e0;
    }
    param_3[1] = FUN_54441290;
  }
  return 0;
}


