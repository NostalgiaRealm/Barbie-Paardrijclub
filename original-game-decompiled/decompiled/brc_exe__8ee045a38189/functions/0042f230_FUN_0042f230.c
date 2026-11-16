
/* ==== FUN_0042f230 @ 0042f230 ==== 
 * signature: undefined __thiscall FUN_0042f230(void * this, char * param_1, byte * param_2)
 * body: 0042f230-0042f420
 */

void __thiscall FUN_0042f230(void *this,char *param_1,byte *param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  iVar1 = __strcmpi((char *)param_2,s_toolbartour_008043a4);
  if (iVar1 == 0) {
    FUN_0041d250(this,s_DB9002_00804418);
    FUN_0041d250(this,s_toolbar_00803fdc);
    pcVar3 = s_DB02050n_0080440c;
  }
  else {
    iVar1 = __strcmpi((char *)param_2,s_ScrollMiddle_008043fc);
    if (iVar1 == 0) {
      FUN_0042fe30(this);
      goto LAB_0042f40a;
    }
    iVar1 = __strcmpi((char *)param_2,s_ScrollRight_008043f0);
    if (iVar1 == 0) {
      if (*(short *)((int)this + 0x19c) != 0) {
        if (*(int **)((int)this + 0x1a8) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x1a8) + 4))(1);
        }
        if (*(int **)((int)this + 0x1ac) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x1ac) + 4))(1);
        }
        if (*(int **)((int)this + 0x1b0) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x1b0) + 4))(1);
        }
        piVar2 = *(int **)(*(int *)((int)this + 0x1a0) + 0x100);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)&DAT_008098d4;
        }
        FUN_00446c80(piVar2);
        piVar2 = *(int **)(*(int *)((int)this + 0x1a4) + 0x100);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)&DAT_008098d4;
        }
        FUN_00446c80(piVar2);
        *(undefined2 *)((int)this + 0x19c) = 0;
      }
      FUN_0042fe50(this);
      goto LAB_0042f40a;
    }
    iVar1 = __strcmpi((char *)param_2,s_db0560_008043e8);
    if (iVar1 == 0) {
      pcVar3 = s_db0560_008043e8;
    }
    else {
      iVar1 = __strcmpi((char *)param_2,s_db0462_008043e0);
      if (iVar1 == 0) {
        pcVar3 = s_db0462_008043e0;
      }
      else {
        iVar1 = __strcmpi((char *)param_2,s_db0530_008043d8);
        if (iVar1 == 0) {
          pcVar3 = s_db0530_008043d8;
        }
        else {
          iVar1 = __strcmpi((char *)param_2,s_db0800_00800444);
          if (iVar1 == 0) goto LAB_0042f40a;
          iVar1 = __strcmpi((char *)param_2,s_tackTourEnded_008043c8);
          if (iVar1 != 0) goto LAB_0042f40a;
          *(undefined4 *)((int)this + 0x160) = 0x4b0;
          FUN_0041ca60(this,0.0,0.0);
          iVar1 = FUN_00446bf0(s_tbQuitIn_008014d4);
          (**(code **)(*(int *)(iVar1 + 0xc4) + 4))(0,1);
          FUN_0041d250(this,s_DB0560_008043c0);
          FUN_0041d250(this,s_DB0540_008020fc);
          FUN_0041d250(this,s_DB0541_008043b8);
          pcVar3 = s_DB9059_008043b0;
        }
      }
    }
  }
  FUN_0041d250(this,pcVar3);
LAB_0042f40a:
  FUN_0041dbd0(this,param_1,param_2);
  return;
}


