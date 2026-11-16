
/* ==== FUN_52224360 @ 52224360 ==== 
 * signature: undefined4 __cdecl FUN_52224360(int param_1, int param_2, uint * param_3)
 * body: 52224360-5222456d
 */

undefined4 __cdecl FUN_52224360(int param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_ECX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_ESI;
  float10 fVar7;
  float10 extraout_ST1;
  float10 fVar8;
  int local_88;
  int local_80;
  int *local_7c;
  uint uStack_78;
  uint uStack_74;
  undefined4 local_6c;
  undefined4 local_68;
  int iStack_c;
  uint *puStack_8;
  
  local_7c = *(int **)(param_1 + 0xe0);
  if (local_7c == (int *)0x0) {
    if (0 < param_2) {
      local_80 = param_2;
      do {
        puVar1 = param_3 + 2;
        uVar5 = *param_3;
        if (*param_3 < *(uint *)(param_1 + 0xf0)) {
          uVar5 = *(uint *)(param_1 + 0xf0);
        }
        uVar6 = param_3[1];
        if (param_3[1] < *(uint *)(param_1 + 0xf4)) {
          uVar6 = *(uint *)(param_1 + 0xf4);
        }
        uVar2 = *(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0xfc);
        uVar4 = param_3[3];
        if (uVar2 <= param_3[3]) {
          uVar4 = uVar2;
        }
        param_3 = param_3 + 4;
        (**(code **)(*(int *)(param_1 + 0x20) + 0x20))(param_1,0x7fff,uVar5,uVar6,*puVar1,uVar4);
        local_80 = local_80 + -1;
      } while (local_80 != 0);
    }
  }
  else {
    local_6c = 0x6c;
    local_68 = 0;
    (**(code **)(*local_7c + 100))(local_7c,0,&local_6c,1,0);
    fVar7 = (float10)*(uint *)(param_1 + 0xfc);
    if (DAT_5223799c == 0) {
      fVar8 = (float10)*(uint *)(param_1 + 0xf8) / (float10)uStack_74;
    }
    else {
      fVar7 = FUN_5222d4f7();
      uStack_78 = extraout_ECX;
      fVar8 = extraout_ST1;
    }
    uVar5 = (uint)(iStack_c < 0) * 0x80 | (uint)(iStack_c == 0) * 0x40;
    if (DAT_5223799c == 0) {
      fVar7 = fVar7 / (float10)uStack_78;
    }
    else {
      fVar7 = FUN_5222d4f7();
    }
    local_88 = iStack_c;
    if ((uVar5 & 0x40) == 0 && ((uVar5 & 0x800) != 0) == ((uVar5 & 0x80) != 0)) {
      do {
        uVar5 = *puStack_8;
        if (*puStack_8 < *(uint *)(param_1 + 0xf0)) {
          uVar5 = *(uint *)(param_1 + 0xf0);
        }
        uVar6 = puStack_8[1];
        if (puStack_8[1] < *(uint *)(param_1 + 0xf4)) {
          uVar6 = *(uint *)(param_1 + 0xf4);
        }
        uVar2 = *(int *)(param_1 + 0xf0) + *(int *)(param_1 + 0xf8);
        uVar4 = puStack_8[2];
        if (uVar2 <= puStack_8[2]) {
          uVar4 = uVar2;
        }
        uVar3 = *(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0xfc);
        uVar2 = puStack_8[3];
        if (uVar3 <= puStack_8[3]) {
          uVar2 = uVar3;
        }
        (**(code **)(*(int *)(param_1 + 0x20) + 0x24))
                  (param_1,&local_80,(float)fVar8,(float)fVar7,uVar5 - *(int *)(param_1 + 0xf0),
                   uVar6 - *(int *)(param_1 + 0xf4),uVar4 - *(int *)(param_1 + 0xf0),
                   uVar2 - *(int *)(param_1 + 0xf4),uVar5,uVar6);
        local_88 = local_88 + -1;
        puStack_8 = puStack_8 + 4;
      } while (local_88 != 0);
    }
    (**(code **)(*unaff_ESI + 0x80))(unaff_ESI,0);
  }
  return 0;
}


