
/* ==== FUN_54441190 @ 54441190 ==== 
 * signature: undefined4 __cdecl FUN_54441190(int param_1, int param_2, undefined4 * param_3)
 * body: 54441190-54441429
 */

undefined4 __cdecl FUN_54441190(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint local_10;
  int iStack_c;
  int local_4;
  
  if (((*(int *)(param_2 + 0x10) == 0) ||
      (iVar6 = (**(code **)(*(int *)(param_1 + 8) + 0x264))
                         (*(undefined4 *)(*(int *)(param_1 + 8) + 0x268),0x4c,0x1234,&local_4),
      iVar6 == -0x7789ff01)) || (*(int *)(local_4 + 0xc) == 0)) {
    iVar6 = 0;
  }
  else {
    iVar6 = 1;
  }
  if ((*(int *)(param_2 + 100) == 0) && (*(int *)(param_2 + 0x60) == 0)) {
    local_10 = 0;
  }
  else {
    local_10 = 1;
  }
  piVar1 = *(int **)(param_1 + 0xd0);
  uVar4 = (uint)(*(int *)(param_2 + 0x3c) != 0);
  if (piVar1 == (int *)0x0) {
    iStack_c = 0;
  }
  else {
    piVar7 = (int *)FUN_54446e20(*(int *)(*(int *)(param_1 + 8) + 0xa8));
    *(undefined4 *)(param_1 + 0x340) = 1;
    if (piVar7 == piVar1) {
      *(undefined4 *)(param_1 + 0x340) = 0;
    }
    iStack_c = 2 - (uint)(*(int *)(param_2 + 0xc) == 0);
    if ((*(int *)(*piVar1 + 0x14) == 0) && (*(int *)(param_2 + 0x44) != 7)) {
      return 0x8876023c;
    }
    local_10 = local_10 & piVar1[0xb];
  }
  puVar8 = (undefined4 *)
           ((iVar6 + (uVar4 + (local_10 * 3 + iStack_c) * 2) * 2) * 0x20 + *(int *)(param_1 + 0x344)
           );
  if (*(int *)(param_2 + 0x14) == 0) {
    iVar3 = *(int *)(param_2 + 0x2c);
    if (iVar3 == 1) {
      uVar2 = puVar8[5];
      *param_3 = puVar8[4];
      param_3[1] = uVar2;
    }
    else if (iVar3 == 2) {
      uVar2 = puVar8[7];
      *param_3 = puVar8[6];
      param_3[1] = uVar2;
    }
    else if (iVar3 == 3) {
      uVar2 = puVar8[7];
      *param_3 = puVar8[6];
      param_3[1] = uVar2;
    }
  }
  else {
    uVar2 = puVar8[1];
    *param_3 = *puVar8;
    param_3[1] = uVar2;
  }
  param_3[2] = *(undefined4 *)
                (*(int *)(param_1 + 0x344) + 0x300 +
                (iVar6 + (uVar4 + ((uint)(iStack_c != 0) + local_10 * 2) * 2) * 2) * 4);
  if (iVar6 == 0) {
    param_3[3] = FUN_5444c570;
  }
  else {
    param_3[3] = FUN_54452510;
  }
  param_3[5] = FUN_544523d0;
  if (iVar6 == 0) {
    param_3[5] = FUN_5444c430;
  }
  if (((((*(int *)(param_2 + 0x14) == 0) && (*(int *)(param_2 + 0x18) == 0)) &&
       (*(int *)(param_2 + 0x34) == 0)) && (*(int *)(param_2 + 0x38) == 0)) &&
     ((*(int **)(param_1 + 0xd0) == (int *)0x0 || (*(int *)(**(int **)(param_1 + 0xd0) + 8) != 4))))
  {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if ((bVar5) && (*param_3 = FUN_5444e280, iVar6 == 0)) {
    *param_3 = FUN_54448600;
  }
  if (*(int *)(param_2 + 0x40) == 0) {
    if ((*(int *)(param_2 + 0x44) == 7) && (*(int **)(param_1 + 0xd0) != (int *)0x0)) {
      piVar1 = (int *)**(int **)(param_1 + 0xd0);
      if (piVar1[1] == *piVar1) {
        *param_3 = FUN_5447a84c;
        if (iVar6 == 0) {
          *param_3 = FUN_5445c8ac;
        }
      }
      else if (iVar6 == 0) {
        *param_3 = FUN_54446e70;
      }
      else {
        *param_3 = FUN_5444c8c0;
      }
      param_3[1] = FUN_54441080;
    }
    return 0;
  }
  *param_3 = FUN_54441430;
  return 0;
}


