
/* ==== FUN_00471400 @ 00471400 ==== 
 * signature: undefined __thiscall FUN_00471400(void * this, undefined4 param_1, undefined4 param_2, int * param_3, ushort * param_4, undefined4 param_5)
 * body: 00471400-00471668
 */

void __thiscall
FUN_00471400(void *this,undefined4 param_1,undefined4 param_2,int *param_3,ushort *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *unaff_ESI;
  int *piVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 uStack_bc;
  undefined2 uStack_ba;
  undefined2 local_b8;
  undefined2 uStack_b6;
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [2];
  undefined1 auStack_ae [2];
  int iStack_ac;
  undefined4 local_a8 [16];
  undefined1 auStack_68 [4];
  undefined4 auStack_64 [21];
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed513;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00469ed0(local_a8);
  local_4 = 0;
  FUN_00470420(this,(short)param_1,(short)param_2,(int *)0x0,0,(WORD)param_5);
  if (param_4 == (ushort *)0x0) {
    *(undefined4 *)((int)this + 0x44) = 0xffffffff;
  }
  else {
    *(undefined4 *)((int)this + 0x48) = *(undefined4 *)param_4;
    *(ushort *)((int)this + 0x4c) = param_4[2];
    FUN_0046a310(local_a8,this);
    FUN_0046a360((int)local_a8);
    FUN_0046b9d0(local_a8,0,0,param_4);
    iVar1 = *(int *)this;
    (**(code **)(iVar1 + 0x48))(0);
    sVar3 = (short)((uint)&uStack_bc >> 0x10);
    (**(code **)(iVar1 + 100))(auStack_b4,auStack_b0,auStack_ae,&stack0xffffff42);
    if (unaff_ESI == (ushort *)0x0) {
LAB_004714fe:
      *(undefined4 *)((int)this + 0x44) = 0xffffffff;
    }
    else if (sVar3 == 8) {
      *(uint *)((int)this + 0x44) = (uint)(byte)*unaff_ESI;
    }
    else if (sVar3 == 0x10) {
      *(uint *)((int)this + 0x44) = (uint)*unaff_ESI;
    }
    else {
      if (sVar3 != 0x20) goto LAB_004714fe;
      *(undefined4 *)((int)this + 0x44) = *(undefined4 *)unaff_ESI;
    }
    (**(code **)(iVar1 + 0x4c))();
    FUN_0046a780((int)local_a8);
  }
  if (param_3 != (int *)0x0) {
    FUN_0046a310(local_a8,this);
    FUN_0046a360((int)local_a8);
    iVar1 = *param_3;
    puVar10 = &local_b8;
    sVar3 = (**(code **)(iVar1 + 0x6c))();
    if (sVar3 != 0) {
      iVar9 = CONCAT22(uStack_b6,local_b8);
      (**(code **)(iStack_ac + 0x10))(CONCAT22(uStack_ba,uStack_bc),CONCAT22(local_b8,uStack_ba));
      iVar5 = *(int *)this;
      uVar4 = (**(code **)(iVar5 + 0x2c))();
      iVar5 = (**(code **)(iVar5 + 0x28))(uVar4);
      FUN_0046af90(&iStack_ac,0,0,iVar5,iVar9);
    }
    FUN_0046a780((int)&iStack_ac);
    uVar6 = (**(code **)(iVar1 + 0x60))();
    if ((uVar6 & 1) == 0) {
      sVar3 = (**(code **)(*(int *)this + 0x3c))(param_3);
      if (sVar3 == 0) {
        FUN_00471300(auStack_68,1);
        uVar2 = DAT_00808004;
        DAT_00808004 = (ushort)(param_3[0xd] == 4);
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
        FUN_0046f160(auStack_68,param_3[5]);
        puVar7 = (ushort *)(**(code **)(iVar1 + 0x30))();
        piVar8 = (int *)0x0;
        uVar4 = (**(code **)(iVar1 + 0x2c))();
        uVar4 = (**(code **)(iVar1 + 0x28))(uVar4);
        FUN_00471400(auStack_64,uVar4,param_3,piVar8,puVar7,puVar10);
        DAT_00808004 = uVar2;
        FUN_004716a0(auStack_64,this,(int *)0x0,0,0);
        local_4 = local_4 & 0xffffff00;
        FUN_004713d0(auStack_64);
        FUN_00477cb0(&uStack_10);
        goto LAB_0047163a;
      }
    }
    (**(code **)(iVar1 + 0x14))(this,0,0,0);
  }
LAB_0047163a:
  local_4 = 0xffffffff;
  FUN_0046a140(local_a8);
  ExceptionList = pvStack_c;
  return;
}


