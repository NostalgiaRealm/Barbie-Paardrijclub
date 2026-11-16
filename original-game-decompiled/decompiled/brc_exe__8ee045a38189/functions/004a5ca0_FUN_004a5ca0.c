
/* ==== FUN_004a5ca0 @ 004a5ca0 ==== 
 * signature: undefined __thiscall FUN_004a5ca0(void * this, int * param_1, char * param_2)
 * body: 004a5ca0-004a60c2
 */

void __thiscall FUN_004a5ca0(void *this,int *param_1,char *param_2)

{
  void *this_00;
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  float *pfVar6;
  int iVar7;
  void *pvVar8;
  float *pfVar9;
  void *pvVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int local_98;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_6c [2];
  uint local_64;
  uint local_60;
  uint local_5c;
  undefined2 local_54;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eec68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004a52a0(param_1);
  FUN_004a52a0(param_1);
  FUN_004a52a0(param_1);
  FUN_004a52f0(param_1,param_2);
  FUN_007deedb(param_2,&DAT_00807818);
  FUN_004a52a0(param_1);
  FUN_004a52f0(param_1,param_2);
  FUN_007deedb(param_2,&DAT_00807818);
  FUN_004a52a0(param_1);
  FUN_004a52f0(param_1,param_2);
  FUN_007deedb(param_2,&DAT_00807818);
  FUN_004a52a0(param_1);
  FUN_004a52f0(param_1,param_2);
  FUN_007deedb(param_2,(byte *)&PTR_LAB_00646c23_2_00807814);
  if (local_88 == 0x80) {
    FUN_004c53c0(local_6c);
    local_4 = 0;
    FUN_004a52a0(param_1);
    FUN_004a52f0(param_1,param_2);
    FUN_007deedb(param_2,(byte *)&PTR_LAB_00646c23_2_00807814);
    if (local_90 < 0) {
      local_90 = -local_90;
    }
    FUN_004a52a0(param_1);
    FUN_004a52f0(param_1,param_2);
    FUN_007deedb(param_2,(byte *)&PTR_LAB_00646c23_2_00807814);
    if (local_98 < 0) {
      local_98 = -local_98;
    }
    FUN_004a52a0(param_1);
    FUN_004a52f0(param_1,param_2);
    FUN_007deedb(param_2,(byte *)&PTR_LAB_00646c23_2_00807814);
    if (local_8c < 0) {
      local_8c = -local_8c;
    }
    if (((local_90 != local_98) && (local_90 != local_8c)) && (local_98 != local_8c)) {
      iVar7 = *(int *)((int)this + 0x24);
      local_54 = 3;
      local_64 = local_90 + -1 + DAT_00829474;
      local_60 = local_98 + -1 + DAT_00829474;
      local_5c = local_8c + -1 + DAT_00829474;
      if (((local_64 < (uint)(*(int *)((int)this + 0x28) - iVar7 >> 4)) &&
          (local_60 < (uint)(*(int *)((int)this + 0x28) - iVar7 >> 4))) &&
         (local_5c < (uint)(*(int *)((int)this + 0x28) - iVar7 >> 4))) {
        pfVar6 = (float *)(local_64 * 0x10 + iVar7);
        pfVar9 = (float *)(local_60 * 0x10 + iVar7);
        pfVar11 = (float *)(local_5c * 0x10 + iVar7);
        if (((((*pfVar9 != *pfVar6) || (pfVar9[1] != pfVar6[1])) || (pfVar9[2] != pfVar6[2])) &&
            (((*pfVar11 != *pfVar6 || (pfVar11[1] != pfVar6[1])) || (pfVar11[2] != pfVar6[2])))) &&
           (((*pfVar11 != *pfVar9 || (pfVar11[1] != pfVar9[1])) || (pfVar11[2] != pfVar9[2])))) {
          this_00 = *(void **)((int)this + 0x40);
          if (this_00 == *(void **)((int)this + 0x44)) {
            iVar2 = ((int)this_00 - *(int *)((int)this + 0x3c)) / 0x60;
            iVar7 = iVar2 * 2;
            if (iVar2 == 0) {
              iVar7 = 0x2a;
            }
            pvVar8 = operator_new(iVar7 * 0x60);
            pvVar10 = *(void **)((int)this + 0x3c);
            pvVar5 = pvVar8;
            while (pvVar4 = pvVar5, pvVar3 = pvVar10, pvVar3 != this_00) {
              pvVar10 = (void *)((int)pvVar3 + 0x60);
              pvVar5 = (void *)((int)pvVar4 + 0x60);
              if (pvVar4 != (void *)0x0) {
                FUN_004c5320(pvVar4,(int)pvVar3);
              }
            }
            pvVar10 = (void *)((((int)this_00 - *(int *)((int)this + 0x3c)) / 0x60) * 0x60 +
                              (int)pvVar8);
            if (pvVar10 != (void *)0x0) {
              FUN_004c5320(pvVar10,(int)local_6c);
            }
            pvVar10 = *(void **)((int)this + 0x40);
            pvVar5 = (void *)((((int)this_00 - *(int *)((int)this + 0x3c)) / 0x60 + 1) * 0x60 +
                             (int)pvVar8);
            while (pvVar4 = pvVar5, pvVar3 = this_00, pvVar3 != pvVar10) {
              this_00 = (void *)((int)pvVar3 + 0x60);
              pvVar5 = (void *)((int)pvVar4 + 0x60);
              if (pvVar4 != (void *)0x0) {
                FUN_004c5320(pvVar4,(int)pvVar3);
              }
            }
            puVar1 = *(undefined4 **)((int)this + 0x40);
            for (puVar12 = *(undefined4 **)((int)this + 0x3c); puVar12 != puVar1;
                puVar12 = puVar12 + 0x18) {
              (**(code **)*puVar12)(0);
            }
            FUN_007dd9e0(*(LPVOID *)((int)this + 0x3c));
            iVar2 = *(int *)((int)this + 0x3c);
            *(void **)((int)this + 0x44) = (void *)((int)pvVar8 + iVar7 * 0x60);
            *(void **)((int)this + 0x3c) = pvVar8;
            *(void **)((int)this + 0x40) =
                 (void *)(((*(int *)((int)this + 0x40) - iVar2) / 0x60 + 1) * 0x60 + (int)pvVar8);
          }
          else {
            if (this_00 != (void *)0x0) {
              FUN_004c5320(this_00,(int)local_6c);
            }
            *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 0x60;
          }
        }
      }
    }
    local_4 = 0xffffffff;
    FUN_004c5400(local_6c);
  }
  ExceptionList = local_c;
  return;
}


