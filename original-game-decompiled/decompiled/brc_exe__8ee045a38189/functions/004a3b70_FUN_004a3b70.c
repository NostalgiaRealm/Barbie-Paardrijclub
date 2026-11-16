
/* ==== FUN_004a3b70 @ 004a3b70 ==== 
 * signature: undefined __thiscall FUN_004a3b70(void * this, short param_1)
 * body: 004a3b70-004a3ef1
 */

void __thiscall FUN_004a3b70(void *this,short param_1)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 **ppuVar5;
  undefined4 *puVar6;
  int *piVar7;
  ushort uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eeb88;
  local_c = ExceptionList;
  local_28 = (int *)0x0;
  local_24 = 0;
  local_20 = 0;
  puVar6 = *(undefined4 **)((int)this + 0x30);
  local_4 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0x3f800000;
  ExceptionList = &local_c;
  if (((*(int *)((int)this + 0x34) - (int)puVar6 ^
       *(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) & 0xfffffff0U) != 0) {
    puVar2 = *(undefined4 **)((int)this + 0x34);
    ExceptionList = &local_c;
    local_2c = FUN_004aa9f0(puVar2,puVar2,puVar6);
    puVar2 = (undefined4 *)(*(int *)((int)this + 0x34) + ((int)puVar2 - (int)puVar6 >> 4) * -0x10);
    *(undefined4 **)((int)this + 0x34) = puVar2;
    puVar6 = *(undefined4 **)((int)this + 0x30);
    puVar9 = (undefined4 *)(*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 4);
    local_30 = puVar9;
    if (puVar9 != (undefined4 *)0x0) {
      if ((undefined4 *)(*(int *)((int)this + 0x38) - (int)puVar2 >> 4) < puVar9) {
        local_34 = (undefined4 *)((int)puVar2 - *(int *)((int)this + 0x30) >> 4);
        ppuVar5 = &local_30;
        if (puVar9 <= local_34) {
          ppuVar5 = &local_34;
        }
        local_2c = (undefined4 *)
                   ((((int)puVar2 - *(int *)((int)this + 0x30) >> 4) + (int)*ppuVar5) * 0x10);
        local_30 = operator_new((uint)local_2c);
        FUN_004aa9b0(*(undefined4 **)((int)this + 0x30),puVar6,local_30);
        puVar2 = local_30 + ((int)puVar6 - *(int *)((int)this + 0x30) >> 4) * 4;
        local_34 = puVar9;
        do {
          FUN_004aa990(puVar2,&local_1c);
          puVar10 = local_30;
          local_34 = (undefined4 *)((int)local_34 + -1);
          puVar2 = puVar2 + 4;
        } while (local_34 != (undefined4 *)0x0);
        FUN_004aa9b0(puVar6,*(undefined4 **)((int)this + 0x34),
                     local_30 + (((int)puVar6 - *(int *)((int)this + 0x30) >> 4) + (int)puVar9) * 4)
        ;
        local_30 = *(undefined4 **)((int)this + 0x30);
        FUN_007dd9e0(local_30);
        *(int *)((int)this + 0x38) = (int)puVar10 + (int)local_2c;
        iVar11 = *(int *)((int)this + 0x30);
        *(undefined4 **)((int)this + 0x30) = puVar10;
        *(undefined4 **)((int)this + 0x34) =
             puVar10 + ((*(int *)((int)this + 0x34) - iVar11 >> 4) + (int)puVar9) * 4;
      }
      else {
        if (puVar9 < (undefined4 *)((int)puVar2 - (int)puVar6 >> 4)) {
          puVar10 = (undefined4 *)((int)puVar9 * 0x10);
          FUN_004aa9b0(puVar2 + (int)puVar9 * -4,puVar2,puVar2);
          FUN_004ac1c0((int)puVar6,(int)(*(undefined4 **)((int)this + 0x34) + (int)puVar9 * -4),
                       *(undefined4 **)((int)this + 0x34));
          puVar2 = puVar6;
          if (puVar6 != puVar6 + (int)puVar9 * 4) {
            do {
              puVar12 = puVar2 + 4;
              FUN_004a38b0(puVar2,&local_1c);
              puVar2 = puVar12;
            } while (puVar12 != puVar6 + (int)puVar9 * 4);
            *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + (int)puVar10;
            goto LAB_004a3db1;
          }
        }
        else {
          local_34 = (undefined4 *)((int)puVar9 * 0x10);
          FUN_004aa9b0(puVar6,puVar2,(undefined4 *)((int)local_34 + (int)puVar6));
          local_30 = *(undefined4 **)((int)this + 0x34);
          puVar2 = puVar6;
          if (puVar6 != local_30) {
            do {
              puVar10 = puVar2 + 4;
              FUN_004a38b0(puVar2,&local_1c);
              puVar2 = puVar10;
            } while (puVar10 != local_30);
          }
          iVar11 = (int)puVar9 - ((int)*(undefined4 **)((int)this + 0x34) - (int)puVar6 >> 4);
          puVar6 = *(undefined4 **)((int)this + 0x34);
          puVar10 = local_34;
          for (; local_34 = puVar10, iVar11 != 0; iVar11 = iVar11 + -1) {
            FUN_004aa990(puVar6,&local_1c);
            puVar6 = puVar6 + 4;
            puVar10 = local_34;
          }
        }
        *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + (int)puVar10;
      }
    }
  }
LAB_004a3db1:
  local_2c = (undefined4 *)0x0;
  FUN_004aab70(&local_28,local_28,
               (undefined4 *)(*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 4),
               &local_2c);
  local_34 = *(undefined4 **)((int)this + 0x3c);
  if (local_34 != *(undefined4 **)((int)this + 0x40)) {
    pfVar4 = (float *)(local_34 + 10);
    do {
      if (((param_1 == 0) || (*(short *)(pfVar4 + -3) != 0)) &&
         (uVar8 = 0, 0 < *(short *)(pfVar4 + -4))) {
        do {
          iVar11 = local_34[uVar8 + 2];
          if (local_28[iVar11] == 0) {
            puVar6 = (undefined4 *)(iVar11 * 0x10 + *(int *)((int)this + 0x30));
            *puVar6 = 0;
            puVar6[1] = 0;
            puVar6[2] = 0;
          }
          pfVar3 = (float *)(iVar11 * 0x10 + *(int *)((int)this + 0x30));
          *pfVar3 = pfVar4[-2] + *pfVar3;
          pfVar3[1] = pfVar3[1] + pfVar4[-1];
          pfVar3[2] = *pfVar4 + pfVar3[2];
          uVar8 = uVar8 + 1;
          local_28[iVar11] = local_28[iVar11] + 1;
        } while ((short)uVar8 < *(short *)(pfVar4 + -4));
      }
      local_34 = local_34 + 0x18;
      pfVar4 = pfVar4 + 0x18;
    } while (local_34 != *(undefined4 **)((int)this + 0x40));
  }
  pfVar4 = *(float **)((int)this + 0x30);
  piVar7 = local_28;
  if (pfVar4 != *(float **)((int)this + 0x34)) {
    do {
      if (*piVar7 != 0) {
        fVar1 = (float)*piVar7;
        *pfVar4 = *pfVar4 / fVar1;
        pfVar4[1] = pfVar4[1] / fVar1;
        pfVar4[2] = pfVar4[2] / fVar1;
      }
      pfVar4 = pfVar4 + 4;
      piVar7 = piVar7 + 1;
    } while (pfVar4 != *(float **)((int)this + 0x34));
  }
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_28);
  ExceptionList = local_c;
  return;
}


