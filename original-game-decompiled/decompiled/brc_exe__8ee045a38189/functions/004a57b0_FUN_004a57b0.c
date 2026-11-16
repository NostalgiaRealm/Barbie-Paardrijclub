
/* ==== FUN_004a57b0 @ 004a57b0 ==== 
 * signature: undefined __thiscall FUN_004a57b0(void * this, int * param_1, char * param_2)
 * body: 004a57b0-004a5aae
 */

void __thiscall FUN_004a57b0(void *this,int *param_1,char *param_2)

{
  code *pcVar1;
  void *this_00;
  undefined4 *puVar2;
  void *pvVar3;
  void *this_01;
  void *pvVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  ushort uVar8;
  void *pvVar9;
  undefined4 *puVar10;
  int local_8c;
  undefined1 local_7c [4];
  float local_78;
  undefined4 local_6c [2];
  int aiStack_64 [4];
  ushort local_54;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eec48;
  pvStack_c = ExceptionList;
  uVar8 = 0;
  ExceptionList = &pvStack_c;
  FUN_004c53c0(local_6c);
  local_4 = 0;
  FUN_004a52a0(param_1);
  FUN_004a52a0(param_1);
  FUN_004a52f0(param_1,param_2);
  FUN_007deedb(param_2,(byte *)&PTR_LAB_00646c23_2_00807814);
  if (local_8c != 0) {
    pcVar1 = *(code **)(*(int *)this + 0x14);
    iVar6 = -1;
    do {
      FUN_004a52f0(param_1,param_2);
      FUN_007deedb(param_2,&DAT_00807818);
      FUN_004a52a0(param_1);
      FUN_004a52f0(param_1,param_2);
      FUN_007deedb(param_2,&DAT_00807818);
      FUN_004a52a0(param_1);
      FUN_004a52f0(param_1,param_2);
      FUN_007deedb(param_2,&DAT_00807818);
      local_78 = -local_78;
      iVar5 = (*pcVar1)(local_7c);
      if ((iVar6 == -1) || (iVar5 != iVar6)) {
        if ((short)uVar8 < 4) {
          aiStack_64[uVar8] = iVar5;
        }
        uVar8 = uVar8 + 1;
      }
      FUN_004a52f0(param_1,param_2);
      FUN_007deedb(param_2,(byte *)&PTR_LAB_00646c23_2_00807814);
      iVar6 = iVar5;
    } while (local_8c != 0);
  }
  if ((uVar8 == 3) || (uVar8 == 4)) {
    this_00 = *(void **)((int)this + 0x40);
    local_54 = uVar8;
    if (this_00 == *(void **)((int)this + 0x44)) {
      iVar5 = ((int)this_00 - *(int *)((int)this + 0x3c)) / 0x60;
      iVar6 = iVar5 * 2;
      if (iVar5 == 0) {
        iVar6 = 0x2a;
      }
      pvVar7 = operator_new(iVar6 * 0x60);
      pvVar4 = pvVar7;
      for (pvVar9 = *(void **)((int)this + 0x3c); pvVar9 != this_00;
          pvVar9 = (void *)((int)pvVar9 + 0x60)) {
        FUN_004aaa30(pvVar4,(int)pvVar9);
        pvVar4 = (void *)((int)pvVar4 + 0x60);
      }
      pvVar9 = (void *)((((int)this_00 - *(int *)((int)this + 0x3c)) / 0x60) * 0x60 + (int)pvVar7);
      if (pvVar9 != (void *)0x0) {
        FUN_004c5320(pvVar9,(int)local_6c);
      }
      pvVar9 = *(void **)((int)this + 0x40);
      pvVar4 = (void *)((((int)this_00 - *(int *)((int)this + 0x3c)) / 0x60 + 1) * 0x60 +
                       (int)pvVar7);
      while (this_01 = pvVar4, pvVar3 = this_00, pvVar3 != pvVar9) {
        this_00 = (void *)((int)pvVar3 + 0x60);
        pvVar4 = (void *)((int)this_01 + 0x60);
        if (this_01 != (void *)0x0) {
          FUN_004c5320(this_01,(int)pvVar3);
        }
      }
      puVar2 = *(undefined4 **)((int)this + 0x40);
      for (puVar10 = *(undefined4 **)((int)this + 0x3c); puVar10 != puVar2; puVar10 = puVar10 + 0x18
          ) {
        (**(code **)*puVar10)(0);
      }
      FUN_007dd9e0(*(LPVOID *)((int)this + 0x3c));
      iVar5 = *(int *)((int)this + 0x3c);
      *(void **)((int)this + 0x44) = (void *)((int)pvVar7 + iVar6 * 0x60);
      *(void **)((int)this + 0x3c) = pvVar7;
      *(void **)((int)this + 0x40) =
           (void *)(((*(int *)((int)this + 0x40) - iVar5) / 0x60 + 1) * 0x60 + (int)pvVar7);
    }
    else {
      if (this_00 != (void *)0x0) {
        FUN_004c5320(this_00,(int)local_6c);
      }
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 0x60;
    }
  }
  local_4 = 0xffffffff;
  FUN_004c5400(local_6c);
  ExceptionList = pvStack_c;
  return;
}


