
/* ==== FUN_00415150 @ 00415150 ==== 
 * signature: undefined __fastcall FUN_00415150(int * param_1)
 * body: 00415150-00415333
 */

void __fastcall FUN_00415150(int *param_1)

{
  int iVar1;
  int iVar2;
  float unaff_ESI;
  int iVar3;
  int *unaff_EDI;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [8];
  int *local_2c;
  int *piStack_28;
  undefined4 local_24;
  undefined4 local_20;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea328;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_2c = param_1;
  iVar1 = FUN_0044c8d0((void *)param_1[0x6e],s_bubbles2_00802400);
  if (iVar1 == 0) {
    FUN_0044c2a0((void *)param_1[0x6e],s_bubbles2_00802400,-1,0,0,1,0,0x32,0xffff,0,0);
  }
  local_24 = 0;
  local_20 = 0;
  local_4 = 0;
  iVar1 = (**(code **)(*(int *)param_1[0x82] + 0x7c))();
  piVar5 = *(int **)(iVar1 + 0x24);
  piVar11 = (int *)0x0;
  piStack_28 = piVar5;
  (**(code **)(*piVar5 + 0x48))();
  puVar10 = auStack_38;
  iVar2 = (int)&uStack_40 + 2;
  puVar8 = &uStack_40;
  puVar7 = auStack_34;
  (**(code **)(*piVar5 + 100))(puVar7,puVar8,&stack0xffffffbe);
  (**(code **)(*param_1 + 0xd4))(auStack_3c);
  (**(code **)(*(int *)param_1[0x82] + 0x60))(param_1[0x25],auStack_38);
  lVar6 = __ftol();
  iVar1 = (int)lVar6 + -0x14;
  iVar9 = iVar2;
  if (iVar1 < (int)lVar6 + 0x14) {
    do {
      lVar6 = __ftol();
      iVar3 = (int)lVar6;
      iVar4 = iVar3 + -9;
      if (iVar4 < iVar3 + 9) {
        do {
          param_1 = piVar11;
          iVar3 = ((iVar2 + 1) * iVar4 - iVar3) + iVar1;
          lVar6 = __ftol();
          if ((((0 < iVar3) && (iVar3 < (short)((uint)puVar7 >> 0x10) * iVar2)) &&
              ((int)lVar6 < (int)(short)puVar8)) && (-1 < (int)lVar6)) {
            puVar10[iVar3] = *puVar10;
            iVar2 = iVar9;
          }
          iVar4 = iVar4 + 1;
          lVar6 = __ftol();
          iVar3 = (int)lVar6;
          piVar11 = param_1;
        } while (iVar4 < iVar3 + 9);
      }
      iVar1 = iVar1 + 1;
      lVar6 = __ftol();
      piVar5 = unaff_EDI;
    } while (iVar1 < (int)lVar6 + 0x14);
  }
  (**(code **)(*piVar5 + 0x4c))();
  (**(code **)(*(int *)param_1[0x82] + 8))(0x3f800000,0,0);
  (**(code **)(*(int *)param_1[0x82] + 8))(0xbf800000,0,0);
  ExceptionList = (void *)(unaff_ESI - (float)uStack_40);
  return;
}


