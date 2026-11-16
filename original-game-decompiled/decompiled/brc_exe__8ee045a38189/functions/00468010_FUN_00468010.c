
/* ==== FUN_00468010 @ 00468010 ==== 
 * signature: undefined __fastcall FUN_00468010(int param_1)
 * body: 00468010-004681db
 */

void __fastcall FUN_00468010(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int *local_40;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  int local_20;
  int local_1c;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  if ((iVar2 != 0) && (*(short *)(iVar2 + 0x44) == 0)) {
    piVar1 = (int *)(param_1 + 0x88);
    if ((*piVar1 < *(int *)(param_1 + 0x90)) &&
       (*(int *)(param_1 + 0x8c) < *(int *)(param_1 + 0x94))) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (!bVar4) {
      if ((*(short *)(iVar2 + 0x4c) == 0) &&
         (local_40 = (int *)**(int **)(iVar2 + 0x28), local_40 != *(int **)(iVar2 + 0x28))) {
        do {
          iVar5 = local_40[2];
          iVar3 = *(int *)(iVar5 + 0xa8);
          if (*(int *)(iVar3 + 0x1c) != 0) {
            local_10 = *(int *)(iVar5 + 0xac);
            local_c = *(int *)(iVar5 + 0xb0);
            local_8 = *(int *)(iVar5 + 0xb4);
            local_20 = *piVar1;
            local_4 = *(int *)(iVar5 + 0xb8);
            local_1c = *(int *)(param_1 + 0x8c);
            iVar7 = *(int *)(param_1 + 0x90);
            iVar6 = *(int *)(param_1 + 0x94);
            lVar9 = __ftol();
            iVar8 = *(int *)(iVar5 + 0xac) - (int)lVar9;
            lVar9 = __ftol();
            iVar5 = *(int *)(iVar5 + 0xb0) - (int)lVar9;
            iVar6 = iVar6 + iVar5;
            local_20 = local_20 + iVar8;
            iVar5 = local_1c + iVar5;
            iVar7 = iVar7 + iVar8;
            if ((((local_c < iVar6) && (local_10 < iVar7)) && (iVar5 < local_4)) &&
               (local_20 < local_8)) {
              if (local_20 < local_10) {
                local_20 = local_10;
              }
              if (iVar5 < local_c) {
                local_1c = local_c;
                iVar5 = local_c;
              }
              if (local_8 <= iVar7) {
                iVar7 = local_8;
              }
              if (local_4 <= iVar6) {
                iVar6 = local_4;
              }
              local_30 = (undefined2)local_20;
              local_2e = (short)iVar5;
              local_2c = (short)iVar7;
              local_2a = (short)iVar6;
              (**(code **)(*(int *)(iVar3 + 0x20 + *(short *)(iVar3 + 0x18) * 0xc) + 8))(&local_30);
              local_2c = uStack_24;
              local_2a = (short)iVar5;
              uStack_28 = (short)iVar7;
              uStack_26 = (short)iVar6;
              (**(code **)(*(int *)(iVar3 + 0x20 + *(short *)(iVar3 + 0x1a) * 0xc) + 8))(&local_2c);
            }
          }
          local_40 = (int *)*local_40;
        } while (local_40 != (int *)*(int *)(iVar2 + 0x28));
      }
      *piVar1 = 0;
      *(undefined4 *)(param_1 + 0x8c) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
  }
  return;
}


