
/* ==== FUN_50020130 @ 50020130 ==== 
 * signature: undefined __cdecl FUN_50020130(int * param_1, int param_2)
 * body: 50020130-500202bc
 */

void __cdecl FUN_50020130(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piStack_8c;
  int iStack_88;
  int **ppiStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  int iStack_70;
  int *piStack_6c;
  int iStack_68;
  int *piStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  int iStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int *piStack_2c;
  int iStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_4 [4];
  
  uStack_1c = 0;
  uStack_20 = 0;
  pcStack_24 = s_MeshNormals_5004f5a0;
  iStack_28 = param_2;
  piStack_2c = param_1;
  iStack_30 = 0x5002014f;
  (**(code **)(*param_1 + 100))();
  puStack_3c = auStack_4;
  iStack_30 = 1;
  uStack_34 = 3;
  uStack_38 = 1;
  iStack_40 = param_2;
  piStack_44 = param_1;
  uStack_48 = 0x50020161;
  (**(code **)(*param_1 + 0x6c))();
  uStack_48 = 1;
  uStack_4c = 2;
  iVar4 = 0;
  iStack_50 = param_2;
  piStack_54 = param_1;
  uStack_58 = 0x5002016e;
  (**(code **)(*param_1 + 0x7c))();
  iVar3 = iStack_30;
  if (0 < (int)piStack_2c) {
    do {
      uStack_58 = 1;
      uStack_5c = 1;
      iStack_60 = 3;
      iStack_68 = param_2;
      piStack_6c = param_1;
      iStack_70 = 0x50020186;
      piStack_64 = (int *)iVar3;
      (**(code **)(*param_1 + 0x70))();
      if (iVar4 - (int)piStack_2c != -1) {
        uStack_58 = 1;
        uStack_5c = 0;
        iStack_60 = param_2;
        piStack_64 = param_1;
        iStack_68 = 0x5002019e;
        (**(code **)(*param_1 + 0x7c))();
        iStack_68 = 1;
        piStack_6c = (int *)0x2;
        iStack_70 = param_2;
        piStack_74 = param_1;
        uStack_78 = 0x500201a9;
        (**(code **)(*param_1 + 0x7c))();
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar4 < (int)piStack_2c);
  }
  uStack_58 = 1;
  uStack_5c = 1;
  iStack_60 = param_2;
  piStack_64 = param_1;
  iStack_68 = 0x500201be;
  (**(code **)(*param_1 + 0x7c))();
  iStack_68 = 2;
  piStack_6c = (int *)0x2;
  iStack_70 = param_2;
  piStack_74 = param_1;
  uStack_78 = 0x500201c9;
  (**(code **)(*param_1 + 0x7c))();
  ppiStack_84 = &piStack_44;
  uStack_78 = 1;
  uStack_7c = 3;
  uStack_80 = 1;
  iStack_88 = param_2;
  piStack_8c = param_1;
  (**(code **)(*param_1 + 0x6c))();
  (**(code **)(*param_1 + 0x7c))();
  iVar3 = 0;
  if (0 < (int)piStack_6c) {
    do {
      piStack_8c = (int *)FUN_500225e0(*(int *)(iStack_70 + iVar3 * 4));
      iVar6 = 1;
      iVar4 = 3;
      (**(code **)(*param_1 + 0x6c))(param_1,param_2,&piStack_8c,1);
      uVar1 = FUN_50010e20((int *)&stack0xffffff60,iVar4 << 2);
      if (uVar1 != 0) {
        return;
      }
      iVar2 = 0;
      if (0 < iVar4) {
        do {
          iVar5 = iVar2 + 1;
          iVar2 = FUN_50022690(*(int *)(iStack_88 + iVar3 * 4),iVar2);
          *(int *)(iVar6 + -4 + iVar5 * 4) = iVar2;
          iVar2 = iVar5;
        } while (iVar5 < iVar4);
      }
      (**(code **)(*param_1 + 0x6c))(param_1,param_2,iVar6,iVar4,0,1);
      FUN_50010ea0(iStack_88);
      if (iVar3 < (int)piStack_6c + -1) {
        (**(code **)(*param_1 + 0x7c))(param_1,param_2,0);
        (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)piStack_6c);
  }
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,1);
  (**(code **)(*param_1 + 0x68))(param_1,param_2);
  return;
}


