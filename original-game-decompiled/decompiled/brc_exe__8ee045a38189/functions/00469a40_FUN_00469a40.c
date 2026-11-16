
/* ==== FUN_00469a40 @ 00469a40 ==== 
 * signature: undefined __thiscall FUN_00469a40(void * this, short * param_1)
 * body: 00469a40-00469c19
 */

void __thiscall FUN_00469a40(void *this,short *param_1)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  short sStack_70;
  int iStack_6c;
  short sStack_58;
  short sStack_56;
  short sStack_54;
  undefined4 local_50 [17];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ecd28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00469ed0(local_50);
  local_4 = 0;
  if (*(int *)((int)this + 4) == 0) {
    local_4 = 0xffffffff;
    FUN_0046a140(local_50);
    ExceptionList = local_c;
    return;
  }
  FUN_0046a310(local_50,*(int **)(*(int *)((int)this + 4) + 0x24));
  FUN_0046a360((int)local_50);
  sStack_70 = (**(code **)(**(int **)(*(int *)((int)this + 4) + 0x24) + 0x28))();
  if (*(short *)((int)this + 8) < sStack_70) {
    sStack_70 = *(short *)((int)this + 8);
  }
  sVar3 = *(short *)((int)this + 10);
  sVar4 = 0;
  if (sVar3 <= *(short *)(*(int *)((int)this + 4) + 0x2a)) {
    iStack_6c = 0;
    do {
      if (0xff < iStack_6c / (int)*(short *)((int)this + 0x312)) break;
      sVar6 = 0;
      bVar1 = false;
      sVar2 = 0;
      if (0 < sVar3) {
        do {
          if (sVar6 < sStack_70) {
            iVar5 = (int)sVar6;
            sVar3 = sVar6;
            do {
              FUN_0046b8a0(local_50,iVar5,sVar2 + iStack_6c,&sStack_58);
              if (((sStack_58 != *param_1) || (sStack_56 != param_1[1])) ||
                 (sStack_54 != param_1[2])) {
                if (sVar6 < sVar3) {
                  sVar6 = sVar3;
                }
                bVar1 = true;
              }
              sVar3 = sVar3 + 1;
              iVar5 = iVar5 + 1;
            } while (sVar3 < sStack_70);
          }
          sVar2 = sVar2 + 1;
        } while (sVar2 < *(short *)((int)this + 10));
      }
      if (bVar1) {
        sVar6 = sVar6 + 1;
      }
      else {
        sVar6 = *(short *)((int)this + 0x30e);
      }
      *(short *)((int)this + (iStack_6c / (int)*(short *)((int)this + 0x312)) * 2 + 0x10e) = sVar6;
      sVar4 = sVar4 + *(short *)((int)this + 0x312);
      sVar3 = *(short *)((int)this + 10);
      iStack_6c = (int)sVar4;
    } while (sVar3 + iStack_6c <= (int)*(short *)(*(int *)((int)this + 4) + 0x2a));
  }
  FUN_0046a780((int)local_50);
  local_4 = 0xffffffff;
  FUN_0046a140(local_50);
  ExceptionList = local_c;
  return;
}


