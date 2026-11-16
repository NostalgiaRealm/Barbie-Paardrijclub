
/* ==== FUN_004961d0 @ 004961d0 ==== 
 * signature: undefined __thiscall FUN_004961d0(void * this, int * param_1)
 * body: 004961d0-0049632c
 */

void __thiscall FUN_004961d0(void *this,int *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  LPVOID pvVar7;
  LPVOID pvVar8;
  undefined1 local_2c [4];
  LPVOID local_28;
  LPVOID local_24;
  undefined4 local_20;
  int local_14;
  int local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ee248;
  local_c = ExceptionList;
  iVar3 = *(int *)((int)this + 8);
  iVar4 = *(int *)(iVar3 + 0xb0);
  local_14 = *(int *)(iVar3 + 0xb4);
  local_10 = *(int *)(iVar3 + 0xb8);
  local_28 = (LPVOID)0x0;
  local_24 = (LPVOID)0x0;
  local_20 = 0;
  local_4 = 0;
  sVar1 = *(short *)((int)param_1 + 0x16);
  sVar2 = (short)param_1[5];
  if (((((int)sVar2 < *(int *)(iVar3 + 0xac)) || (sVar1 < iVar4)) || (local_14 <= sVar2)) ||
     (local_10 <= sVar1)) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  if (bVar6) {
    ExceptionList = &local_c;
    *(short *)(param_1 + 5) = sVar2 - (short)*(int *)(iVar3 + 0xac);
    *(short *)((int)param_1 + 0x16) = sVar1 - (short)iVar4;
    param_1[1] = *(int *)((int)this + 8);
    puVar5 = *(undefined4 **)(*(int *)((int)this + 4) + 4);
    (**(code **)(*(int *)this + 0x2c))(local_2c,*puVar5,puVar5,0,&local_28);
    pvVar8 = local_28;
    pvVar7 = local_24;
    if (local_24 != local_28) {
      do {
        if (*(short *)((int)*(int **)((int)pvVar7 + -4) + 0x62) == 0) {
          (**(code **)(**(int **)((int)pvVar7 + -4) + 0x40))(param_1);
          pvVar8 = local_28;
        }
        if (*param_1 != 0) goto LAB_00496311;
        pvVar7 = (LPVOID)((int)pvVar7 + -4);
      } while (pvVar7 != pvVar8);
    }
    if (*param_1 == 0) {
      if (*(int *)(*(int *)((int)this + 4) + 0x68) == 0) {
        param_1[1] = 0;
        *(short *)(param_1 + 5) = sVar2;
        *(short *)((int)param_1 + 0x16) = sVar1;
      }
      else {
        *param_1 = 1;
      }
    }
  }
  else {
    pvVar8 = (LPVOID)0x0;
    ExceptionList = &local_c;
  }
LAB_00496311:
  local_4 = 0xffffffff;
  FUN_007dd9e0(pvVar8);
  ExceptionList = local_c;
  return;
}


