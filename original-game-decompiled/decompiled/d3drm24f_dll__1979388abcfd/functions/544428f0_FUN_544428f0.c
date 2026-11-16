
/* ==== FUN_544428f0 @ 544428f0 ==== 
 * signature: undefined __fastcall FUN_544428f0(int * param_1)
 * body: 544428f0-54442a6e
 */

void __fastcall FUN_544428f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_1[5] != 0) {
    *(int *)(param_1[5] + 0x10) = param_1[4];
  }
  *(int *)param_1[4] = param_1[5];
  param_1[5] = 0;
  param_1[4] = 0;
  if (param_1[6] != 0) {
    if (param_1[7] != 0) {
      *(int *)(param_1[7] + 0x18) = param_1[6];
    }
    *(int *)param_1[6] = param_1[7];
    param_1[7] = 0;
    param_1[6] = 0;
  }
  if (param_1[0xb] != 0) {
    iVar3 = param_1[3];
    if (iVar3 == 0) {
      iVar4 = 0;
      iVar3 = **(int **)(*param_1 + 0x20a4);
      if (0 < *(int *)(param_1[10] + 0xc)) {
        do {
          iVar1 = *(int *)(param_1[10] + 8) + iVar4;
          iVar4 = iVar4 + 1;
          (**(code **)(iVar3 + 0xc))(iVar3,iVar1,0,0,0);
        } while (iVar4 < *(int *)(param_1[10] + 0xc));
      }
      RLDDIRampmapFree(*(undefined4 *)(*param_1 + 0x20a4),param_1[10]);
    }
    else {
      *(undefined4 *)(iVar3 + 0x2c) = 1;
      if (*(int *)(iVar3 + 0x18) == 0) {
        iVar4 = *(int *)(*param_1 + 0x27d8);
        *(int *)(iVar3 + 0x1c) = iVar4;
        if (iVar4 != 0) {
          *(int **)(*(int *)(*param_1 + 0x27d8) + 0x18) = (int *)(iVar3 + 0x1c);
        }
        *(int *)(*param_1 + 0x27d8) = iVar3;
        *(int *)(iVar3 + 0x18) = *param_1 + 0x27d8;
      }
      piVar2 = (int *)(iVar3 + 0x14);
      if (*(int *)(iVar3 + 0x14) != 0) {
        *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x10) = *(undefined4 *)(iVar3 + 0x10);
      }
      **(int **)(iVar3 + 0x10) = *piVar2;
      *piVar2 = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      iVar4 = *(int *)(*param_1 + 0x27d4);
      *piVar2 = iVar4;
      if (iVar4 != 0) {
        *(int **)(*(int *)(*param_1 + 0x27d4) + 0x10) = piVar2;
      }
      *(int *)(*param_1 + 0x27d4) = iVar3;
      *(int *)(iVar3 + 0x10) = *param_1 + 0x27d4;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      piVar2 = (int *)(iVar3 + 0xc);
      iVar3 = param_1[3];
      if (param_1[3] != 0) {
        do {
          iVar4 = *(int *)(iVar3 + 0x14);
          iVar1 = *piVar2;
          *(int *)(iVar3 + 0x14) = iVar1;
          if (iVar1 != 0) {
            *(int **)(*piVar2 + 0x10) = (int *)(iVar3 + 0x14);
          }
          *piVar2 = iVar3;
          *(int **)(iVar3 + 0x10) = piVar2;
          iVar3 = iVar4;
        } while (iVar4 != 0);
        param_1[10] = 0;
        return;
      }
    }
  }
  param_1[10] = 0;
  return;
}


