
/* ==== FUN_54441390 @ 54441390 ==== 
 * signature: undefined4 __cdecl FUN_54441390(int param_1, int param_2, undefined4 * param_3)
 * body: 54441390-5444157c
 */

undefined4 __cdecl FUN_54441390(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  int iStack_10;
  int local_c;
  int local_4;
  
  if (((*(int *)(param_2 + 0x10) == 0) ||
      (iVar5 = (**(code **)(*(int *)(param_1 + 8) + 0x264))
                         (*(undefined4 *)(*(int *)(param_1 + 8) + 0x268),0x4c,0x1234,&local_4),
      iVar5 == -0x7789ff01)) || (*(int *)(local_4 + 0xc) == 0)) {
    iVar5 = 0;
    bVar4 = false;
  }
  else {
    iVar5 = 1;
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
  puVar6 = (undefined4 *)
           ((iVar5 + (uVar3 + (local_c * 3 + iStack_10) * 2) * 2) * 0x20 + *(int *)(param_1 + 0x344)
           );
  if (*(int *)(param_2 + 0x14) == 0) {
    iVar2 = *(int *)(param_2 + 0x2c);
    if (iVar2 == 1) {
      uVar1 = puVar6[5];
      *param_3 = puVar6[4];
      param_3[1] = uVar1;
    }
    else if (iVar2 == 2) {
      uVar1 = puVar6[7];
      *param_3 = puVar6[6];
      param_3[1] = uVar1;
    }
    else if (iVar2 == 3) {
      uVar1 = puVar6[7];
      *param_3 = puVar6[6];
      param_3[1] = uVar1;
    }
  }
  else {
    uVar1 = puVar6[1];
    *param_3 = *puVar6;
    param_3[1] = uVar1;
  }
  if (bVar4) {
    *param_3 = FUN_544490b0;
  }
  else {
    *param_3 = FUN_544536f0;
  }
  if (DAT_5446405c == '\0') {
    FUN_544415b0(&DAT_5446405c);
  }
  uVar1 = *(undefined4 *)
           (*(int *)(param_1 + 0x344) + 0x300 +
           (iVar5 + (uVar3 + ((uint)(iStack_10 != 0) + local_c * 2) * 2) * 2) * 4);
  param_3[3] = FUN_544517b0;
  param_3[2] = uVar1;
  if (!bVar4) {
    param_3[3] = FUN_5445b720;
  }
  param_3[5] = FUN_54451670;
  if (!bVar4) {
    param_3[5] = FUN_5445b5e0;
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    *param_3 = FUN_54441580;
  }
  if (*(int *)(param_2 + 0x44) == 7) {
    *param_3 = FUN_544476e0;
    if (!bVar4) {
      *param_3 = FUN_54451f40;
    }
    param_3[1] = FUN_54441290;
  }
  return 0;
}


