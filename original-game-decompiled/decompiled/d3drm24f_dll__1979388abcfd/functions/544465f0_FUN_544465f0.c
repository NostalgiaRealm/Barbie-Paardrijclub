
/* ==== FUN_544465f0 @ 544465f0 ==== 
 * signature: int __cdecl FUN_544465f0(int param_1, int param_2, int param_3)
 * body: 544465f0-544466f3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_544465f0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  ulonglong local_1c;
  int local_14;
  int local_10 [3];
  int local_4;
  
  iVar4 = *(int *)(param_1 + 0x24);
  fVar5 = *(float *)(iVar4 + 0x18);
  if (*(int *)(iVar4 + 8) == 0) {
    return 0;
  }
  if (*(void **)(param_1 + 0x2be8) != (void *)0x0) {
    iVar7 = FUN_54441d50(*(void **)(param_1 + 0x2be8),&local_14,local_10,&local_4);
    if (iVar7 == 0) {
      FUN_544450e0(param_1);
      fVar1 = *(float *)(iVar4 + 0x40);
      fVar2 = *(float *)(iVar4 + 0x44);
      local_1c = (ulonglong)(local_10[0] - 1);
      fVar5 = (float)local_1c * fVar5;
      iVar7 = *(int *)(param_3 + 4);
      piVar8 = (int *)(*(int *)(param_3 + 0xc) + 0x10);
      fVar3 = *(float *)(iVar4 + 0x48);
      iVar4 = *(int *)(param_3 + 8);
      iVar6 = *(int *)(param_3 + 0x10);
      for (; param_2 != 0; param_2 = param_2 + -1) {
        local_1c._0_4_ =
             SUB84((double)((*(float *)(iVar7 + 0x10) * fVar2 * fVar5 +
                            *(float *)(iVar7 + 0xc) * fVar1 * fVar5 +
                            *(float *)(iVar7 + 0x14) * fVar5 * fVar3) * 255.0 + (float)_DAT_5445b3d0
                           ),0);
        iVar9 = local_14;
        if (0 < (int)local_1c) {
          iVar9 = local_14 + (int)local_1c;
        }
        iVar7 = iVar7 + iVar4;
        *piVar8 = iVar9;
        piVar8[1] = local_4;
        piVar8 = (int *)((int)piVar8 + iVar6);
      }
      iVar7 = 0;
    }
    return iVar7;
  }
  return -0x7ff8ffa9;
}


