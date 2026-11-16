
/* ==== FUN_0042d600 @ 0042d600 ==== 
 * signature: undefined __thiscall FUN_0042d600(void * this, int param_1)
 * body: 0042d600-0042e91c
 */

void __thiscall FUN_0042d600(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int unaff_ESI;
  bool bVar6;
  int unaff_retaddr;
  char *pcVar7;
  void *local_4;
  
  if (*(int *)((int)this + 0x28c) != 0) goto switchD_0042db5d_default;
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
  if (iVar1 < 0x4da5) {
    if (iVar1 == 0x4da4) {
      pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_008098d4;
      }
      iVar1 = __strcmpi(pcVar7,s_BridleCursor_00804364);
      if (iVar1 == 0) {
        piVar5 = *(int **)((int)this + 0x210);
        if (piVar5[0x12] != 0) {
          piVar5[0x12] = 1;
          (**(code **)(*piVar5 + 0x30))(0);
        }
        FUN_0041be80(this,s_cursorIn_008014e0);
        *(undefined2 *)((int)this + 0xc6) = 1;
        (**(code **)(*(int *)(*(int *)((int)this + 0xec) + 0xc4) + 4))(0,1);
      }
      if (DAT_0080a0d0 == 0) {
        *(undefined4 *)((int)this + 0x288) = 1;
        DAT_0080a0d0 = 1;
        piVar5 = *(int **)((int)this + 0x228);
        if (piVar5[0x12] != 0) {
          piVar5[0x12] = 1;
          (**(code **)(*piVar5 + 0x30))(0);
        }
        (**(code **)(**(int **)((int)this + 0x204) + 0x30))(1);
        (**(code **)(*(int *)(*(int *)((int)this + 0x228) + 0xc4) + 4))(DAT_0080a0d0 + -1,1);
        FUN_0041be80(this,s_cursorIn_008014e0);
        *(undefined2 *)((int)this + 0xc6) = 1;
        (**(code **)(*(int *)(*(int *)((int)this + 0xec) + 0xc4) + 4))(0,1);
      }
      pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_008098d4;
      }
      iVar1 = __strcmpi(pcVar7,s_PadCursor_008042c4);
      if (iVar1 == 0) {
        piVar5 = *(int **)((int)this + 0x204);
        iVar1 = piVar5[0x12];
      }
      else {
        pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = &DAT_008098d4;
        }
        iVar1 = __strcmpi(pcVar7,s_fancySaddleCursor_00804374);
        if (iVar1 == 0) {
          piVar5 = *(int **)((int)this + 0x20c);
          iVar1 = piVar5[0x12];
        }
        else {
          pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
          if (pcVar7 == (char *)0x0) {
            pcVar7 = &DAT_008098d4;
          }
          iVar1 = __strcmpi(pcVar7,s_BridleCursor_00804364);
          if (iVar1 != 0) {
            iVar1 = 1;
            (**(code **)(**(int **)((int)this + 0x208) + 0x30))();
            *(undefined2 *)((int)this + 0xc6) = 0;
            FUN_0041be80(this,s_EnglishSaddleCursor_008042f0);
            FUN_004535c0(*(int **)((int)this + 0xec));
            piVar5 = *(int **)((int)this + 0xec);
            (**(code **)(*piVar5 + 4))(piVar5[1],piVar5[2],0x44fa0000);
            (**(code **)(*(int *)(*(int *)((int)this + 0xec) + 0xc4) + 4))(0,1);
            *(undefined4 *)((int)this + 0x270) = 0;
            FUN_0041c290(this,iVar1);
            return;
          }
          piVar5 = *(int **)((int)this + 0x210);
          iVar1 = piVar5[0x12];
        }
      }
      if (iVar1 != 0) {
        piVar5[0x12] = 1;
        (**(code **)(*piVar5 + 0x30))(0);
      }
      iVar1 = 1;
      (**(code **)(**(int **)((int)this + 0x208) + 0x30))();
      *(undefined2 *)((int)this + 0xc6) = 0;
      FUN_0041be80(this,s_EnglishSaddleCursor_008042f0);
      FUN_004535c0(*(int **)((int)this + 0xec));
      piVar5 = *(int **)((int)this + 0xec);
      (**(code **)(*piVar5 + 4))(piVar5[1],piVar5[2],0x44fa0000);
      (**(code **)(*(int *)(*(int *)((int)this + 0xec) + 0xc4) + 4))(0,1);
      *(undefined4 *)((int)this + 0x270) = 0;
      FUN_0041c290(this,iVar1);
      return;
    }
    if (0x4da0 < iVar1) {
      if (iVar1 == 0x4da1) {
        FUN_0042f7d0(this);
        FUN_0041c290(this,param_1);
        return;
      }
      if (iVar1 == 0x4da2) {
        FUN_0042f7d0(this);
        FUN_0041c290(this,param_1);
        return;
      }
      if (((iVar1 == 0x4da3) && (*(int *)((int)this + 0x270) == 0)) &&
         (*(int *)((int)this + 0x284) == 0)) {
        pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = &DAT_008098d4;
        }
        iVar1 = __strcmpi(pcVar7,s_EnglishSaddleCursor_008042f0);
        if (iVar1 == 0) {
          piVar5 = *(int **)((int)this + 0x208);
          iVar1 = piVar5[0x12];
        }
        else {
          pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
          if (pcVar7 == (char *)0x0) {
            pcVar7 = &DAT_008098d4;
          }
          iVar1 = __strcmpi(pcVar7,s_fancySaddleCursor_00804374);
          if (iVar1 == 0) {
            piVar5 = *(int **)((int)this + 0x20c);
          }
          else {
            pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
            if (pcVar7 == (char *)0x0) {
              pcVar7 = &DAT_008098d4;
            }
            iVar1 = __strcmpi(pcVar7,s_BridleCursor_00804364);
            if (iVar1 != 0) {
              iVar1 = 1;
              (**(code **)(**(int **)((int)this + 0x204) + 0x30))();
              *(undefined2 *)((int)this + 0xc6) = 0;
              FUN_0041be80(this,s_PadCursor_008042c4);
              FUN_004535c0(*(int **)((int)this + 0xec));
              piVar5 = *(int **)((int)this + 0xec);
              (**(code **)(*piVar5 + 4))(piVar5[1],piVar5[2],0x44fa0000);
              (**(code **)(*(int *)(*(int *)((int)this + 0xec) + 0xc4) + 4))(0,1);
              *(undefined4 *)((int)this + 0x288) = 0;
              FUN_0041c290(this,iVar1);
              return;
            }
            piVar5 = *(int **)((int)this + 0x210);
          }
          iVar1 = piVar5[0x12];
        }
        if (iVar1 != 0) {
          piVar5[0x12] = 1;
          (**(code **)(*piVar5 + 0x30))(0);
        }
        iVar1 = 1;
        (**(code **)(**(int **)((int)this + 0x204) + 0x30))();
        *(undefined2 *)((int)this + 0xc6) = 0;
        FUN_0041be80(this,s_PadCursor_008042c4);
        FUN_004535c0(*(int **)((int)this + 0xec));
        piVar5 = *(int **)((int)this + 0xec);
        (**(code **)(*piVar5 + 4))(piVar5[1],piVar5[2],0x44fa0000);
        (**(code **)(*(int *)(*(int *)((int)this + 0xec) + 0xc4) + 4))(0,1);
        *(undefined4 *)((int)this + 0x288) = 0;
        FUN_0041c290(this,iVar1);
        return;
      }
      goto switchD_0042db5d_default;
    }
    if (iVar1 == 0x4da0) {
      FUN_0042f7d0(this);
      FUN_0041c290(this,param_1);
      return;
    }
    if (iVar1 != 0x32cf) {
      if (iVar1 == 0x348b) {
        (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("bulletinboard",1);
        FUN_0041c290(this,(int)this);
        return;
      }
      if (iVar1 == 0x4d9f) {
        FUN_0042f7d0(this);
        FUN_0041c290(this,param_1);
        return;
      }
      goto switchD_0042db5d_default;
    }
    pcVar7 = s_Db04107_00804388;
  }
  else {
    switch(iVar1) {
    case 0x4da5:
      pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_008098d4;
      }
      iVar1 = __strcmpi(pcVar7,s_BridleCursor_00804364);
      if (iVar1 == 0) {
        piVar5 = *(int **)((int)this + 0x210);
        if (piVar5[0x12] != 0) {
          piVar5[0x12] = 1;
          (**(code **)(*piVar5 + 0x30))(0);
        }
        FUN_0041be80(this,s_cursorIn_008014e0);
        *(undefined2 *)((int)this + 0xc6) = 1;
        (**(code **)(*(int *)(*(int *)((int)this + 0xec) + 0xc4) + 4))(0,1);
      }
      if (DAT_0080a0d0 == 0) {
        *(undefined4 *)((int)this + 0x288) = 1;
        DAT_0080a0d0 = 1;
        piVar5 = *(int **)((int)this + 0x228);
        if (piVar5[0x12] != 0) {
          piVar5[0x12] = 1;
          (**(code **)(*piVar5 + 0x30))(0);
        }
        (**(code **)(**(int **)((int)this + 0x204) + 0x30))(1);
        (**(code **)(*(int *)(*(int *)((int)this + 0x228) + 0xc4) + 4))(DAT_0080a0d0 + -1,1);
        FUN_0041be80(this,s_cursorIn_008014e0);
        *(undefined2 *)((int)this + 0xc6) = 1;
        (**(code **)(*(int *)(*(int *)((int)this + 0xec) + 0xc4) + 4))(0,1);
      }
      pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_008098d4;
      }
      iVar1 = __strcmpi(pcVar7,s_PadCursor_008042c4);
      if (iVar1 == 0) {
        piVar5 = *(int **)((int)this + 0x204);
        iVar1 = piVar5[0x12];
      }
      else {
        pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = &DAT_008098d4;
        }
        iVar1 = __strcmpi(pcVar7,s_BridleCursor_00804364);
        if (iVar1 == 0) {
          piVar5 = *(int **)((int)this + 0x210);
          iVar1 = piVar5[0x12];
        }
        else {
          pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
          if (pcVar7 == (char *)0x0) {
            pcVar7 = &DAT_008098d4;
          }
          iVar1 = __strcmpi(pcVar7,s_EnglishSaddleCursor_008042f0);
          if (iVar1 != 0) {
            iVar1 = 1;
            (**(code **)(**(int **)((int)this + 0x20c) + 0x30))();
            *(undefined2 *)((int)this + 0xc6) = 0;
            FUN_0041be80(this,s_fancySaddleCursor_00804374);
            FUN_004535c0(*(int **)((int)this + 0xec));
            piVar5 = *(int **)((int)this + 0xec);
            (**(code **)(*piVar5 + 4))(piVar5[1],piVar5[2],0x44fa0000);
            (**(code **)(*(int *)(*(int *)((int)this + 0xec) + 0xc4) + 4))(0,1);
            *(undefined4 *)((int)this + 0x284) = 0;
            FUN_0041c290(this,iVar1);
            return;
          }
          piVar5 = *(int **)((int)this + 0x208);
          iVar1 = piVar5[0x12];
        }
      }
      if (iVar1 != 0) {
        piVar5[0x12] = 1;
        (**(code **)(*piVar5 + 0x30))(0);
      }
      iVar1 = 1;
      (**(code **)(**(int **)((int)this + 0x20c) + 0x30))();
      *(undefined2 *)((int)this + 0xc6) = 0;
      FUN_0041be80(this,s_fancySaddleCursor_00804374);
      FUN_004535c0(*(int **)((int)this + 0xec));
      piVar5 = *(int **)((int)this + 0xec);
      (**(code **)(*piVar5 + 4))(piVar5[1],piVar5[2],0x44fa0000);
      (**(code **)(*(int *)(*(int *)((int)this + 0xec) + 0xc4) + 4))(0,1);
      *(undefined4 *)((int)this + 0x284) = 0;
      FUN_0041c290(this,iVar1);
      return;
    case 0x4da6:
      pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_008098d4;
      }
      iVar1 = __strcmpi(pcVar7,s_PadCursor_008042c4);
      if (iVar1 == 0) {
        piVar5 = *(int **)((int)this + 0x204);
        iVar1 = piVar5[0x12];
      }
      else {
        pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = &DAT_008098d4;
        }
        iVar1 = __strcmpi(pcVar7,s_fancySaddleCursor_00804374);
        if (iVar1 == 0) {
          piVar5 = *(int **)((int)this + 0x20c);
        }
        else {
          pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
          if (pcVar7 == (char *)0x0) {
            pcVar7 = &DAT_008098d4;
          }
          iVar1 = __strcmpi(pcVar7,s_EnglishSaddleCursor_008042f0);
          if (iVar1 != 0) {
            iVar1 = 1;
            (**(code **)(**(int **)((int)this + 0x210) + 0x30))();
            *(undefined2 *)((int)this + 0xc6) = 0;
            FUN_0041be80(this,s_BridleCursor_00804364);
            FUN_004535c0(*(int **)((int)this + 0xec));
            piVar5 = *(int **)((int)this + 0xec);
            (**(code **)(*piVar5 + 4))(piVar5[1],piVar5[2],0x44fa0000);
            (**(code **)(*(int *)(*(int *)((int)this + 0xec) + 0xc4) + 4))(0,1);
            *(undefined4 *)((int)this + 0x27c) = 0;
            FUN_0041c290(this,iVar1);
            return;
          }
          piVar5 = *(int **)((int)this + 0x208);
        }
        iVar1 = piVar5[0x12];
      }
      if (iVar1 != 0) {
        piVar5[0x12] = 1;
        (**(code **)(*piVar5 + 0x30))(0);
      }
      iVar1 = 1;
      (**(code **)(**(int **)((int)this + 0x210) + 0x30))();
      *(undefined2 *)((int)this + 0xc6) = 0;
      FUN_0041be80(this,s_BridleCursor_00804364);
      FUN_004535c0(*(int **)((int)this + 0xec));
      piVar5 = *(int **)((int)this + 0xec);
      (**(code **)(*piVar5 + 4))(piVar5[1],piVar5[2],0x44fa0000);
      (**(code **)(*(int *)(*(int *)((int)this + 0xec) + 0xc4) + 4))(0,1);
      *(undefined4 *)((int)this + 0x27c) = 0;
      FUN_0041c290(this,iVar1);
      return;
    case 0x4da7:
      pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_008098d4;
      }
      iVar1 = __strcmpi(pcVar7,s_PadCursor_008042c4);
      if (iVar1 == 0) {
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),&DAT_0080433c,-1,0,0,1,0,0x70,0xffff,0,0);
        *(undefined4 *)((int)this + 0x288) = 1;
        DAT_0080a0d0 = 1;
        piVar5 = *(int **)((int)this + 0x228);
        if (piVar5[0x12] != 0) {
          piVar5[0x12] = 1;
          (**(code **)(*piVar5 + 0x30))(0);
        }
        (**(code **)(*(int *)(*(int *)((int)this + 0x228) + 0xc4) + 4))(DAT_0080a0d0 + -1,1);
        FUN_0041be80(this,s_cursorIn_008014e0);
        *(undefined2 *)((int)this + 0xc6) = 1;
        (**(code **)(*(int *)(*(int *)((int)this + 0xec) + 0xc4) + 4))(0,1);
        FUN_0041c290(this,unaff_ESI);
        return;
      }
      pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_008098d4;
      }
      iVar1 = __strcmpi(pcVar7,s_EnglishSaddleCursor_008042f0);
      if (iVar1 == 0) {
        if (*(int *)((int)this + 0x288) != 0) {
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_SaddleOn_00804330,-1,0,0,1,0,0x70,0xffff,0,0)
          ;
          if (*(int *)((int)this + 0x284) != 0) {
            piVar5 = *(int **)((int)this + 0x20c);
            *(undefined4 *)((int)this + 0x284) = 0;
            if (piVar5[0x12] != 0) {
              piVar5[0x12] = 1;
              (**(code **)(*piVar5 + 0x30))(0);
            }
          }
          *(undefined4 *)((int)this + 0x270) = 1;
          DAT_0080a0d0 = 2;
          *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x284) = 0;
