
/* ==== FUN_522240e0 @ 522240e0 ==== 
 * signature: int __cdecl FUN_522240e0(int param_1, undefined4 param_2, int param_3, uint * param_4)
 * body: 522240e0-5222434d
 */

int __cdecl FUN_522240e0(int param_1,undefined4 param_2,int param_3,uint *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int extraout_ECX;
  int iVar4;
  uint uVar5;
  int iVar6;
  int extraout_EDX;
  uint uVar7;
  uint uVar8;
  float10 fVar9;
  float10 extraout_ST1;
  float10 fVar10;
  uint uStack_1c;
  int iStack_18;
  int local_10;
  int local_4;
  
  local_10 = 0;
  uVar2 = *(undefined4 *)(param_1 + 0xd8);
  if ((*(int *)(param_1 + 0xd4) != 0) &&
     (local_10 = (**(code **)(*(int *)(param_1 + 8) + 0x204))
                           (*(undefined4 *)(*(int *)(param_1 + 8) + 0x208),0x40,uVar2,&local_4),
     local_10 == 0)) {
    if (*(undefined4 **)(local_4 + 0x48) == (undefined4 *)0x0) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x20) + 0x14))(param_1,uVar2);
      if (0 < param_3) {
        iStack_18 = param_3;
        do {
          uVar5 = *param_4;
          if (*param_4 < *(uint *)(param_1 + 0xf0)) {
            uVar5 = *(uint *)(param_1 + 0xf0);
          }
          uVar7 = param_4[1];
          if (param_4[1] < *(uint *)(param_1 + 0xf4)) {
            uVar7 = *(uint *)(param_1 + 0xf4);
          }
          uVar3 = *(int *)(param_1 + 0xf0) + *(int *)(param_1 + 0xf8);
          uVar8 = param_4[2];
          if (uVar3 <= param_4[2]) {
            uVar8 = uVar3;
          }
          uVar3 = *(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0xfc);
          uStack_1c = param_4[3];
          if (uVar3 <= param_4[3]) {
            uStack_1c = uVar3;
          }
          param_4 = param_4 + 4;
          (**(code **)(*(int *)(param_1 + 0x20) + 0x18))(param_1,uVar2,uVar5,uVar7,uVar8,uStack_1c);
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
    else {
      piVar1 = *(int **)**(undefined4 **)(local_4 + 0x48);
      iVar6 = 0;
      iVar4 = piVar1[1];
      fVar9 = (float10)*(uint *)(param_1 + 0xfc);
      if (DAT_5223697c == 0) {
        fVar10 = (float10)*(uint *)(param_1 + 0xf8) / (float10)*piVar1;
      }
      else {
        fVar9 = FUN_5222d157();
        iVar4 = extraout_ECX;
        iVar6 = extraout_EDX;
        fVar10 = extraout_ST1;
      }
      uVar5 = (uint)SBORROW4(param_3,iVar6) * 0x800 | (uint)(param_3 - iVar6 < 0) * 0x80 |
              (uint)(param_3 == iVar6) * 0x40;
      if (DAT_5223697c == 0) {
        fVar9 = fVar9 / (float10)iVar4;
      }
      else {
        fVar9 = FUN_5222d157();
      }
      if ((uVar5 & 0x40) == 0 && ((uVar5 & 0x800) != 0) == ((uVar5 & 0x80) != 0)) {
        iStack_18 = param_3;
        do {
          uVar5 = *param_4;
          if (*param_4 < *(uint *)(param_1 + 0xf0)) {
            uVar5 = *(uint *)(param_1 + 0xf0);
          }
          uVar7 = param_4[1];
          if (param_4[1] < *(uint *)(param_1 + 0xf4)) {
            uVar7 = *(uint *)(param_1 + 0xf4);
          }
          uVar3 = *(int *)(param_1 + 0xf0) + *(int *)(param_1 + 0xf8);
          uVar8 = param_4[2];
          if (uVar3 <= param_4[2]) {
            uVar8 = uVar3;
          }
          uVar3 = *(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0xfc);
          uStack_1c = param_4[3];
          if (uVar3 <= param_4[3]) {
            uStack_1c = uVar3;
          }
          param_4 = param_4 + 4;
          (**(code **)(*(int *)(param_1 + 0x20) + 0x1c))
                    (param_1,uVar2,(float)fVar10,(float)fVar9,uVar5 - *(int *)(param_1 + 0xf0),
                     uVar7 - *(int *)(param_1 + 0xf4),uVar8 - *(int *)(param_1 + 0xf0),
                     uStack_1c - *(int *)(param_1 + 0xf4),uVar5,uVar7);
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x20) + 0x1c))
                  (param_1,uVar2,(float)fVar10,(float)fVar9,*(undefined4 *)(param_1 + 0xf0),
                   *(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf0),
                   *(undefined4 *)(param_1 + 0xf4),0,0);
      }
    }
  }
  return local_10;
}


