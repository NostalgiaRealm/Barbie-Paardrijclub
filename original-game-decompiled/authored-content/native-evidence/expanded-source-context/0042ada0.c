
void __thiscall FUN_0042ada0(void *this,int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = param_1;
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
  if (iVar4 < 0x3845) {
    if (iVar4 == 0x3844) {
      iVar4 = *(int *)((int)this + 0x94);
      (**(code **)(*DAT_0080a48c + 8))(&param_1,(int)&uStack_18 + 2);
      if (*(short *)((int)this + 0xfa) == 0) {
        uStack_18 = *(undefined4 *)(iVar4 + 0xac);
        uStack_14 = *(undefined4 *)(iVar4 + 0xb0);
        uStack_10 = *(undefined4 *)(iVar4 + 0xb4);
        uStack_c = *(undefined4 *)(iVar4 + 0xb8);
      }
      lVar5 = __ftol();
      sVar2 = (short)lVar5;
      lVar5 = __ftol();
      FUN_0042b210(this,(int)lVar5,sVar2);
      FUN_0041c290(this,iVar1);
      return;
    }
    if (iVar4 < 0x3842) {
      if (iVar4 == 0x3841) {
        *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x280) = 1;
        FUN_0042b830(this);
        FUN_00411990(1);
        FUN_0041c290(this,iVar1);
        return;
      }
      if (iVar4 == 0x32cf) {
        if (*(int *)((int)this + 0x250) != 0) {
          FUN_0041d190(this,s_DB04109_00803f38);
          FUN_0041c290(this,iVar1);
          return;
        }
        FUN_0041d190(this,s_Db04108_00803f40);
        FUN_0041c290(this,iVar1);
        return;
      }
      if (iVar4 == 0x3840) {
        *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x280) = 3;
        FUN_0042b580(this);
        FUN_00411990(3);
        FUN_0041c290(this,iVar1);
        return;
      }
    }
    else {
      if (iVar4 == 0x3842) {
        *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x280) = 2;
        FUN_0042b6c0(this);
        FUN_00411990(2);
        FUN_0041c290(this,iVar1);
        return;
      }
      if (iVar4 == 0x3843) {
        *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x280) = 0;
        FUN_0042b970(this);
        FUN_00411990(0);
        FUN_0041c290(this,iVar1);
        return;
      }
    }
  }
  else {
    switch(iVar4) {
    case 0x3845:
      iVar4 = *(int *)((int)this + 0x204);
      iVar3 = iVar4 + -1;
      *(int *)((int)this + 0x204) = iVar3;
      if (iVar3 < 0) {
        *(int *)((int)this + 0x204) = iVar4 + 9;
      }
      (**(code **)(*(int *)(*(int *)((int)this + 0x200) + 0xc4) + 8))
                (0,*(undefined4 *)((int)this + 0x204));
      (**(code **)(**(int **)((int)this + 0x200) + 0x38))(1);
      if (true) {
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),&DAT_00803f1c,-1,0,0,1,0,0x70,0xffff,0,0);
        FUN_0041c290(this,iVar1);
        return;
      }
      break;
    case 0x3846:
      iVar4 = (*(int *)((int)this + 0x204) + 1) % 10;
      *(int *)((int)this + 0x204) = iVar4;
      (**(code **)(*(int *)(*(int *)((int)this + 0x200) + 0xc4) + 8))(0,iVar4);
      (**(code **)(**(int **)((int)this + 0x200) + 0x38))(1);
      if (true) {
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),&DAT_00803f1c,-1,0,0,1,0,0x70,0xffff,0,0);
        FUN_0041c290(this,iVar1);
        return;
      }
      break;
    case 0x3847:
      if (true) {
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_listclose_00803f10,-1,0,0,1,0,0x70,0xffff,0,0);
      }
      iVar4 = *(int *)(*(int *)((int)this + 0x1b8) + 0x280);
      if (-1 < *(int *)(*(int *)((int)this + 0x1b8) + 0x288 + iVar4 * 4)) {
        if (iVar4 != 4) {
          (**(code **)(**(int **)((int)this + 0x90) + 0x1c))("tackroom",0x14,1);
        }
        FUN_0042bea0((int)this);
        FUN_0042bd40((int)this);
        FUN_0042bdc0((int)this);
        FUN_0042bf30((int)this);
      }
      break;
    case 0x3848:
      *(undefined4 *)((int)this + 0x248) = 0;
      if (true) {
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_squirl5_00803f30,-1,0,0,1,0,0x70,0xffff,0,0);
      }
      (**(code **)(*(int *)(*(int *)((int)this + 0x24c) + 0xc4) + 4))(2,1);
      FUN_0041c290(this,iVar1);
      return;
    case 0x3849:
      (**(code **)(*(int *)(*(int *)((int)this + 0x1c8) + 0xc4) + 4))(0,1);
      iVar4 = *(int *)((int)this + 0x1c8);
      *(undefined4 *)(iVar4 + 0xe0) = 0;
      *(undefined4 *)(iVar4 + 0x5c) = 0;
      if (true) {
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_babybird_00803f24,-1,0,0,1,0,0x70,0xffff,0,0);
        FUN_0041c290(this,iVar1);
        return;
      }
    }
  }
  FUN_0041c290(this,iVar1);
  return;
}