LAB_0042e60f:
          (**(code **)(*(int *)(*(int *)((int)this + 0x228) + 0xc4) + 4))(DAT_0080a0d0 + -1,1);
          FUN_0041be80(this,s_cursorIn_008014e0);
          *(undefined2 *)((int)this + 0xc6) = 1;
          (**(code **)(*(int *)(*(int *)((int)this + 0xec) + 0xc4) + 4))(0,1);
          FUN_0041c290(this,unaff_ESI);
          return;
        }
        goto LAB_0042e669;
      }
      pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_008098d4;
      }
      iVar1 = __strcmpi(pcVar7,s_BridleCursor_00804364);
      if (iVar1 == 0) {
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_bridle_008042a0,-1,0,0,1,0,0x70,0xffff,0,0);
        *(undefined4 *)((int)this + 0x27c) = 1;
        DAT_0080a0d4 = 1;
        iVar1 = *(int *)((int)this + 0x1d4);
        if (*(int *)(iVar1 + 0x48) == 0) {
          local_4 = *(void **)(iVar1 + 0xd8);
          iVar4 = *(int *)(*(int *)((int)this + 0x1ec) + 0xc4);
          uVar3 = (**(code **)(*(int *)(iVar1 + 0xc4) + 0x10))();
          (**(code **)(iVar4 + 8))(local_4,uVar3);
          iVar1 = *(int *)((int)this + 0x1ec);
          *(undefined4 *)(iVar1 + 0xe0) = 0;
          *(undefined4 *)(iVar1 + 0x5c) = 0;
          piVar5 = *(int **)((int)this + 0x1ec);
          if (piVar5[0x12] != 0) {
            piVar5[0x12] = 1;
            (**(code **)(*piVar5 + 0x30))(0);
          }
          piVar5 = *(int **)((int)this + 0x1ec);
          iVar1 = *(int *)((int)this + 0x1d4);
          iVar4 = *piVar5;
        }
        else {
          iVar1 = *(int *)((int)this + 0x1d8);
          local_4 = this;
          if (*(int *)(iVar1 + 0x48) != 0) goto LAB_0042e801;
          local_4 = *(void **)(iVar1 + 0xd8);
          iVar4 = *(int *)(*(int *)((int)this + 0x1f0) + 0xc4);
          uVar3 = (**(code **)(*(int *)(iVar1 + 0xc4) + 0x10))();
          (**(code **)(iVar4 + 8))(local_4,uVar3);
          iVar1 = *(int *)((int)this + 0x1f0);
          *(undefined4 *)(iVar1 + 0xe0) = 0;
          *(undefined4 *)(iVar1 + 0x5c) = 0;
          piVar5 = *(int **)((int)this + 0x1f0);
          if (piVar5[0x12] != 0) {
            piVar5[0x12] = 1;
            (**(code **)(*piVar5 + 0x30))(0);
          }
          piVar5 = *(int **)((int)this + 0x1f0);
          iVar1 = *(int *)((int)this + 0x1d8);
          iVar4 = *piVar5;
        }
        (**(code **)(iVar4 + 4))(piVar5[1],piVar5[2],*(float *)(iVar1 + 0xc) + 1.0);
