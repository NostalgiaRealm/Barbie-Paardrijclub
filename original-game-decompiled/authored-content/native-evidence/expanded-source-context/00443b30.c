
void __thiscall FUN_00443b30(void *this,int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  void *unaff_EDI;
  bool bVar8;
  char *pcVar9;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb6b6;
  local_c = ExceptionList;
  if (*(int *)((int)this + 0x780) == 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
    if (iVar3 < 0x2722) {
      if (iVar3 == 0x2721) {
        ExceptionList = &local_c;
        iVar3 = FUN_00446bf0(s_m6_mouse_handle_0080569c);
        if (*(int *)((int)this + 0xec) == iVar3) {
          if (true) {
            FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_handle_0080694c,-1,0,0,1,0,0x70,0xffff,0,0)
            ;
          }
          FUN_0041d190(this,s_db04059_00806944);
          FUN_00446c80((int *)s_m6_mouse_handle_0080569c);
          FUN_0041be80(this,s_cursorOut_008001f8);
          *(undefined2 *)((int)this + 200) = 1;
          (**(code **)(*(int *)(*(int *)((int)this + 0x758) + 0xc4) + 4))(1,1);
          if (*(int *)((int)this + 0x768) == 0) {
            pvVar6 = operator_new(0xa0);
            local_4 = 0;
            if (pvVar6 != (void *)0x0) {
              puVar7 = FUN_00401160(pvVar6,this,*(int *)((int)this + 0x758),7);
              *(undefined4 **)((int)this + 0x768) = puVar7;
              ExceptionList = local_c;
              return;
            }
            *(undefined4 *)((int)this + 0x768) = 0;
            ExceptionList = local_c;
            return;
          }
        }
        else {
          iVar3 = FUN_00446bf0(s_m6_coin_cursor_00804e78);
          if (*(int *)((int)this + 0xec) == iVar3) {
            FUN_0041be80(this,s_cursorOut_008001f8);
            *(undefined2 *)((int)this + 200) = 1;
            piVar2 = FUN_0041d020(this,s_m6_coin_toss_00804e68,(char *)0x0);
            (**(code **)(piVar2[0x31] + 4))(0,1);
            FUN_0041d190(this,s_db04155_0080693c);
            uVar4 = FUN_007dde82();
            uVar4 = uVar4 & 0x80000003;
            if ((int)uVar4 < 0) {
              uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
            }
            if (uVar4 == 0) {
              FUN_0041d2e0(this,s_db02010_00806934,0x9c4);
              *(undefined2 *)((int)this + 0x338) = 0;
              ExceptionList = unaff_EDI;
              return;
            }
            if (uVar4 == 1) {
              FUN_0041d2e0(this,s_db02011_0080692c,0x9c4);
              *(undefined2 *)((int)this + 0x338) = 0;
              ExceptionList = unaff_EDI;
              return;
            }
            if (uVar4 == 2) {
              FUN_0041d2e0(this,s_db02012_00806924,0x9c4);
              *(undefined2 *)((int)this + 0x338) = 0;
              ExceptionList = unaff_EDI;
              return;
            }
            FUN_0041d2e0(this,s_db02013_0080691c,0x9c4);
            *(undefined2 *)((int)this + 0x338) = 0;
            ExceptionList = unaff_EDI;
            return;
          }
          iVar3 = *(int *)(*(int *)((int)this + 0x758) + 0xd8);
          if (iVar3 == 1) {
            if (true) {
              FUN_0044c2a0(*(void **)((int)this + 0x1b8),&DAT_008065a0,-1,0,0,1,0,0x70,0xffff,0,0);
            }
            if (true) {
              FUN_0044c2a0(*(void **)((int)this + 0x1b8),&DAT_00806914,-1,0,0,1,0,0x70,0xffff,0,0);
            }
            FUN_0041d2e0(this,s_db04061_0080690c,2000);
            (**(code **)(*(int *)(*(int *)((int)this + 0x758) + 0xc4) + 4))(2,1);
            ExceptionList = unaff_EDI;
            return;
          }
          if ((iVar3 == 2) && (*(short *)(*(int *)((int)this + 0x758) + 0x148) != 0)) {
            if (true) {
              FUN_0044c2a0(*(void **)((int)this + 0x1b8),&DAT_008065a0,-1,0,0,1,0,0x70,0xffff,0,0);
            }
            pvVar6 = (void *)0x3;
            (**(code **)(*(int *)(*(int *)((int)this + 0x758) + 0xc4) + 4))(3,1);
            FUN_0041d250(this,s_pause_00800128);
            FUN_0041d250(this,s_db04062_00806904);
            FUN_0041d250(this,s_pause_00800128);
            sVar1 = *(short *)(*(int *)((int)this + 0x1b8) + 0x35c);
            if (sVar1 != 0) {
              if (*(short *)(*(int *)((int)this + 0x1b8) + 0x35e) == 0) {
                if (sVar1 == 0) goto LAB_00444139;
                pcVar9 = s_db0142_008068f4;
              }
              else {
                pcVar9 = s_db0143_008068fc;
              }
              FUN_0041d250(this,pcVar9);
            }
LAB_00444139:
            FUN_0041d250(this,s_pause_00800128);
            piVar2 = FUN_0041d020(this,PTR_s_bottleOut_0080086c,(char *)0x0);
            *(int **)((int)this + 0x6bc) = piVar2;
            piVar2[0x47] = 0x2714;
            (**(code **)(*(int *)(*(int *)((int)this + 0x6bc) + 0xc4) + 4))(1,1);
            *(undefined4 *)((int)this + 0x6c0) = 0x17;
            *(int *)(*(int *)((int)this + 0x1b8) + 0x32c) =
                 *(int *)(*(int *)((int)this + 0x1b8) + 0x32c) + 1;
            *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) = 7;
            FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
            ExceptionList = pvVar6;
            return;
          }
          if (iVar3 == 3) {
            iVar3 = FUN_00447220(s_runOff_00804c30);
            if (iVar3 == 0) {
              FUN_0041d3a0(this);
              pvVar6 = operator_new(0x124);
              local_4 = 1;
              if (pvVar6 == (void *)0x0) {
                piVar2 = (int *)0x0;
              }
              else {
                piVar2 = FUN_00450300(pvVar6,(int)this);
              }
              *(int **)((int)this + 0x780) = piVar2;
              local_4 = 0xffffffff;
              (**(code **)(*piVar2 + 0xa0))
                        ((&PTR_s_DrinkPal.smk_0080680c)
                         [*(int *)(*(int *)((int)this + 0x1b8) + 0x280)],0,0,0,0,0,1);
              (**(code **)(**(int **)((int)this + 0x780) + 4))(0,0,0x461c3c00);
              (**(code **)(**(int **)((int)this + 0x780) + 0x58))(this);
              *(undefined4 *)(*(int *)((int)this + 0x780) + 0xf0) = 0;
              if (true) {
                FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_drink_008068ec,-1,0,0,1,0,0x70,0xffff,0
                             ,0);
                ExceptionList = local_c;
                return;
              }
            }
          }
        }
      }
      else {
        if (iVar3 == 0x2714) {
          ExceptionList = &local_c;
          FUN_0041d250(this,s_db04063_00806974);
          sVar1 = FUN_0041d120(this,0x18);
          if (sVar1 == 0) {
            pcVar9 = s_db03024_00806954;
          }
          else {
            FUN_0041d230(this,s_db02024_0080696c);
            uVar4 = FUN_007dde82();
            uVar4 = uVar4 & 0x80000001;
            bVar8 = uVar4 == 0;
            if ((int)uVar4 < 0) {
              bVar8 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
            }
            if (bVar8) {
              pcVar9 = s_db03023_0080695c;
            }
            else {
              pcVar9 = s_db02023_00806964;
            }
          }
          FUN_0041d230(this,pcVar9);
          *(undefined4 *)((int)this + 0x7f4) = 30000;
          uVar5 = FUN_0041e6a0(this);
          if ((short)uVar5 == 0) {
            FUN_00447270(this,s_PagerDelay_00804bcc);
          }
          *(undefined2 *)((int)this + 0x338) = 0;
          ExceptionList = local_c;
          return;
        }
        if (iVar3 == 0x271f) {
          ExceptionList = &local_c;
          if (*(int *)(*(int *)((int)this + 0x754) + 0xd8) == 0) {
            ExceptionList = &local_c;
            iVar3 = FUN_00447220(s_runOn_00804d0c);
            if (iVar3 == 0) {
              *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) = 6;
              *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x368) = 1;
              (**(code **)(*(int *)(*(int *)((int)this + 0x754) + 0xc4) + 4))(1,1);
              uVar4 = FUN_007dde82();
              if ((int)uVar4 % 3 == 0) {
                pcVar9 = s_db0482_0080698c;
              }
              else if ((int)uVar4 % 3 == 1) {
                pcVar9 = s_db0135_00806984;
              }
              else {
                pcVar9 = s_db0134_0080697c;
              }
              FUN_0041d190(this,pcVar9);
              iVar3 = *(int *)((int)this + 0x764);
              *(undefined4 *)(iVar3 + 0x14) = 8;
              *(undefined2 *)(iVar3 + 0x18) = 0;
              ExceptionList = unaff_EDI;
              return;
            }
          }
          if ((*(short *)((int)this + 0x4a4) == 0) ||
             (*(int *)(*(int *)((int)this + 0x754) + 0xd8) == 0)) {
            (**(code **)(*(int *)(*(int *)((int)this + 0x754) + 0xc4) + 4))(0,1);
            iVar3 = *(int *)((int)this + 0x764);
            *(undefined4 *)(iVar3 + 0x14) = 7;
            *(undefined2 *)(iVar3 + 0x18) = 0;
            ExceptionList = unaff_EDI;
            return;
          }
          iVar3 = FUN_00447220(s_RunLeft_00804bc4);
          if (iVar3 == 0) {
            *(undefined4 *)((int)this + 0x404) = 6;
            FUN_00447530(this);
            FUN_00447270(this,s_RunLeft_00804bc4);
            ExceptionList = local_c;
            return;
          }
        }
        else if (iVar3 == 0x2720) {
          ExceptionList = &local_c;
          FUN_0041d190(this,s_db0138_00806994);
          if (*(undefined4 **)((int)this + 0x76c) != (undefined4 *)0x0) {
            (**(code **)**(undefined4 **)((int)this + 0x76c))(1);
          }
          *(undefined4 *)((int)this + 0x76c) = 0;
          FUN_00446c80((int *)s_m6_hidden_handle_008068c0);
          *(undefined2 *)((int)this + 200) = 0;
          FUN_0041be80(this,s_m6_mouse_handle_0080569c);
          piVar2 = FUN_0041d020(this,s_m6_hot_spot_008068e0,(char *)0x0);
          piVar2[0x47] = 0x2721;
          *(undefined2 *)((int)this + 0x338) = 1;
          ExceptionList = local_c;
          return;
        }
      }
    }
    else if (iVar3 == 0x2722) {
      ExceptionList = &local_c;
      (**(code **)(*(int *)(*(int *)((int)this + 0x760) + 0xc4) + 4))(3,1);
      if (*(undefined4 **)((int)this + 0x770) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)this + 0x770))(1);
        *(undefined4 *)((int)this + 0x770) = 0;
      }
    }
    else if (((iVar3 == 0x36b9) && (*(int *)((int)this + 0x7ec) == 6)) &&
            (*(int *)((int)this + 0x6b8) == 0)) {
      ExceptionList = &local_c;
      FUN_0041d140(this,0x18);
      FUN_0041c720((int)this);
      *(undefined2 *)((int)this + 200) = 0;
      FUN_0041be80(this,s_m6_coin_cursor_00804e78);
      *(undefined2 *)((int)this + 0x338) = 1;
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
