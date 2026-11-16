
void __thiscall FUN_00440f90(void *this,int param_1)

{
  int iVar1;
  short sVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  void *pvVar7;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb5cb;
  local_c = ExceptionList;
  if (true) {
    switch(*(undefined4 *)(*(int *)(param_1 + 8) + 0x11c)) {
    case 0x2713:
      iVar1 = *(int *)(*(int *)((int)this + 0x6e4) + 0xd8);
      if (iVar1 == 0) {
        ExceptionList = &local_c;
        if (true) {
          ExceptionList = &local_c;
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_mailOpen_00804c24,-1,0,0,1,0,0x70,0xffff,0,0)
          ;
        }
        sVar2 = FUN_0041d120(this,0xd);
        if ((sVar2 == 0) && (sVar2 = FUN_0041d120(this,0xe), sVar2 == 0)) {
          pvVar7 = (void *)0x1;
          (**(code **)(*(int *)(*(int *)((int)this + 0x6e4) + 0xc4) + 4))(2);
          FUN_0041d190(this,s_db04090_008065a8);
          ExceptionList = pvVar7;
          return;
        }
        pvVar7 = (void *)0x1;
        (**(code **)(*(int *)(*(int *)((int)this + 0x6e4) + 0xc4) + 4))(1);
        ExceptionList = pvVar7;
        return;
      }
      if (iVar1 == 1) {
        ExceptionList = &local_c;
        if (true) {
          ExceptionList = &local_c;
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_mailClos_00804c18,-1,0,0,1,0,0x70,0xffff,0,0)
          ;
        }
        pvVar7 = (void *)0x1;
        (**(code **)(*(int *)(*(int *)((int)this + 0x6e4) + 0xc4) + 4))(0);
        ExceptionList = pvVar7;
        return;
      }
      if (iVar1 == 2) {
        ExceptionList = &local_c;
        if (true) {
          ExceptionList = &local_c;
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),&DAT_008065a0,-1,0,0,1,0,0x70,0xffff,0,0);
        }
        FUN_0041d190(this,s_db04091_00806598);
        FUN_0041d230(this,s_db0013_00800d14);
        FUN_0041d230(this,s_db04095_00806590);
        FUN_0041d230(this,s_db04092_00806554);
        piVar4 = FUN_0041d020(this,PTR_s_locketNote1Out_00800844,(char *)0x0);
        *(int **)((int)this + 0x6bc) = piVar4;
        piVar4[0x47] = 0x2714;
        (**(code **)(*(int *)(*(int *)((int)this + 0x6bc) + 0xc4) + 4))(1,1);
        *(undefined4 *)((int)this + 0x6c0) = 0xd;
        pvVar7 = (void *)0x1;
        (**(code **)(*(int *)(*(int *)((int)this + 0x6e4) + 0xc4) + 4))(1);
        *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) = 0;
        ExceptionList = pvVar7;
        return;
      }
      break;
    case 0x2714:
      if (*(int *)((int)this + 0x6c0) == 0xf) {
        ExceptionList = &local_c;
        if (true) {
          ExceptionList = &local_c;
          FUN_0044c510(*(void **)((int)this + 0x1b8),s_musicbox_00800cb4);
        }
        if (true) {
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_locketClose_00800cd8,-1,0,0,1,0,0x70,0xffff,0
                       ,0);
        }
        FUN_0041d190(this,s_db9023_00806570);
        *(undefined4 *)((int)this + 0x7f4) = 8000;
        uVar5 = FUN_0041e6a0(this);
        if ((short)uVar5 == 0) {
          FUN_00447270(this,s_PagerDelay_00804bcc);
        }
        if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) == 0) {
          *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d0) = 0x11;
          *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) = 7;
        }
      }
      break;
    case 0x2717:
      if ((*(int *)((int)this + 0x6e8) != 0) && (*(int *)((int)this + 0x6f4) == 0)) {
        ExceptionList = &local_c;
        *(undefined4 *)(*(int *)((int)this + 0x6e8) + 0x11c) = 0x2719;
        pvVar7 = operator_new(0xa0);
        local_4 = 0;
        if (pvVar7 == (void *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = FUN_00401160(pvVar7,this,*(int *)((int)this + 0x6e8),7);
        }
        local_4 = 0xffffffff;
        *(undefined4 **)((int)this + 0x6f4) = puVar3;
        FUN_0041d190(this,s_db04094_00806588);
        ExceptionList = local_c;
        return;
      }
      break;
    case 0x2719:
      if (*(int *)(*(int *)((int)this + 0x6e8) + 0xd8) == 0) {
        ExceptionList = &local_c;
        if (true) {
          ExceptionList = &local_c;
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),&DAT_008065a0,-1,0,0,1,0,0x70,0xffff,0,0);
        }
        FUN_0041d190(this,s_db04004_00800d04);
        piVar4 = FUN_0041d020(this,PTR_s_locketNote2Out_00800848,(char *)0x0);
        *(int **)((int)this + 0x6bc) = piVar4;
        piVar4[0x47] = 0x2714;
        (**(code **)(*(int *)(*(int *)((int)this + 0x6bc) + 0xc4) + 4))(1,1);
        *(undefined4 *)((int)this + 0x6c0) = 0xe;
        pvVar7 = (void *)0x1;
        (**(code **)(*(int *)(*(int *)((int)this + 0x6e8) + 0xc4) + 4))(1);
        *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) = 5;
        if (*(undefined4 **)((int)this + 0x6f4) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)((int)this + 0x6f4))(1);
        }
        *(undefined4 *)((int)this + 0x6f4) = 0;
        ExceptionList = pvVar7;
        return;
      }
      break;
    case 0x271a:
      if (*(int *)(*(int *)((int)this + 0x6ec) + 0x48) == 0) {
        ExceptionList = &local_c;
        if (true) {
          ExceptionList = &local_c;
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_locketOpen_00800cec,-1,0,0,1,0,0x70,0xffff,0,
                       0);
        }
        if (true) {
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_musicbox_00800cb4,-1,0,0,0,0,0x70,0xffff,0,0)
          ;
        }
        if (*(short *)(*(int *)((int)this + 0x1b8) + 0x360) == 0) {
          pcVar6 = s_db04164_00806578;
        }
        else {
          pcVar6 = s_db04165_00806580;
        }
        FUN_0041d190(this,pcVar6);
        piVar4 = FUN_0041d020(this,PTR_s_locketOut_0080084c,(char *)0x0);
        *(int **)((int)this + 0x6bc) = piVar4;
        piVar4[0x47] = 0x2714;
        pvVar7 = (void *)0x1;
        (**(code **)(*(int *)(*(int *)((int)this + 0x6bc) + 0xc4) + 4))(1);
        *(undefined4 *)((int)this + 0x6c0) = 0xf;
        FUN_00446d50(*(int *)((int)this + 0x6ec));
        *(undefined4 *)((int)this + 0x6ec) = 0;
        if (*(undefined4 **)((int)this + 0x6f8) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)((int)this + 0x6f8))(1);
        }
        *(undefined4 *)((int)this + 0x6f8) = 0;
        *(int *)(*(int *)((int)this + 0x1b8) + 0x318) =
             *(int *)(*(int *)((int)this + 0x1b8) + 0x318) + 1;
        FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
        ExceptionList = pvVar7;
        return;
      }
    }
  }
  ExceptionList = local_c;
  return;
}
