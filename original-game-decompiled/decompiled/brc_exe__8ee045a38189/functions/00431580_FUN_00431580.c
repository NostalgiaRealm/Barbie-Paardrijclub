
/* ==== FUN_00431580 @ 00431580 ==== 
 * signature: int * __thiscall FUN_00431580(void * this, char * param_1)
 * body: 00431580-0043170d
 */

int * __thiscall FUN_00431580(void *this,char *param_1)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined1 *this_00;
  uint uStack_91c;
  uint uStack_918;
  uint uStack_914;
  undefined4 local_910;
  undefined4 local_90c;
  undefined1 auStack_610 [4];
  undefined1 auStack_60c [1524];
  void *pvStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007eb2de;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar1 = FUN_0044db40(*(void **)((int)this + 0x1b8),0x44415441,param_1);
  if (pvVar1 != (void *)0x0) {
    uVar2 = FUN_00453d00(pvVar1,0x44415441,param_1,&local_910);
    if ((short)uVar2 == 0) {
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(s_____ERROR_____00800768);
      OutputDebugStringA(s_Name_To_ID_failed_00804814);
      OutputDebugStringA(s_____ERROR_____00800768);
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(&DAT_008002d0);
    }
    (**(code **)(*(int *)((int)pvVar1 + 0x10) + 0x1c))(0x44415441,local_910);
    iVar3 = (**(code **)(*(int *)((int)pvVar1 + 0x10) + 0x14))();
    if (iVar3 == 0x300) {
      (**(code **)(*(int *)((int)pvVar1 + 0x10) + 4))(&local_90c,0x300);
      goto LAB_00431646;
    }
  }
  puVar6 = &local_90c;
  for (iVar3 = 0xc0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = 0xffffffff;
    puVar6 = puVar6 + 1;
  }
LAB_00431646:
  this_00 = auStack_60c;
  puVar5 = (undefined1 *)((int)&local_90c + 1);
  iVar3 = 0x100;
  do {
    uStack_914 = CONCAT31(uStack_914._1_3_,puVar5[-1]);
    uStack_91c = CONCAT31(uStack_91c._1_3_,puVar5[1]);
    uStack_918 = CONCAT31(uStack_918._1_3_,*puVar5);
    FUN_00469e50(this_00,uStack_914);
    FUN_00469e70(this_00,uStack_918);
    FUN_00469ea0(this_00,uStack_91c);
    puVar5 = puVar5 + 3;
    this_00 = this_00 + 6;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pvVar1 = operator_new(0x946c);
  uStack_4 = 0;
  if (pvVar1 == (void *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_004764a0(pvVar1,(int *)0x1);
  }
  uStack_4 = 0xffffffff;
  (**(code **)(*piVar4 + 0x20))(0x100);
  (**(code **)(*piVar4 + 0x10))(auStack_610,0x100);
  ExceptionList = pvStack_18;
  return piVar4;
}


