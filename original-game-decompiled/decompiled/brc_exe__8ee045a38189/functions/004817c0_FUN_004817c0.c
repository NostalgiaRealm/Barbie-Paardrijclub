
/* ==== FUN_004817c0 @ 004817c0 ==== 
 * signature: undefined __thiscall FUN_004817c0(void * this, undefined2 param_1, undefined2 param_2, int * param_3, undefined4 * param_4, short param_5)
 * body: 004817c0-00481a2a
 */

void __thiscall
FUN_004817c0(void *this,undefined2 param_1,undefined2 param_2,int *param_3,undefined4 *param_4,
            short param_5)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  undefined2 uVar4;
  short sVar5;
  WORD WVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piStack_d0;
  undefined4 *puStack_cc;
  int iVar10;
  undefined4 local_b4;
  short sStack_b0;
  uint uStack_ac;
  undefined **appuStack_a8 [3];
  undefined *apuStack_9c [9];
  undefined4 auStack_78 [4];
  undefined1 auStack_68 [8];
  undefined4 auStack_60 [3];
  undefined4 uStack_54;
  undefined4 auStack_50 [9];
  undefined1 uStack_2c;
  ushort *puStack_18;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007edf7d;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined2 *)((int)this + 0x40) = param_1;
  local_b4 = 0;
  *(undefined2 *)((int)this + 0x42) = param_2;
  *(short *)((int)this + 0x44) = param_5;
  if (param_5 == 0) {
    piVar7 = FUN_0046c780();
    uVar4 = (**(code **)(*piVar7 + 0x2c))();
    *(undefined2 *)((int)this + 0x44) = uVar4;
  }
  puStack_cc = (undefined4 *)0x48182c;
  FUN_0046f480(this,*(short *)((int)this + 0x44));
  if (param_3 == (int *)0x0) {
    if (param_4 == (undefined4 *)0x0) {
      *(undefined2 *)((int)this + 0x4c) = 0;
    }
    else {
      *(undefined2 *)((int)this + 0x4c) = 1;
      *(undefined4 *)((int)this + 0x46) = *param_4;
      *(undefined2 *)((int)this + 0x4a) = *(undefined2 *)(param_4 + 1);
    }
    (**(code **)(*(int *)this + 0x10))();
    FUN_0046f480(this,*(short *)((int)this + 0x44));
  }
  else {
    iVar1 = *param_3;
    uVar8 = (**(code **)(iVar1 + 0x60))();
    if ((uVar8 & 0x10) == 0) {
      iVar2 = *(int *)this;
      puStack_cc = (undefined4 *)0x48184e;
      sVar5 = (**(code **)(iVar2 + 0x3c))();
      if (sVar5 != 0) {
        puStack_cc = param_4;
        piStack_d0 = param_3;
        (**(code **)(iVar2 + 0xb0))();
        ExceptionList = puStack_18;
        return;
      }
    }
    apuStack_9c[1] = &DAT_007f57b0;
    FUN_00477c80(&uStack_54);
    local_b4 = 1;
    uStack_4 = 0;
    puStack_cc = (undefined4 *)0x48189b;
    FUN_00471300(appuStack_a8,0);
    appuStack_a8[0] = &PTR_FUN_007f56f8;
    *(undefined ***)((int)apuStack_9c + *(int *)(apuStack_9c[1] + 4) + 4) = &PTR_FUN_007f56e8;
    *(undefined4 *)((int)apuStack_9c + *(int *)(apuStack_9c[1] + 4)) = 0;
    uStack_ac = (uint)(*(int *)((int)this + 0x34) == 4);
    local_b4 = CONCAT22(local_b4._2_2_,*(undefined2 *)((int)this + 0x44));
    uStack_4 = 1;
    iVar2 = *(int *)((int)this + 0x14);
    FUN_00469ed0(auStack_50);
    uStack_4 = CONCAT31(uStack_4._1_3_,2);
    puStack_cc = (undefined4 *)0x481900;
    iVar10 = iVar2;
    (*(code *)appuStack_a8[0][0x1c])();
    uVar4 = (undefined2)((uint)iVar10 >> 0x10);
    piStack_d0 = (int *)0x0;
    local_b4 = CONCAT22(DAT_00808004,(undefined2)local_b4);
    DAT_00808004 = (ushort)(sStack_b0 != 0);
    uVar9 = (**(code **)(iVar1 + 0x2c))(0);
    WVar6 = (**(code **)(iVar1 + 0x28))(uVar9);
    (**(code **)(uStack_ac + 0xc))();
    DAT_00808004 = uVar4;
    FUN_0046a310(auStack_68,(int *)&stack0xffffff40);
    FUN_0046a360((int)auStack_68);
    (**(code **)(iVar1 + 0x14))(&stack0xffffff40,0,0,0);
    FUN_0046a780((int)auStack_78);
    puVar3 = puStack_18;
    if (puStack_18 != (ushort *)0x0) {
      FUN_0046c8f0(puStack_18,iVar2,WVar6,(uint *)0x0);
    }
    uStack_2c = 1;
    FUN_0046a140(auStack_78);
    (**(code **)(*(int *)this + 0xb0))(&piStack_d0,puVar3,0);
    uStack_10 = 0xffffffff;
    FUN_004713d0(&local_b4);
    FUN_00477cb0(auStack_60);
  }
  ExceptionList = puStack_18;
  return;
}


