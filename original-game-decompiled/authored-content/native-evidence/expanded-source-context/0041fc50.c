
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041fc50(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  void *this_00;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined2 uVar8;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ea9fb;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(iVar1 + 0x11c);
  if (iVar6 < 0x22e8) {
    if (iVar6 == 0x22e7) {
      iVar6 = *(int *)((int)this + 0x254);
      ExceptionList = &pvStack_c;
      *(undefined2 *)((int)this + 0x1c0) = 1;
      *(undefined4 *)(iVar6 + 0xe0) = 0;
      *(undefined4 *)(iVar6 + 0x5c) = 0;
      (**(code **)(**(int **)((int)this + 0x218) + 0x30))(1);
      piVar2 = *(int **)((int)this + 0x248);
      if (piVar2[0x12] != 0) {
        piVar2[0x12] = 1;
        (**(code **)(*piVar2 + 0x30))(0);
      }
      if (true) {
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),&DAT_00800b68,-1,0,0,1,0,0x70,0xffff,0,0);
      }
      FUN_0041d190(this,s_db9016n_008032c8);
    }
    else if (iVar6 == 0x22e5) {
      ExceptionList = &pvStack_c;
      *(undefined2 *)((int)this + 0x1c0) = 1;
      (**(code **)(**(int **)((int)this + 0x248) + 0x30))(1);
      piVar2 = FUN_0041d020(this,s_bigCoin_00803244,(char *)0x0);
      *(int **)((int)this + 600) = piVar2;
      piVar2[0x47] = 0x22e8;
      piVar2 = *(int **)((int)this + 600);
      (**(code **)(*piVar2 + 4))(piVar2[1],piVar2[2],_DAT_00803008 + 100.0);
      this_00 = operator_new(0xa0);
      uStack_4 = 0;
      if (this_00 == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_00401160(this_00,this,*(int *)((int)this + 600),7);
      }
      uStack_4 = 0xffffffff;
      *(undefined4 **)((int)this + 0x23c) = puVar3;
      FUN_0041d190(this,s_DB9016_008032d0);
      *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3fc) = 1;
      *(int *)(*(int *)((int)this + 0x1b8) + 0x31c) =
           *(int *)(*(int *)((int)this + 0x1b8) + 0x31c) + 1;
      FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
      DAT_0080a0e8 = 1;
      FUN_0041d0c0(this,0x18,1);
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) = 7;
    }
    else {
      ExceptionList = &pvStack_c;
      if (iVar6 == 0x22e6) {
        ExceptionList = &pvStack_c;
        *(undefined2 *)((int)this + 0x1c0) = 1;
        (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("leapfrog",1);
      }
    }
  }
  else {
    if (iVar6 == 0x22e8) {
      ExceptionList = &pvStack_c;
      if (*(int *)((int)this + 0x1d0) == 0) goto LAB_0041fea1;
      ExceptionList = &pvStack_c;
      *(undefined2 *)((int)this + 0x1c0) = 1;
      (**(code **)(**(int **)((int)this + 600) + 0x30))(1);
      pcVar7 = s_db9015_008032c0;
    }
    else {
      ExceptionList = &pvStack_c;
      if (iVar6 != 0x32cf) goto LAB_0041fea1;
      ExceptionList = &pvStack_c;
      FUN_0041d190(this,s_db04119A_00803038);
      FUN_0041d250(this,s_db04119B_0080302c);
      FUN_0041d250(this,s_db04119C_00803020);
      pcVar7 = s_db04119D_00803014;
    }
    FUN_0041d250(this,pcVar7);
  }
LAB_0041fea1:
  piVar2 = (int *)((int)this + 0x1dc);
  iVar6 = 0;
  do {
    if (*(int *)(iVar1 + 0x11c) == iVar6 + 0x4d2) {
      iVar5 = *(int *)((int)this + 0x1d8);
      *(undefined2 *)((int)this + 0x1c0) = 1;
      if (iVar5 == -1) {
        if (*(int *)(*piVar2 + 200) == 0) {
LAB_0041ffde:
          FUN_0041d190(this,s_DB04120_00803298);
        }
        else {
          *(int *)((int)this + 0x1d8) = iVar6;
          uVar4 = FUN_007dde82();
          uVar4 = uVar4 & 0x80000003;
          if ((int)uVar4 < 0) {
            uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
          }
          switch(uVar4) {
          case 0:
            if (true) {
              uVar8 = 0x70;
              pcVar7 = s_Croak_008032b8;
LAB_004200d6:
              FUN_0044c2a0(*(void **)((int)this + 0x1b8),pcVar7,-1,0,0,1,0,uVar8,0xffff,0,0);
            }
            break;
          case 1:
            if (true) {
              uVar8 = 0x70;
              pcVar7 = s_Croak2_008032b0;
              goto LAB_004200d6;
            }
            break;
          case 2:
            if (true) {
              uVar8 = 0x70;
              pcVar7 = s_Croak3_008032a8;
              goto LAB_004200d6;
            }
            break;
          case 3:
            if (true) {
              uVar8 = 0x70;
              pcVar7 = s_Croak4_008032a0;
              goto LAB_004200d6;
            }
          }
        }
      }
      else {
        if (*(int *)((int)this + 0x240) != 0) {
          ExceptionList = pvStack_c;
          return;
        }
        if (*(int *)((int)this + 0x260) != 0) {
          ExceptionList = pvStack_c;
          return;
        }
        if (*(int *)((int)this + 0x264) != 0) {
          ExceptionList = pvStack_c;
          return;
        }
        if (iVar5 == iVar6) {
          *(undefined4 *)((int)this + 0x1d8) = 0xffffffff;
          goto LAB_0041ffde;
        }
        if (*(int *)(*piVar2 + 200) == 0) {
          if (*(int *)(*(int *)((int)this + iVar5 * 4 + 0x1dc) + 200) == *(int *)((int)this + 0x218)
             ) {
            iVar5 = FUN_00420130(this,iVar5,iVar6);
            if (iVar5 == -1) {
              iVar5 = FUN_00420190(this,*(int *)((int)this + 0x1d8),iVar6);
              if (iVar5 == -1) goto LAB_0041ffde;
              FUN_004207e0(this,*(int *)((int)this + 0x1d8),iVar6);
              *(undefined4 *)((int)this + 0x1d8) = 0xffffffff;
            }
            else {
              FUN_00420350(this,*(int *)((int)this + 0x1d8),iVar6);
              FUN_0041d190(this,s_DB04121_00803290);
              *(undefined4 *)((int)this + 0x1d8) = 0xffffffff;
            }
          }
          else {
            iVar5 = FUN_00420130(this,iVar5,iVar6);
            if (iVar5 == -1) {
              uVar8 = 0xffff;
              pcVar7 = s_croak4_00803288;
              goto LAB_004200d6;
            }
            iVar5 = FUN_004206b0(*(int *)((int)this + 0x1d8),iVar6);
            if (*(int *)(*(int *)((int)this + iVar5 * 4 + 0x1dc) + 200) ==
                *(int *)((int)this + 0x218)) {
              ExceptionList = pvStack_c;
              return;
            }
            FUN_00420350(this,*(int *)((int)this + 0x1d8),iVar6);
            *(undefined4 *)((int)this + 0x1d8) = 0xffffffff;
          }
        }
        else {
          *(int *)((int)this + 0x1d8) = iVar6;
        }
      }
    }
    iVar6 = iVar6 + 1;
    piVar2 = piVar2 + 1;
    if (0xe < iVar6) {
      FUN_0041c290(this,param_1);
      ExceptionList = pvStack_c;
      return;
    }
  } while( true );
}