LAB_0042e801:
        FUN_0041be80(this,s_cursorIn_008014e0);
        *(undefined2 *)((int)this + 0xc6) = 1;
        (**(code **)(*(int *)(*(int *)((int)this + 0xec) + 0xc4) + 4))(0,1);
        FUN_0041c290(this,(int)local_4);
        return;
      }
      pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_008098d4;
      }
      iVar1 = __strcmpi(pcVar7,s_fancySaddleCursor_00804374);
      if (iVar1 != 0) goto switchD_0042db5d_default;
      if (*(int *)((int)this + 0x288) != 0) {
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_SaddleOn_00804330,-1,0,0,1,0,0x70,0xffff,0,0);
        if (*(int *)((int)this + 0x270) != 0) {
          piVar5 = *(int **)((int)this + 0x208);
          *(undefined4 *)((int)this + 0x270) = 0;
          if (piVar5[0x12] != 0) {
            piVar5[0x12] = 1;
            (**(code **)(*piVar5 + 0x30))(0);
          }
        }
        *(undefined4 *)((int)this + 0x284) = 1;
        DAT_0080a0d0 = 3;
        *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x284) = 1;
        (**(code **)(*(int *)(*(int *)((int)this + 0x228) + 0xc4) + 4))(DAT_0080a0d0 + -1,1);
        FUN_0041be80(this,s_cursorIn_008014e0);
        *(undefined2 *)((int)this + 0xc6) = 1;
        piVar5 = (int *)(*(int *)((int)this + 0xec) + 0xc4);
        goto LAB_0042de91;
      }
      break;
    case 0x4da8:
      iVar1 = *(int *)((int)this + 0x214);
      *(undefined4 *)(iVar1 + 0xe0) = 0;
      *(undefined4 *)(iVar1 + 0x5c) = 0;
      (**(code **)(*(int *)(*(int *)((int)this + 0x214) + 0xc4) + 4))(0,1);
      uVar2 = FUN_007dde82();
      uVar2 = uVar2 & 0x80000001;
      bVar6 = uVar2 == 0;
      if ((int)uVar2 < 0) {
        bVar6 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (!bVar6) {
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),&DAT_0080435c,-1,0,0,1,0,0x70,0xffff,0,0);
        FUN_0041c290(this,param_1);
        return;
      }
      FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_purrs_00804354,-1,0,0,1,0,0xfa,0xffff,0,0);
      FUN_0041c290(this,param_1);
      return;
    case 0x4da9:
    case 0x4daa:
      (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("grooming",1);
      FUN_0041c290(this,(int)this);
      return;
    case 0x4dab:
      pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_008098d4;
      }
      iVar1 = __strcmpi(pcVar7,s_BridleCursor_00804364);
      if (iVar1 == 0) {
        piVar5 = *(int **)((int)this + 0x210);
        if (piVar5[0x12] != 0) {
          piVar5[0x12] = 1;
          (**(code **)(*piVar5 + 0x30))(0);
        }
        FUN_0041be80(this,s_cursorIn_008014e0);
        *(undefined2 *)((int)this + 0xc6) = 1;
        (**(code **)(*(int *)(*(int *)((int)this + 0xec) + 0xc4) + 4))(0,1);
      }
      if (DAT_0080a0d0 != 1) {
        if (DAT_0080a0d0 == 2) {
          pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
          if (pcVar7 == (char *)0x0) {
            pcVar7 = &DAT_008098d4;
          }
          iVar1 = __strcmpi(pcVar7,s_fancySaddleCursor_00804374);
          if (iVar1 == 0) {
            DAT_0080a0d0 = 3;
            *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x284) = 1;
            piVar5 = *(int **)((int)this + 0x208);
            if (piVar5[0x12] != 0) {
              piVar5[0x12] = 1;
              (**(code **)(*piVar5 + 0x30))(0);
            }
            piVar5 = *(int **)((int)this + 0x228);
            *(undefined4 *)((int)this + 0x270) = 0;
            *(undefined4 *)((int)this + 0x284) = 1;
            iVar1 = piVar5[0x12];
          }
          else {
            DAT_0080a0d0 = 1;
            piVar5 = *(int **)((int)this + 0x208);
            if (piVar5[0x12] != 0) {
              piVar5[0x12] = 1;
              (**(code **)(*piVar5 + 0x30))(0);
            }
            piVar5 = *(int **)((int)this + 0x228);
            *(undefined4 *)((int)this + 0x270) = 0;
            iVar1 = piVar5[0x12];
          }
          if (iVar1 != 0) {
            piVar5[0x12] = 1;
            (**(code **)(*piVar5 + 0x30))(0);
          }
          (**(code **)(*(int *)(*(int *)((int)this + 0x228) + 0xc4) + 4))(DAT_0080a0d0 + -1,1);
          pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
        }
        else {
          if (DAT_0080a0d0 != 3) goto switchD_0042db5d_default;
          pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
          if (pcVar7 == (char *)0x0) {
            pcVar7 = &DAT_008098d4;
          }
          iVar1 = __strcmpi(pcVar7,s_EnglishSaddleCursor_008042f0);
          if (iVar1 == 0) {
            DAT_0080a0d0 = 2;
            *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x284) = 0;
            piVar5 = *(int **)((int)this + 0x20c);
            if (piVar5[0x12] != 0) {
              piVar5[0x12] = 1;
              (**(code **)(*piVar5 + 0x30))(0);
            }
            piVar5 = *(int **)((int)this + 0x228);
            *(undefined4 *)((int)this + 0x270) = 1;
            *(undefined4 *)((int)this + 0x284) = 0;
            iVar1 = piVar5[0x12];
          }
          else {
            DAT_0080a0d0 = 1;
            piVar5 = *(int **)((int)this + 0x20c);
            if (piVar5[0x12] != 0) {
              piVar5[0x12] = 1;
              (**(code **)(*piVar5 + 0x30))(0);
            }
            piVar5 = *(int **)((int)this + 0x228);
            *(undefined4 *)((int)this + 0x284) = 0;
            iVar1 = piVar5[0x12];
          }
          if (iVar1 != 0) {
            piVar5[0x12] = 1;
            (**(code **)(*piVar5 + 0x30))(0);
          }
          (**(code **)(*(int *)(*(int *)((int)this + 0x228) + 0xc4) + 4))(DAT_0080a0d0 + -1,1);
          pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
        }
        if (pcVar7 == (char *)0x0) {
          pcVar7 = &DAT_008098d4;
        }
        iVar1 = __strcmpi(pcVar7,s_BridleSaddleCursor_00804340);
        if (iVar1 != 0) {
          FUN_0041be80(this,s_cursorIn_008014e0);
          *(undefined2 *)((int)this + 0xc6) = 1;
          piVar5 = (int *)(*(int *)((int)this + 0xec) + 0xc4);
LAB_0042de91:
          (**(code **)(*piVar5 + 4))(0,1);
          FUN_0041c290(this,(int)this);
          return;
        }
        goto switchD_0042db5d_default;
      }
      pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_008098d4;
      }
      iVar1 = __strcmpi(pcVar7,s_EnglishSaddleCursor_008042f0);
      if (iVar1 == 0) {
        if (*(int *)((int)this + 0x288) != 0) {
          if (*(int *)((int)this + 0x284) != 0) {
            piVar5 = *(int **)((int)this + 0x20c);
            *(undefined4 *)((int)this + 0x284) = 0;
            (**(code **)(*piVar5 + 4))(0x44160000,piVar5[2],piVar5[3]);
            piVar5 = *(int **)((int)this + 0x20c);
            if (piVar5[0x12] != 0) {
              piVar5[0x12] = 1;
              (**(code **)(*piVar5 + 0x30))(0);
            }
          }
          *(undefined4 *)((int)this + 0x270) = 1;
          DAT_0080a0d0 = 2;
          *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x284) = 0;
          goto LAB_0042e60f;
        }
      }
      else {
        pcVar7 = *(char **)(*(int *)((int)this + 0xec) + 0x100);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = &DAT_008098d4;
        }
        iVar1 = __strcmpi(pcVar7,s_fancySaddleCursor_00804374);
        if (iVar1 != 0) {
          DAT_0080a0d0 = 0;
          piVar5 = *(int **)((int)this + 0x204);
          if (piVar5[0x12] != 0) {
            piVar5[0x12] = 1;
            (**(code **)(*piVar5 + 0x30))(0);
          }
          *(undefined4 *)((int)this + 0x288) = 0;
          (**(code **)(**(int **)((int)this + 0x228) + 0x30))(1);
          FUN_0041c290(this,unaff_retaddr);
          return;
        }
        if (*(int *)((int)this + 0x288) != 0) {
          if (*(int *)((int)this + 0x270) != 0) {
            piVar5 = *(int **)((int)this + 0x208);
            *(undefined4 *)((int)this + 0x270) = 0;
            (**(code **)(*piVar5 + 4))(0x44160000,piVar5[2],piVar5[3]);
            piVar5 = *(int **)((int)this + 0x208);
            if (piVar5[0x12] != 0) {
              piVar5[0x12] = 1;
              (**(code **)(*piVar5 + 0x30))(0);
            }
          }
          *(undefined4 *)((int)this + 0x284) = 1;
          DAT_0080a0d0 = 3;
          *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x284) = 1;
          (**(code **)(*(int *)(*(int *)((int)this + 0x228) + 0xc4) + 4))(DAT_0080a0d0 + -1,1);
          FUN_0041be80(this,s_cursorIn_008014e0);
          *(undefined2 *)((int)this + 0xc6) = 1;
          piVar5 = (int *)(*(int *)((int)this + 0xec) + 0xc4);
          goto LAB_0042de91;
        }
      }
LAB_0042e669:
      FUN_0041d250(this,s_pause_00800128);
      break;
    case 0x4dac:
      (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))(&DAT_007f25d0,1);
      FUN_0041c290(this,(int)this);
      return;
    default:
      goto switchD_0042db5d_default;
    }
    pcVar7 = s_DB0565_00804328;
  }
  FUN_0041d190(this,pcVar7);
switchD_0042db5d_default:
  FUN_0041c290(this,param_1);
  return;
}


