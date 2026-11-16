
/* ==== FUN_50036a50 @ 50036a50 ==== 
 * signature: int * __stdcall FUN_50036a50(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 50036a50-50036e78
 */

int * FUN_50036a50(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_EDI;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined1 *puVar10;
  int *piVar11;
  int local_3c;
  int local_38 [13];
  int local_4;
  
  uVar2 = FUN_50013530(local_38,param_1,&PTR_DAT_5004f838);
  if (uVar2 == 0) {
    uVar2 = FUN_50013530(&local_4,param_2,&PTR_PTR_5004e668);
    if (uVar2 == 0) {
      iVar3 = FUN_50014360(&local_3c,(int *)&PTR_DAT_5004f770);
      if (iVar3 != 0) {
        return (int *)0x0;
      }
      if ((((param_5 < 0) || (param_6 < 0)) || (param_3 < 0)) ||
         (((param_4 < 0 || (*(int *)(local_38[0] + 0x30) < param_5 + param_3)) ||
          (*(int *)(local_38[0] + 0x34) < param_6 + param_4)))) {
        FUN_50014010(local_3c);
        FUN_500134b0(0x88760316);
        return (int *)0x0;
      }
      iVar3 = FUN_50025fa0((int *)(local_38[0] + 0x80),local_3c);
      if (iVar3 != 0) {
        FUN_50014010(local_3c);
        return (int *)0x0;
      }
      *(int *)(local_3c + 0x2c) = local_38[0];
      *(int *)(local_3c + 0x34) = param_3;
      *(int *)(local_3c + 0x38) = param_4;
      *(int *)(local_3c + 0x3c) = param_5;
      *(int *)(local_3c + 0x40) = param_6;
      *(undefined4 *)(local_3c + 0x8c) = *(undefined4 *)(local_38[0] + 0x9c);
      uVar2 = *(uint *)(local_3c + 0x8c);
      uVar4 = FUN_50010e20((int *)(local_3c + 0x90),uVar2 * 4);
      if (uVar4 != 0) {
        FUN_50014010(local_3c);
        return (int *)0x0;
      }
      puVar7 = *(undefined4 **)(local_3c + 0x90);
      for (uVar2 = uVar2 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      iVar3 = 0;
      if (0 < *(int *)(local_3c + 0x8c)) {
        iVar6 = 0;
        do {
          iVar5 = FUN_50028590((int *)(*(int *)(local_3c + 0x90) + iVar6),
                               *(int *)(local_38[0] + 0x30),*(int *)(local_38[0] + 0x34));
          if (iVar5 != 0) {
            FUN_50014010(local_3c);
            return (int *)0x0;
          }
          iVar6 = iVar6 + 4;
          iVar3 = iVar3 + 1;
          FUN_50028650(*(int *)(*(int *)(local_3c + 0x90) + -4 + iVar6),1);
        } while (iVar3 < *(int *)(local_3c + 0x8c));
      }
      *(undefined4 *)(local_3c + 0xfe) = 0x3f800000;
      *(undefined4 *)(local_3c + 0xce) = 0x42c80000;
      *(undefined4 *)(local_3c + 0x102) = 0xbf000000;
      *(undefined4 *)(local_3c + 0x106) = 0x3f000000;
      *(undefined4 *)(local_3c + 0x10e) = 0xbf000000;
      *(undefined4 *)(local_3c + 0x10a) = 0x3f000000;
      *(undefined4 *)(local_3c + 0xe2) = 1;
      FUN_500382c0(local_3c,param_2);
      iVar3 = 0;
      piVar1 = *(int **)(local_38[0] + 0x1ec);
      piVar8 = *(int **)(local_38[0] + 0x1e8);
      (**(code **)(*piVar8 + 0x1c))();
      piVar11 = *(int **)(unaff_EDI + 0x1a6);
      (**(code **)(*piVar1 + 0x24))();
      (**(code **)*piVar11)();
      (**(code **)(*piVar8 + 0x18))();
      FUN_50027a80((int ***)(iVar3 + 0x1aa),(int *)0xbd60a125,0x6d9b11d0,0,(int ***)0x0);
      (**(code **)(iRambd60a125 + 0x18))();
      (**(code **)(*piVar11 + 0x20))(piVar11);
      puVar10 = &stack0x00000152;
      piVar9 = piVar1;
      (**(code **)(*piVar1 + 0x3c))();
      piVar8 = piVar1;
      (**(code **)(*piVar1 + 0x3c))(piVar1,0xbd60a2db);
      (**(code **)(*piVar1 + 0x3c))(piVar1,(int)piVar11 + 0x1ba);
      iVar3 = FUN_50031410(piVar1);
      if (iVar3 != 0) {
        FUN_50014010((int)piVar9);
        return (int *)0x0;
      }
      *(undefined4 *)((int)piVar9 + 0x122) = *(undefined4 *)(puVar10 + 0x2c);
      FUN_500240c0((int)piVar9);
      puVar7 = (undefined4 *)&stack0xffffff78;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      (**(code **)(**(int **)((int)piVar9 + 0x1a6) + 0x14))
                (*(int **)((int)piVar9 + 0x1a6),&stack0xffffff78);
      return piVar8;
    }
  }
  return (int *)0x0;
}


