
/* ==== FUN_5002a6b0 @ 5002a6b0 ==== 
 * signature: int __cdecl FUN_5002a6b0(int param_1, undefined4 * param_2)
 * body: 5002a6b0-5002a864
 */

int __cdecl FUN_5002a6b0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *local_74;
  undefined4 uStack_70;
  undefined4 auStack_6c [4];
  undefined4 uStack_5c;
  undefined4 uStack_48;
  
  if (*(int *)(param_1 + 0x484) != 0) {
    return -0x7789fde4;
  }
  *(undefined4 *)(param_1 + 0x484) = 1;
  if (*(int *)(param_1 + 0x47c) == 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x478);
    *(undefined4 *)(param_1 + 0x488) = 0;
    *(undefined4 *)(param_1 + 0x4b8) = puVar4[7];
    *(undefined4 *)(param_1 + 0x4e8) = puVar4[6];
    *(undefined4 *)(param_1 + 0x518) = *puVar4;
    *(undefined4 *)(param_1 + 0x548) = puVar4[1];
  }
  else {
    puVar4 = (undefined4 *)(param_1 + 0x488);
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    local_74 = *(int **)(param_1 + 0x480);
    iVar2 = 0;
    (**(code **)(*local_74 + 4))(local_74);
    *(int **)(param_1 + 0x488) = local_74;
    if (0 < *(int *)(param_1 + 8)) {
      puVar4 = (undefined4 *)(param_1 + 0x4b8);
      do {
        puVar5 = auStack_6c;
        for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        auStack_6c[0] = 0x6c;
        iVar3 = (**(code **)(*local_74 + 100))(local_74,0,auStack_6c,0,0);
        if (iVar3 != 0) {
          FUN_5002a870(param_1);
          return iVar3;
        }
        *puVar4 = uStack_48;
        puVar4[0xc] = uStack_5c;
        puVar4[0x18] = auStack_6c[3];
        puVar4[0x24] = auStack_6c[2];
        if (*(int *)(param_1 + 8) - iVar2 != 1) {
          uStack_70 = 0x401000;
          iVar3 = (**(code **)(*local_74 + 0x30))(local_74,&uStack_70,&local_74);
          if (iVar3 != 0) {
            FUN_5002a870(param_1);
            return iVar3;
          }
          puVar4[-0xb] = local_74;
        }
        puVar4 = puVar4 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 8));
    }
  }
  param_2[5] = 0;
  param_2[0xb] = param_1;
  param_2[1] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  uVar1 = *(undefined4 *)(param_1 + 0x4b8);
  param_2[6] = uVar1;
  param_2[7] = *(undefined4 *)(param_1 + 0x4e8);
  param_2[8] = *(undefined4 *)(param_1 + 0x518);
  param_2[9] = *(undefined4 *)(param_1 + 0x548);
  param_2[10] = *(undefined4 *)(param_1 + 0x488);
  *param_2 = uVar1;
  param_2[2] = uVar1;
  return 0;
}


